package com.facebook.acra.anr.processmonitor;

import android.app.ActivityManager;
import android.content.Context;
import android.os.DeadObjectException;
import android.os.Process;
import android.os.RemoteException;
import com.facebook.debug.log.BLog;
import com.facebook.errorreporting.appstate.GlobalAppState;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Set;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ProcessAnrErrorMonitor {
    private static final String LOG_TAG = "ProcessAnrErrorMonitor";
    private final Context mContext;
    private final boolean mContinuousMonitoring;

    @GuardedBy("this")
    private long mCurrentMonitorThreadId;

    @GuardedBy("this")
    @Nullable
    private MonitorThread mErrorCheckThread;
    private final int mMaxNumberOfChecksAfterError;
    private final int mMaxNumberOfChecksBeforeError;
    final int mMyUid;
    private final int mPollingTime;
    final String mProcessName;

    @GuardedBy("this")
    private int mState$20c36de5;

    enum StateChangeReason {
        MONITOR_STARTED,
        ERROR_CLEARED,
        ERROR_DETECTED,
        MAX_NUMBER_BEFORE_ERROR,
        MAX_NUMBER_AFTER_ERROR,
        STOP_REQUESTED,
        ERROR_QUERYING_ACTIVITY_MANAGER
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class State {
        private static final /* synthetic */ int[] $VALUES$7a5547e0 = {1, 2, 3};
        public static final int MONITORING_ERROR_DETECTED$20c36de5 = 3;
        public static final int MONITORING_NO_ERROR_DETECTED$20c36de5 = 2;
        public static final int NOT_MONITORING$20c36de5 = 1;

        public static int[] values$3745c61() {
            return (int[]) $VALUES$7a5547e0.clone();
        }
    }

    static class AnrErrorState {

        @Nullable
        String mErrorMsg;

        @Nullable
        String mProcessName;

        @Nullable
        String mTag;

        AnrErrorState() {
        }
    }

    public ProcessAnrErrorMonitor(Context context, String str, int i, int i2) {
        this(context, str, false, 500, false, 20, 100);
    }

    public ProcessAnrErrorMonitor(Context context, String str, boolean z, int i, boolean z2, int i2, int i3) {
        this.mContext = context;
        this.mProcessName = str;
        this.mState$20c36de5 = State.NOT_MONITORING$20c36de5;
        this.mPollingTime = i;
        this.mContinuousMonitoring = z2;
        this.mMaxNumberOfChecksBeforeError = i2;
        this.mMaxNumberOfChecksAfterError = i3;
        this.mMyUid = Process.myUid();
    }

    static class AnrCheckState {
        boolean mAnrConfirmed;
        int mCount;

        AnrCheckState() {
        }
    }

    public class MonitorThread extends Thread {
        private final ActivityManager mAm;
        private final long mDelay;
        private boolean mFirstCheck;
        final long mId;

        @Nullable
        private volatile ProcessErrorStateListener mListener;
        private final Object mMonitorLock;

        @GuardedBy("mMonitorLock")
        private boolean mPauseRequested;
        private final Set<String> mProcessesInAnr;

        @GuardedBy("mMonitorLock")
        private boolean mStopRequested;

        /* synthetic */ MonitorThread(ProcessAnrErrorMonitor processAnrErrorMonitor, ActivityManager activityManager, ProcessErrorStateListener processErrorStateListener, long j, long j2, byte b) {
            this(activityManager, processErrorStateListener, j, j2);
        }

        private MonitorThread(ActivityManager activityManager, @Nullable ProcessErrorStateListener processErrorStateListener, long j, long j2) {
            super("ProcessAnrErrorMonitorThread:" + GlobalAppState.getSessionId());
            this.mMonitorLock = new Object();
            this.mProcessesInAnr = new HashSet();
            this.mAm = activityManager;
            this.mListener = processErrorStateListener;
            this.mId = j;
            this.mDelay = j2;
            this.mFirstCheck = true;
        }

        final boolean hasListener() {
            return this.mListener != null;
        }

        final void setListener(ProcessErrorStateListener processErrorStateListener) {
            synchronized (this.mMonitorLock) {
                this.mListener = processErrorStateListener;
                this.mMonitorLock.notifyAll();
            }
        }

        private boolean checkIteration(AnrCheckState anrCheckState) {
            boolean z = true;
            try {
                ProcessAnrErrorMonitor processAnrErrorMonitor = ProcessAnrErrorMonitor.this;
                List<ActivityManager.ProcessErrorStateInfo> processesInErrorState = this.mAm.getProcessesInErrorState();
                LinkedList<AnrErrorState> linkedList = new LinkedList<>();
                if (processesInErrorState != null) {
                    for (ActivityManager.ProcessErrorStateInfo processErrorStateInfo : processesInErrorState) {
                        if (processErrorStateInfo.condition == 2 && processErrorStateInfo.uid == processAnrErrorMonitor.mMyUid) {
                            AnrErrorState anrErrorState = new AnrErrorState();
                            anrErrorState.mErrorMsg = processErrorStateInfo.shortMsg;
                            anrErrorState.mTag = processErrorStateInfo.tag;
                            anrErrorState.mProcessName = processErrorStateInfo.processName;
                            if (processAnrErrorMonitor.mProcessName.equals(processErrorStateInfo.processName)) {
                                linkedList.addFirst(anrErrorState);
                            } else {
                                linkedList.addLast(anrErrorState);
                            }
                        }
                    }
                }
                if (this.mFirstCheck) {
                    BLog.w(ProcessAnrErrorMonitor.LOG_TAG, "Starting process monitor checks for process '%s'", ProcessAnrErrorMonitor.this.mProcessName);
                    this.mFirstCheck = false;
                    ProcessAnrErrorMonitor.this.updateStateAndMaybeCallListener(StateChangeReason.MONITOR_STARTED, this.mListener);
                }
                AnrErrorState anrErrorState2 = null;
                if (!linkedList.isEmpty()) {
                    AnrErrorState first = linkedList.getFirst();
                    if (ProcessAnrErrorMonitor.this.mProcessName.equals(first.mProcessName)) {
                        anrErrorState2 = first;
                    }
                }
                if (anrErrorState2 != null && !anrCheckState.mAnrConfirmed) {
                    anrCheckState.mAnrConfirmed = true;
                    anrCheckState.mCount = 0;
                    BLog.w(ProcessAnrErrorMonitor.LOG_TAG, "ANR detected Short msg: %s Tag: %s", anrErrorState2.mErrorMsg, anrErrorState2.mTag);
                    ProcessAnrErrorMonitor.this.updateStateAndMaybeCallListener(StateChangeReason.ERROR_DETECTED, this.mListener, anrErrorState2.mErrorMsg, anrErrorState2.mTag);
                } else if (anrErrorState2 == null && anrCheckState.mAnrConfirmed) {
                    BLog.w(ProcessAnrErrorMonitor.LOG_TAG, "On error cleared");
                    ProcessAnrErrorMonitor.this.updateStateAndMaybeCallListener(StateChangeReason.ERROR_CLEARED, this.mListener);
                    if (ProcessAnrErrorMonitor.this.mContinuousMonitoring) {
                        anrCheckState.mAnrConfirmed = false;
                        anrCheckState.mCount = 0;
                    }
                    z = ProcessAnrErrorMonitor.this.mContinuousMonitoring;
                } else if (anrErrorState2 == null && !anrCheckState.mAnrConfirmed) {
                    anrCheckState.mCount++;
                    if (ProcessAnrErrorMonitor.this.mMaxNumberOfChecksBeforeError > 0 && anrCheckState.mCount >= ProcessAnrErrorMonitor.this.mMaxNumberOfChecksBeforeError) {
                        ProcessAnrErrorMonitor.this.updateStateAndMaybeCallListener(StateChangeReason.MAX_NUMBER_BEFORE_ERROR, this.mListener);
                        BLog.w(ProcessAnrErrorMonitor.LOG_TAG, "Stopping checks for '%s' because of MAX_NUMBER_BEFORE_ERROR", ProcessAnrErrorMonitor.this.mProcessName);
                        z = false;
                    }
                } else {
                    anrCheckState.mCount++;
                    if (ProcessAnrErrorMonitor.this.mMaxNumberOfChecksAfterError > 0 && anrCheckState.mCount >= ProcessAnrErrorMonitor.this.mMaxNumberOfChecksAfterError) {
                        ProcessAnrErrorMonitor.this.updateStateAndMaybeCallListener(StateChangeReason.MAX_NUMBER_AFTER_ERROR, this.mListener);
                        BLog.w(ProcessAnrErrorMonitor.LOG_TAG, "Stopping checks for '%s' because of MAX_NUMBER_AFTER_ERROR", ProcessAnrErrorMonitor.this.mProcessName);
                        z = false;
                    }
                }
                if (!linkedList.isEmpty()) {
                    maybeLogAnrStateFromOtherProcesses(linkedList, ProcessAnrErrorMonitor.this.mProcessName);
                }
                return z;
            } catch (RuntimeException e) {
                if ((e.getCause() instanceof DeadObjectException) || (e.getCause() instanceof RemoteException)) {
                    ProcessAnrErrorMonitor.this.updateStateAndMaybeCallListener(StateChangeReason.ERROR_QUERYING_ACTIVITY_MANAGER, this.mListener);
                    BLog.e(ProcessAnrErrorMonitor.LOG_TAG, "Stopping checks for '%s' because of ERROR_QUERYING_ACTIVITY_MANAGER", ProcessAnrErrorMonitor.this.mProcessName, e);
                    return false;
                }
                throw e;
            }
        }

        private void maybeLogAnrStateFromOtherProcesses(LinkedList<AnrErrorState> linkedList, String str) {
            if (this.mListener != null) {
                Iterator<AnrErrorState> it = linkedList.iterator();
                while (it.hasNext()) {
                    AnrErrorState next = it.next();
                    if (!str.equals(next.mProcessName)) {
                        BLog.w(ProcessAnrErrorMonitor.LOG_TAG, "Error found in process '%s' different from process being searched '%s'", next.mProcessName, str);
                        if (next.mProcessName != null && !this.mProcessesInAnr.contains(next.mProcessName) && this.mListener.onErrorDetectOnOtherProcess(next.mProcessName, next.mErrorMsg, next.mTag)) {
                            this.mProcessesInAnr.add(next.mProcessName);
                        }
                    }
                }
            }
        }

        /* JADX WARN: Code restructure failed: missing block: B:79:0x003d, code lost:
        
            if (r14.mListener == null) goto L29;
         */
        /* JADX WARN: Code restructure failed: missing block: B:85:0x001e, code lost:
        
            if (r14.mListener == null) goto L15;
         */
        @Override // java.lang.Thread, java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void run() {
            /*
                r14 = this;
                long r0 = r14.mDelay
                r2 = 0
                r4 = 0
                int r5 = (r0 > r2 ? 1 : (r0 == r2 ? 0 : -1))
                if (r5 > 0) goto Ld
                com.facebook.acra.anr.processmonitor.ProcessErrorStateListener r0 = r14.mListener
                if (r0 != 0) goto L5b
            Ld:
                long r0 = r14.mDelay
                java.lang.Object r5 = r14.mMonitorLock
                monitor-enter(r5)
                r6 = 1
                int r7 = (r0 > r2 ? 1 : (r0 == r2 ? 0 : -1))
                if (r7 <= 0) goto L1c
                boolean r7 = r14.mStopRequested     // Catch: java.lang.Throwable -> L9d
                if (r7 != 0) goto L22
                goto L20
            L1c:
                com.facebook.acra.anr.processmonitor.ProcessErrorStateListener r7 = r14.mListener     // Catch: java.lang.Throwable -> L9d
                if (r7 != 0) goto L22
            L20:
                r7 = 1
                goto L23
            L22:
                r7 = 0
            L23:
                boolean r8 = r14.mStopRequested     // Catch: java.lang.Throwable -> L9d
                long r9 = android.os.SystemClock.uptimeMillis()     // Catch: java.lang.Throwable -> L9d
            L29:
                if (r7 == 0) goto L58
                java.lang.Object r7 = r14.mMonitorLock     // Catch: java.lang.InterruptedException -> L31 java.lang.Throwable -> L9d
                r7.wait(r0)     // Catch: java.lang.InterruptedException -> L31 java.lang.Throwable -> L9d
                goto L32
            L31:
            L32:
                int r7 = (r0 > r2 ? 1 : (r0 == r2 ? 0 : -1))
                if (r7 <= 0) goto L3b
                boolean r7 = r14.mStopRequested     // Catch: java.lang.Throwable -> L9d
                if (r7 != 0) goto L41
                goto L3f
            L3b:
                com.facebook.acra.anr.processmonitor.ProcessErrorStateListener r7 = r14.mListener     // Catch: java.lang.Throwable -> L9d
                if (r7 != 0) goto L41
            L3f:
                r7 = 1
                goto L42
            L41:
                r7 = 0
            L42:
                boolean r8 = r14.mStopRequested     // Catch: java.lang.Throwable -> L9d
                if (r7 == 0) goto L29
                int r11 = (r0 > r2 ? 1 : (r0 == r2 ? 0 : -1))
                if (r11 <= 0) goto L29
                long r0 = r14.mDelay     // Catch: java.lang.Throwable -> L9d
                long r11 = android.os.SystemClock.uptimeMillis()     // Catch: java.lang.Throwable -> L9d
                long r11 = r11 - r9
                long r0 = r0 - r11
                r11 = 1
                int r13 = (r0 > r11 ? 1 : (r0 == r11 ? 0 : -1))
                if (r13 >= 0) goto L29
            L58:
                monitor-exit(r5)     // Catch: java.lang.Throwable -> L9d
                if (r8 != 0) goto L9c
            L5b:
                com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor$AnrCheckState r0 = new com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor$AnrCheckState
                r0.<init>()
                r0.mAnrConfirmed = r4
                r0.mCount = r4
            L64:
                boolean r1 = r14.checkIteration(r0)
                if (r1 == 0) goto L9c
                java.lang.Object r1 = r14.mMonitorLock
                monitor-enter(r1)
                boolean r2 = r14.mStopRequested     // Catch: java.lang.Throwable -> L99
                if (r2 != 0) goto L8c
                com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor r2 = com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor.this     // Catch: java.lang.Throwable -> L99
                int r2 = com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor.access$500(r2)     // Catch: java.lang.Throwable -> L99
            L77:
                boolean r3 = r14.mPauseRequested     // Catch: java.lang.Throwable -> L99
                if (r3 == 0) goto L7c
                r2 = 0
            L7c:
                java.lang.Object r3 = r14.mMonitorLock     // Catch: java.lang.InterruptedException -> L82 java.lang.Throwable -> L99
                long r5 = (long) r2     // Catch: java.lang.InterruptedException -> L82 java.lang.Throwable -> L99
                r3.wait(r5)     // Catch: java.lang.InterruptedException -> L82 java.lang.Throwable -> L99
            L82:
                boolean r3 = r14.mPauseRequested     // Catch: java.lang.Throwable -> L99
                if (r3 == 0) goto L8a
                boolean r3 = r14.mStopRequested     // Catch: java.lang.Throwable -> L99
                if (r3 == 0) goto L77
            L8a:
                boolean r2 = r14.mStopRequested     // Catch: java.lang.Throwable -> L99
            L8c:
                monitor-exit(r1)     // Catch: java.lang.Throwable -> L99
                if (r2 == 0) goto L64
                com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor r0 = com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor.this
                com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor$StateChangeReason r1 = com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor.StateChangeReason.STOP_REQUESTED
                com.facebook.acra.anr.processmonitor.ProcessErrorStateListener r2 = r14.mListener
                r0.updateStateAndMaybeCallListener(r1, r2)
                return
            L99:
                r0 = move-exception
                monitor-exit(r1)
                throw r0
            L9c:
                return
            L9d:
                r0 = move-exception
                monitor-exit(r5)
                goto La1
            La0:
                throw r0
            La1:
                goto La0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor.MonitorThread.run():void");
        }

        static /* synthetic */ void access$600(MonitorThread monitorThread) {
            synchronized (monitorThread.mMonitorLock) {
                monitorThread.mStopRequested = true;
                monitorThread.mMonitorLock.notifyAll();
            }
        }
    }

    public final synchronized int getState$5e679686() {
        return this.mState$20c36de5;
    }

    public final void startMonitoringAfterDelay(@Nullable ProcessErrorStateListener processErrorStateListener, long j) {
        BLog.w(LOG_TAG, "startMonitoring with delay: %d", Long.valueOf(j));
        ActivityManager activityManager = (ActivityManager) this.mContext.getSystemService("activity");
        synchronized (this) {
            if (processErrorStateListener == null && j != 0) {
                throw new IllegalArgumentException("Cannot delay and wait for listener at the same time");
            }
            MonitorThread monitorThread = this.mErrorCheckThread;
            if (monitorThread == null || monitorThread.hasListener()) {
                if (this.mState$20c36de5 != State.NOT_MONITORING$20c36de5) {
                    MonitorThread.access$600(this.mErrorCheckThread);
                }
                this.mCurrentMonitorThreadId++;
                this.mErrorCheckThread = new MonitorThread(this, activityManager, processErrorStateListener, this.mCurrentMonitorThreadId, j, (byte) 0);
                if (processErrorStateListener == null) {
                    this.mState$20c36de5 = State.NOT_MONITORING$20c36de5;
                } else {
                    this.mState$20c36de5 = State.MONITORING_NO_ERROR_DETECTED$20c36de5;
                }
                this.mErrorCheckThread.start();
            } else {
                if (processErrorStateListener == null) {
                    throw new IllegalArgumentException("Listener cannot be null");
                }
                this.mErrorCheckThread.setListener(processErrorStateListener);
            }
        }
    }

    public final void stopMonitoring() {
        synchronized (this) {
            if (this.mState$20c36de5 != State.NOT_MONITORING$20c36de5) {
                MonitorThread.access$600(this.mErrorCheckThread);
            }
        }
    }

    final void updateStateAndMaybeCallListener(StateChangeReason stateChangeReason, @Nullable ProcessErrorStateListener processErrorStateListener) {
        updateStateAndMaybeCallListener(stateChangeReason, processErrorStateListener, null, null);
    }

    final synchronized void updateStateAndMaybeCallListener(StateChangeReason stateChangeReason, @Nullable ProcessErrorStateListener processErrorStateListener, @Nullable String str, @Nullable String str2) {
        MonitorThread monitorThread = this.mErrorCheckThread;
        if (monitorThread == null || monitorThread.mId == this.mCurrentMonitorThreadId) {
            switch (AnonymousClass1.$SwitchMap$com$facebook$acra$anr$processmonitor$ProcessAnrErrorMonitor$StateChangeReason[stateChangeReason.ordinal()]) {
                case 1:
                    if (processErrorStateListener != null) {
                        processErrorStateListener.onStart();
                        return;
                    }
                    break;
                case 2:
                    this.mState$20c36de5 = State.MONITORING_ERROR_DETECTED$20c36de5;
                    if (processErrorStateListener != null) {
                        processErrorStateListener.onErrorDetected(str, str2);
                        return;
                    }
                    break;
                case 3:
                    if (this.mContinuousMonitoring) {
                        this.mState$20c36de5 = State.MONITORING_NO_ERROR_DETECTED$20c36de5;
                    } else {
                        this.mState$20c36de5 = State.NOT_MONITORING$20c36de5;
                    }
                    if (processErrorStateListener != null) {
                        processErrorStateListener.onErrorCleared();
                        return;
                    }
                    break;
                case 4:
                    this.mState$20c36de5 = State.NOT_MONITORING$20c36de5;
                    if (processErrorStateListener != null) {
                        processErrorStateListener.onMaxChecksReachedAfterError();
                        return;
                    }
                    break;
                case 5:
                    this.mState$20c36de5 = State.NOT_MONITORING$20c36de5;
                    if (processErrorStateListener != null) {
                        processErrorStateListener.onMaxChecksReachedBeforeError();
                        return;
                    }
                    break;
                case 6:
                    this.mState$20c36de5 = State.NOT_MONITORING$20c36de5;
                    return;
                case 7:
                    this.mState$20c36de5 = State.NOT_MONITORING$20c36de5;
                    if (processErrorStateListener != null) {
                        processErrorStateListener.onCheckFailed();
                        return;
                    }
                    break;
                default:
                    throw new IllegalArgumentException("Unexpected state change reason: " + stateChangeReason);
            }
        }
    }

    /* renamed from: com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$acra$anr$processmonitor$ProcessAnrErrorMonitor$StateChangeReason;

        static {
            int[] iArr = new int[StateChangeReason.values().length];
            $SwitchMap$com$facebook$acra$anr$processmonitor$ProcessAnrErrorMonitor$StateChangeReason = iArr;
            try {
                iArr[StateChangeReason.MONITOR_STARTED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$acra$anr$processmonitor$ProcessAnrErrorMonitor$StateChangeReason[StateChangeReason.ERROR_DETECTED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$facebook$acra$anr$processmonitor$ProcessAnrErrorMonitor$StateChangeReason[StateChangeReason.ERROR_CLEARED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$facebook$acra$anr$processmonitor$ProcessAnrErrorMonitor$StateChangeReason[StateChangeReason.MAX_NUMBER_AFTER_ERROR.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$facebook$acra$anr$processmonitor$ProcessAnrErrorMonitor$StateChangeReason[StateChangeReason.MAX_NUMBER_BEFORE_ERROR.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$facebook$acra$anr$processmonitor$ProcessAnrErrorMonitor$StateChangeReason[StateChangeReason.STOP_REQUESTED.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$facebook$acra$anr$processmonitor$ProcessAnrErrorMonitor$StateChangeReason[StateChangeReason.ERROR_QUERYING_ACTIVITY_MANAGER.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }
}
