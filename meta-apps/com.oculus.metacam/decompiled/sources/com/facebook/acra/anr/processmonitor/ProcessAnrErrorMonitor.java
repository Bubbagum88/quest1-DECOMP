package com.facebook.acra.anr.processmonitor;

import android.app.ActivityManager;
import android.content.Context;
import android.os.DeadObjectException;
import android.os.Process;
import android.os.RemoteException;
import androidx.annotation.VisibleForTesting;
import com.facebook.acra.AppComponentStats;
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
    public static final int DEFAULT_POLLING_TIME_MS = 500;
    public static final String LOG_TAG = "ProcessAnrErrorMonitor";
    public static final int UNLIMITED_NUMBER_OF_CHECKS = 0;
    public final Context mContext;
    public final boolean mContinuousMonitoring;

    @GuardedBy("this")
    public long mCurrentMonitorThreadId;

    @GuardedBy("this")
    @Nullable
    public MonitorThread mErrorCheckThread;
    public final int mMaxNumberOfChecksAfterError;
    public final int mMaxNumberOfChecksBeforeError;
    public final int mMyUid;
    public final int mPollingTime;
    public final String mProcessName;

    @GuardedBy("this")
    public State mState;

    @VisibleForTesting
    public static class AnrCheckState {
        public boolean mAnrConfirmed;
        public int mCount;
    }

    @VisibleForTesting
    public static class AnrErrorState {

        @Nullable
        public String mErrorMsg;

        @Nullable
        public String mProcessName;

        @Nullable
        public String mTag;
    }

    public enum State {
        NOT_MONITORING,
        MONITORING_NO_ERROR_DETECTED,
        MONITORING_ERROR_DETECTED
    }

    @VisibleForTesting
    public enum StateChangeReason {
        MONITOR_STARTED,
        ERROR_CLEARED,
        ERROR_DETECTED,
        MAX_NUMBER_BEFORE_ERROR,
        MAX_NUMBER_AFTER_ERROR,
        STOP_REQUESTED,
        ERROR_QUERYING_ACTIVITY_MANAGER
    }

    /* renamed from: com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$acra$anr$processmonitor$ProcessAnrErrorMonitor$StateChangeReason;

        static {
            int[] iArr = new int[StateChangeReason.values().length];
            $SwitchMap$com$facebook$acra$anr$processmonitor$ProcessAnrErrorMonitor$StateChangeReason = iArr;
            try {
                iArr[StateChangeReason.MONITOR_STARTED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[StateChangeReason.ERROR_DETECTED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[StateChangeReason.ERROR_CLEARED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[StateChangeReason.MAX_NUMBER_AFTER_ERROR.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[StateChangeReason.MAX_NUMBER_BEFORE_ERROR.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[StateChangeReason.STOP_REQUESTED.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[StateChangeReason.ERROR_QUERYING_ACTIVITY_MANAGER.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    @VisibleForTesting
    public class MonitorThread extends Thread {
        public final ActivityManager mAm;
        public final long mDelay;
        public boolean mFirstCheck;
        public final long mId;

        @Nullable
        public volatile ProcessErrorStateListener mListener;
        public final Object mMonitorLock;

        @GuardedBy("mMonitorLock")
        public boolean mPauseRequested;
        public final Set<String> mProcessesInAnr;

        @GuardedBy("mMonitorLock")
        public boolean mStopRequested;

        public MonitorThread(ActivityManager activityManager, @Nullable ProcessErrorStateListener processErrorStateListener, long j, long j2) {
            super("ProcessAnrErrorMonitorThread:" + GlobalAppState.getSessionId());
            this.mMonitorLock = new Object();
            this.mProcessesInAnr = new HashSet();
            this.mAm = activityManager;
            this.mListener = processErrorStateListener;
            this.mId = j;
            this.mDelay = j2;
            this.mFirstCheck = true;
        }

        public /* synthetic */ MonitorThread(ProcessAnrErrorMonitor processAnrErrorMonitor, ActivityManager activityManager, ProcessErrorStateListener processErrorStateListener, long j, long j2, AnonymousClass1 anonymousClass1) {
            this(activityManager, processErrorStateListener, j, j2);
        }

        @VisibleForTesting
        public boolean checkIteration(AnrCheckState anrCheckState) {
            boolean z = true;
            try {
                LinkedList<AnrErrorState> checkProcessError = ProcessAnrErrorMonitor.this.checkProcessError(this.mAm);
                if (this.mFirstCheck) {
                    BLog.w(ProcessAnrErrorMonitor.LOG_TAG, "Starting process monitor checks for process '%s'", ProcessAnrErrorMonitor.this.mProcessName);
                    this.mFirstCheck = false;
                    ProcessAnrErrorMonitor.this.updateStateAndMaybeCallListener(StateChangeReason.MONITOR_STARTED, this.mListener);
                }
                AnrErrorState anrErrorState = null;
                if (!checkProcessError.isEmpty()) {
                    AnrErrorState first = checkProcessError.getFirst();
                    if (ProcessAnrErrorMonitor.this.mProcessName.equals(first.mProcessName)) {
                        anrErrorState = first;
                    }
                }
                if (anrErrorState != null && !anrCheckState.mAnrConfirmed) {
                    anrCheckState.mAnrConfirmed = true;
                    anrCheckState.mCount = 0;
                    BLog.w(ProcessAnrErrorMonitor.LOG_TAG, "ANR detected Short msg: %s Tag: %s", anrErrorState.mErrorMsg, anrErrorState.mTag);
                    ProcessAnrErrorMonitor.this.updateStateAndMaybeCallListener(StateChangeReason.ERROR_DETECTED, this.mListener, anrErrorState.mErrorMsg, anrErrorState.mTag);
                } else if (anrErrorState == null && anrCheckState.mAnrConfirmed) {
                    BLog.w(ProcessAnrErrorMonitor.LOG_TAG, "On error cleared");
                    ProcessAnrErrorMonitor.this.updateStateAndMaybeCallListener(StateChangeReason.ERROR_CLEARED, this.mListener);
                    z = ProcessAnrErrorMonitor.this.mContinuousMonitoring;
                    if (z) {
                        anrCheckState.mAnrConfirmed = false;
                        anrCheckState.mCount = 0;
                    }
                } else if (anrErrorState == null && !anrCheckState.mAnrConfirmed) {
                    int i = anrCheckState.mCount + 1;
                    anrCheckState.mCount = i;
                    ProcessAnrErrorMonitor processAnrErrorMonitor = ProcessAnrErrorMonitor.this;
                    int i2 = processAnrErrorMonitor.mMaxNumberOfChecksBeforeError;
                    if (i2 > 0 && i >= i2) {
                        processAnrErrorMonitor.updateStateAndMaybeCallListener(StateChangeReason.MAX_NUMBER_BEFORE_ERROR, this.mListener);
                        BLog.w(ProcessAnrErrorMonitor.LOG_TAG, "Stopping checks for '%s' because of MAX_NUMBER_BEFORE_ERROR", ProcessAnrErrorMonitor.this.mProcessName);
                        z = false;
                    }
                } else {
                    int i3 = anrCheckState.mCount + 1;
                    anrCheckState.mCount = i3;
                    ProcessAnrErrorMonitor processAnrErrorMonitor2 = ProcessAnrErrorMonitor.this;
                    int i4 = processAnrErrorMonitor2.mMaxNumberOfChecksAfterError;
                    if (i4 > 0 && i3 >= i4) {
                        processAnrErrorMonitor2.updateStateAndMaybeCallListener(StateChangeReason.MAX_NUMBER_AFTER_ERROR, this.mListener);
                        BLog.w(ProcessAnrErrorMonitor.LOG_TAG, "Stopping checks for '%s' because of MAX_NUMBER_AFTER_ERROR", ProcessAnrErrorMonitor.this.mProcessName);
                        z = false;
                    }
                }
                if (!checkProcessError.isEmpty()) {
                    maybeLogAnrStateFromOtherProcesses(checkProcessError, ProcessAnrErrorMonitor.this.mProcessName);
                }
                maybeCallIterationListener();
                return z;
            } catch (RuntimeException e) {
                if (!(e.getCause() instanceof DeadObjectException) && !(e.getCause() instanceof RemoteException)) {
                    throw e;
                }
                ProcessAnrErrorMonitor.this.updateStateAndMaybeCallListener(StateChangeReason.ERROR_QUERYING_ACTIVITY_MANAGER, this.mListener);
                BLog.e(ProcessAnrErrorMonitor.LOG_TAG, "Stopping checks for '%s' because of ERROR_QUERYING_ACTIVITY_MANAGER", ProcessAnrErrorMonitor.this.mProcessName, e);
                return false;
            }
        }

        public long getMonitorId() {
            return this.mId;
        }

        public boolean hasListener() {
            return this.mListener != null;
        }

        private void maybeCallIterationListener() {
            if (this.mListener != null) {
                this.mListener.onCheckPerformed();
            }
        }

        private void maybeLogAnrStateFromOtherProcesses(LinkedList<AnrErrorState> linkedList, String str) {
            if (this.mListener != null) {
                Iterator<AnrErrorState> it = linkedList.iterator();
                while (it.hasNext()) {
                    AnrErrorState next = it.next();
                    String str2 = next.mProcessName;
                    if (!str.equals(str2)) {
                        BLog.w(ProcessAnrErrorMonitor.LOG_TAG, "Error found in process '%s' different from process being searched '%s'", str2, str);
                        String str3 = next.mProcessName;
                        if (str3 != null && !this.mProcessesInAnr.contains(str3) && this.mListener.onErrorDetectOnOtherProcess(next.mProcessName, next.mErrorMsg, next.mTag)) {
                            this.mProcessesInAnr.add(next.mProcessName);
                        }
                    }
                }
            }
        }

        /* JADX WARN: Code restructure failed: missing block: B:80:0x003a, code lost:
        
            if (r13.mListener == null) goto L27;
         */
        /* JADX WARN: Code restructure failed: missing block: B:86:0x001d, code lost:
        
            if (r13.mListener == null) goto L15;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private void monitorLoop() {
            /*
                r13 = this;
                long r1 = r13.mDelay
                r11 = 0
                r6 = 0
                int r0 = (r1 > r11 ? 1 : (r1 == r11 ? 0 : -1))
                if (r0 > 0) goto Ld
                com.facebook.acra.anr.processmonitor.ProcessErrorStateListener r0 = r13.mListener
                if (r0 != 0) goto L5c
            Ld:
                long r3 = r13.mDelay
                java.lang.Object r5 = r13.mMonitorLock
                monitor-enter(r5)
                int r0 = (r3 > r11 ? 1 : (r3 == r11 ? 0 : -1))
                if (r0 <= 0) goto L1b
                boolean r0 = r13.mStopRequested     // Catch: java.lang.Throwable -> L59
                if (r0 != 0) goto L21
                goto L1f
            L1b:
                com.facebook.acra.anr.processmonitor.ProcessErrorStateListener r0 = r13.mListener     // Catch: java.lang.Throwable -> L59
                if (r0 != 0) goto L21
            L1f:
                r10 = 1
                goto L22
            L21:
                r10 = 0
            L22:
                boolean r9 = r13.mStopRequested     // Catch: java.lang.Throwable -> L59
                long r7 = android.os.SystemClock.uptimeMillis()     // Catch: java.lang.Throwable -> L59
            L28:
                if (r10 == 0) goto L55
                java.lang.Object r0 = r13.mMonitorLock     // Catch: java.lang.InterruptedException -> L2f java.lang.Throwable -> L59
                r0.wait(r3)     // Catch: java.lang.InterruptedException -> L2f java.lang.Throwable -> L59
            L2f:
                int r0 = (r3 > r11 ? 1 : (r3 == r11 ? 0 : -1))
                if (r0 <= 0) goto L38
                boolean r0 = r13.mStopRequested     // Catch: java.lang.Throwable -> L59
                if (r0 != 0) goto L3e
                goto L3c
            L38:
                com.facebook.acra.anr.processmonitor.ProcessErrorStateListener r0 = r13.mListener     // Catch: java.lang.Throwable -> L59
                if (r0 != 0) goto L3e
            L3c:
                r10 = 1
                goto L3f
            L3e:
                r10 = 0
            L3f:
                boolean r9 = r13.mStopRequested     // Catch: java.lang.Throwable -> L59
                if (r10 == 0) goto L28
                int r0 = (r3 > r11 ? 1 : (r3 == r11 ? 0 : -1))
                if (r0 <= 0) goto L28
                long r3 = r13.mDelay     // Catch: java.lang.Throwable -> L59
                long r0 = android.os.SystemClock.uptimeMillis()     // Catch: java.lang.Throwable -> L59
                long r0 = r0 - r7
                long r3 = r3 - r0
                r1 = 1
                int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                if (r0 >= 0) goto L28
            L55:
                monitor-exit(r5)     // Catch: java.lang.Throwable -> L59
                if (r9 == 0) goto L5c
                return
            L59:
                r0 = move-exception
                monitor-exit(r5)     // Catch: java.lang.Throwable -> L59
                throw r0
            L5c:
                com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor$AnrCheckState r5 = new com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor$AnrCheckState
                r5.<init>()
                r5.mAnrConfirmed = r6
                r5.mCount = r6
            L65:
                boolean r0 = r13.checkIteration(r5)
                if (r0 != 0) goto L6c
                return
            L6c:
                java.lang.Object r4 = r13.mMonitorLock
                monitor-enter(r4)
                boolean r0 = r13.mStopRequested     // Catch: java.lang.Throwable -> L99
                if (r0 != 0) goto L8c
                com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor r0 = com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor.this     // Catch: java.lang.Throwable -> L99
                int r3 = r0.mPollingTime     // Catch: java.lang.Throwable -> L99
            L77:
                boolean r0 = r13.mPauseRequested     // Catch: java.lang.Throwable -> L99
                if (r0 == 0) goto L7c
                r3 = 0
            L7c:
                java.lang.Object r2 = r13.mMonitorLock     // Catch: java.lang.InterruptedException -> L82 java.lang.Throwable -> L99
                long r0 = (long) r3     // Catch: java.lang.InterruptedException -> L82 java.lang.Throwable -> L99
                r2.wait(r0)     // Catch: java.lang.InterruptedException -> L82 java.lang.Throwable -> L99
            L82:
                boolean r0 = r13.mPauseRequested     // Catch: java.lang.Throwable -> L99
                if (r0 == 0) goto L8a
                boolean r0 = r13.mStopRequested     // Catch: java.lang.Throwable -> L99
                if (r0 == 0) goto L77
            L8a:
                boolean r0 = r13.mStopRequested     // Catch: java.lang.Throwable -> L99
            L8c:
                monitor-exit(r4)     // Catch: java.lang.Throwable -> L99
                if (r0 == 0) goto L65
                com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor r2 = com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor.this
                com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor$StateChangeReason r1 = com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor.StateChangeReason.STOP_REQUESTED
                com.facebook.acra.anr.processmonitor.ProcessErrorStateListener r0 = r13.mListener
                r2.updateStateAndMaybeCallListener(r1, r0)
                return
            L99:
                r0 = move-exception
                monitor-exit(r4)     // Catch: java.lang.Throwable -> L99
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor.MonitorThread.monitorLoop():void");
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void pauseRequested() {
            synchronized (this.mMonitorLock) {
                this.mPauseRequested = true;
                this.mMonitorLock.notifyAll();
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void resumeRequested() {
            synchronized (this.mMonitorLock) {
                this.mPauseRequested = false;
                this.mMonitorLock.notifyAll();
            }
        }

        @Override // java.lang.Thread, java.lang.Runnable
        public void run() {
            monitorLoop();
        }

        public void setListener(ProcessErrorStateListener processErrorStateListener) {
            synchronized (this.mMonitorLock) {
                this.mListener = processErrorStateListener;
                this.mMonitorLock.notifyAll();
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void stopRequested() {
            synchronized (this.mMonitorLock) {
                this.mStopRequested = true;
                this.mMonitorLock.notifyAll();
            }
        }
    }

    public ProcessAnrErrorMonitor(Context context, String str, int i, int i2) {
        this(context, str, false, 500, false, i, i2);
    }

    public ProcessAnrErrorMonitor(Context context, String str, boolean z, int i, int i2) {
        this(context, str, z, 500, false, i, i2);
    }

    public ProcessAnrErrorMonitor(Context context, String str, boolean z, int i, boolean z2, int i2, int i3) {
        this.mContext = context;
        this.mProcessName = str;
        this.mState = State.NOT_MONITORING;
        this.mPollingTime = i;
        this.mContinuousMonitoring = z2;
        this.mMaxNumberOfChecksBeforeError = i2;
        this.mMaxNumberOfChecksAfterError = i3;
        this.mMyUid = Process.myUid();
        if (z) {
            startMonitoringAfterDelay(null, 0L);
        }
    }

    @VisibleForTesting
    public LinkedList<AnrErrorState> checkProcessError(ActivityManager activityManager) {
        List<ActivityManager.ProcessErrorStateInfo> processesInErrorState = activityManager.getProcessesInErrorState();
        LinkedList<AnrErrorState> linkedList = new LinkedList<>();
        if (processesInErrorState != null) {
            for (ActivityManager.ProcessErrorStateInfo processErrorStateInfo : processesInErrorState) {
                if (processErrorStateInfo.condition == 2 && processErrorStateInfo.uid == this.mMyUid) {
                    AnrErrorState anrErrorState = new AnrErrorState();
                    anrErrorState.mErrorMsg = processErrorStateInfo.shortMsg;
                    anrErrorState.mTag = processErrorStateInfo.tag;
                    String str = processErrorStateInfo.processName;
                    anrErrorState.mProcessName = str;
                    if (this.mProcessName.equals(str)) {
                        linkedList.addFirst(anrErrorState);
                    } else {
                        linkedList.addLast(anrErrorState);
                    }
                }
            }
        }
        return linkedList;
    }

    @Nullable
    @VisibleForTesting
    public synchronized MonitorThread getErrorCheckThread() {
        return this.mErrorCheckThread;
    }

    public synchronized State getState() {
        return this.mState;
    }

    public void pause() {
        synchronized (this) {
            if (this.mState != State.NOT_MONITORING) {
                this.mErrorCheckThread.pauseRequested();
            }
        }
    }

    public void resume() {
        synchronized (this) {
            if (this.mState != State.NOT_MONITORING) {
                this.mErrorCheckThread.resumeRequested();
            }
        }
    }

    @VisibleForTesting
    public synchronized void setErrorCheckThread(MonitorThread monitorThread) {
        this.mErrorCheckThread = monitorThread;
    }

    public void startMonitoring(@Nullable ProcessErrorStateListener processErrorStateListener) {
        startMonitoringAfterDelay(processErrorStateListener, 0L);
    }

    public void startMonitoringAfterDelay(@Nullable ProcessErrorStateListener processErrorStateListener, long j) {
        BLog.w(LOG_TAG, "startMonitoring with delay: %d", Long.valueOf(j));
        ActivityManager activityManager = (ActivityManager) this.mContext.getSystemService(AppComponentStats.TAG_ACTIVITY);
        synchronized (this) {
            if (processErrorStateListener == null && j != 0) {
                throw new IllegalArgumentException("Cannot delay and wait for listener at the same time");
            }
            MonitorThread monitorThread = this.mErrorCheckThread;
            if (monitorThread == null || monitorThread.hasListener()) {
                if (this.mState != State.NOT_MONITORING) {
                    this.mErrorCheckThread.stopRequested();
                }
                long j2 = this.mCurrentMonitorThreadId + 1;
                this.mCurrentMonitorThreadId = j2;
                MonitorThread monitorThread2 = new MonitorThread(activityManager, processErrorStateListener, j2, j);
                this.mErrorCheckThread = monitorThread2;
                if (processErrorStateListener == null) {
                    this.mState = State.NOT_MONITORING;
                } else {
                    this.mState = State.MONITORING_NO_ERROR_DETECTED;
                }
                monitorThread2.start();
            } else if (processErrorStateListener != null) {
                this.mErrorCheckThread.setListener(processErrorStateListener);
            } else {
                throw new IllegalArgumentException("Listener cannot be null");
            }
        }
    }

    @VisibleForTesting
    public MonitorThread startMonitoringForTest(ProcessErrorStateListener processErrorStateListener) {
        ActivityManager activityManager = (ActivityManager) this.mContext.getSystemService(AppComponentStats.TAG_ACTIVITY);
        synchronized (this) {
            if (this.mState != State.NOT_MONITORING) {
                this.mErrorCheckThread.stopRequested();
            }
            long j = this.mCurrentMonitorThreadId + 1;
            this.mCurrentMonitorThreadId = j;
            this.mErrorCheckThread = new MonitorThread(activityManager, processErrorStateListener, j, 0L);
        }
        return this.mErrorCheckThread;
    }

    public void stopMonitoring() {
        synchronized (this) {
            if (this.mState != State.NOT_MONITORING) {
                this.mErrorCheckThread.stopRequested();
            }
        }
    }

    @VisibleForTesting
    public void updateStateAndMaybeCallListener(StateChangeReason stateChangeReason, @Nullable ProcessErrorStateListener processErrorStateListener) {
        updateStateAndMaybeCallListener(stateChangeReason, processErrorStateListener, null, null);
    }

    @VisibleForTesting
    public synchronized void updateStateAndMaybeCallListener(StateChangeReason stateChangeReason, @Nullable ProcessErrorStateListener processErrorStateListener, @Nullable String str, @Nullable String str2) {
        MonitorThread monitorThread = this.mErrorCheckThread;
        if (monitorThread == null || monitorThread.mId == this.mCurrentMonitorThreadId) {
            switch (AnonymousClass1.$SwitchMap$com$facebook$acra$anr$processmonitor$ProcessAnrErrorMonitor$StateChangeReason[stateChangeReason.ordinal()]) {
                case 1:
                    if (processErrorStateListener != null) {
                        processErrorStateListener.onStart();
                        break;
                    }
                    break;
                case 2:
                    this.mState = State.MONITORING_ERROR_DETECTED;
                    if (processErrorStateListener != null) {
                        processErrorStateListener.onErrorDetected(str, str2);
                        break;
                    }
                    break;
                case 3:
                    if (this.mContinuousMonitoring) {
                        this.mState = State.MONITORING_NO_ERROR_DETECTED;
                    } else {
                        this.mState = State.NOT_MONITORING;
                    }
                    if (processErrorStateListener != null) {
                        processErrorStateListener.onErrorCleared();
                        break;
                    }
                    break;
                case 4:
                    this.mState = State.NOT_MONITORING;
                    if (processErrorStateListener != null) {
                        processErrorStateListener.onMaxChecksReachedAfterError();
                        break;
                    }
                    break;
                case 5:
                    this.mState = State.NOT_MONITORING;
                    if (processErrorStateListener != null) {
                        processErrorStateListener.onMaxChecksReachedBeforeError();
                        break;
                    }
                    break;
                case 6:
                    this.mState = State.NOT_MONITORING;
                    break;
                case 7:
                    this.mState = State.NOT_MONITORING;
                    if (processErrorStateListener != null) {
                        processErrorStateListener.onCheckFailed();
                        break;
                    }
                    break;
                default:
                    throw new IllegalArgumentException("Unexpected state change reason: " + stateChangeReason);
            }
        }
    }
}
