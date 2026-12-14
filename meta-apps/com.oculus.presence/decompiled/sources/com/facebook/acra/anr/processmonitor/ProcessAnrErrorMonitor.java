package com.facebook.acra.anr.processmonitor;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0Ki;
import X.C0LL;
import android.app.ActivityManager;
import android.content.Context;
import android.os.Process;
import com.facebook.errorreporting.lacrima.config.detector.StartupConfig;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Set;

/* loaded from: classes.dex */
public class ProcessAnrErrorMonitor {
    public static final int DEFAULT_POLLING_TIME_MS = 500;
    public static final String LOG_TAG = "ProcessAnrErrorMonitor";
    public static final int UNLIMITED_NUMBER_OF_CHECKS = 0;
    public final Context mContext;
    public final boolean mContinuousMonitoring;
    public long mCurrentMonitorThreadId;
    public MonitorThread mErrorCheckThread;
    public final int mMaxNumberOfChecksAfterError;
    public final int mMaxNumberOfChecksBeforeError;
    public final int mMyUid;
    public final int mPollingTime;
    public final String mProcessName;
    public State mState;

    public class AnrCheckState {
        public boolean mAnrConfirmed;
        public int mCount;
    }

    public class AnrErrorState {
        public String mErrorMsg;
        public String mProcessName;
        public String mTag;
    }

    public class MonitorThread extends Thread {
        public final ActivityManager mAm;
        public final long mDelay;
        public boolean mFirstCheck;
        public final long mId;
        public volatile ProcessErrorStateListener mListener;
        public final Object mMonitorLock;
        public boolean mPauseRequested;
        public final Set mProcessesInAnr;
        public boolean mStopRequested;

        /* JADX WARN: Removed duplicated region for block: B:16:0x006a  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public boolean checkIteration(com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor.AnrCheckState r9) {
            /*
                Method dump skipped, instructions count: 261
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor.MonitorThread.checkIteration(com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor$AnrCheckState):boolean");
        }

        public MonitorThread(ActivityManager activityManager, ProcessErrorStateListener processErrorStateListener, long j, long j2) {
            super(AnonymousClass000.A0k((C0LL.A04 == null || (r0 = ((StartupConfig.AppStateImpl) C0LL.A04).mSessionId) == null) ? "unknown" : r0, AnonymousClass000.A0n("ProcessAnrErrorMonitorThread:")));
            String str;
            this.mMonitorLock = AnonymousClass002.A0j();
            this.mProcessesInAnr = AnonymousClass002.A0w();
            this.mAm = activityManager;
            this.mListener = processErrorStateListener;
            this.mId = j;
            this.mDelay = j2;
            this.mFirstCheck = true;
        }

        private void maybeCallIterationListener() {
            if (this.mListener != null) {
                this.mListener.onCheckPerformed();
            }
        }

        private void maybeLogAnrStateFromOtherProcesses(LinkedList linkedList, String str) {
            if (this.mListener != null) {
                Iterator it = linkedList.iterator();
                while (it.hasNext()) {
                    AnrErrorState anrErrorState = (AnrErrorState) it.next();
                    String str2 = anrErrorState.mProcessName;
                    if (!str.equals(str2)) {
                        C0Ki.A0C(ProcessAnrErrorMonitor.LOG_TAG, "Error found in process '%s' different from process being searched '%s'", str2, str);
                        String str3 = anrErrorState.mProcessName;
                        if (str3 != null && !this.mProcessesInAnr.contains(str3) && this.mListener.onErrorDetectOnOtherProcess(anrErrorState.mProcessName, anrErrorState.mErrorMsg, anrErrorState.mTag)) {
                            this.mProcessesInAnr.add(anrErrorState.mProcessName);
                        }
                    }
                }
            }
        }

        /* JADX WARN: Code restructure failed: missing block: B:77:0x004b, code lost:
        
            if (r12.mListener == null) goto L32;
         */
        /* JADX WARN: Code restructure failed: missing block: B:87:0x001d, code lost:
        
            if (r12.mListener == null) goto L15;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private void monitorLoop() {
            /*
                r12 = this;
                long r1 = r12.mDelay
                r10 = 0
                r6 = 0
                int r0 = (r1 > r10 ? 1 : (r1 == r10 ? 0 : -1))
                if (r0 > 0) goto Ld
                com.facebook.acra.anr.processmonitor.ProcessErrorStateListener r0 = r12.mListener
                if (r0 != 0) goto L5f
            Ld:
                long r1 = r12.mDelay
                java.lang.Object r5 = r12.mMonitorLock
                monitor-enter(r5)
                int r0 = (r1 > r10 ? 1 : (r1 == r10 ? 0 : -1))
                if (r0 <= 0) goto L1b
                boolean r0 = r12.mStopRequested     // Catch: java.lang.Throwable -> L5c
                if (r0 != 0) goto L21
                goto L1f
            L1b:
                com.facebook.acra.anr.processmonitor.ProcessErrorStateListener r0 = r12.mListener     // Catch: java.lang.Throwable -> L5c
                if (r0 != 0) goto L21
            L1f:
                r0 = 1
                goto L22
            L21:
                r0 = 0
            L22:
                boolean r9 = r12.mStopRequested     // Catch: java.lang.Throwable -> L5c
                long r7 = android.os.SystemClock.uptimeMillis()     // Catch: java.lang.Throwable -> L5c
                if (r0 == 0) goto L39
                goto L3b
            L2b:
                long r1 = r12.mDelay     // Catch: java.lang.Throwable -> L5c
                long r3 = android.os.SystemClock.uptimeMillis()     // Catch: java.lang.Throwable -> L5c
                long r3 = r3 - r7
                long r1 = r1 - r3
                r3 = 1
                int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
                if (r0 >= 0) goto L3b
            L39:
                monitor-exit(r5)     // Catch: java.lang.Throwable -> L5c
                goto L59
            L3b:
                java.lang.Object r0 = r12.mMonitorLock     // Catch: java.lang.InterruptedException -> L40 java.lang.Throwable -> L5c
                r0.wait(r1)     // Catch: java.lang.InterruptedException -> L40 java.lang.Throwable -> L5c
            L40:
                int r0 = (r1 > r10 ? 1 : (r1 == r10 ? 0 : -1))
                if (r0 <= 0) goto L49
                boolean r0 = r12.mStopRequested     // Catch: java.lang.Throwable -> L5c
                if (r0 != 0) goto L4f
                goto L4d
            L49:
                com.facebook.acra.anr.processmonitor.ProcessErrorStateListener r0 = r12.mListener     // Catch: java.lang.Throwable -> L5c
                if (r0 != 0) goto L4f
            L4d:
                r0 = 1
                goto L50
            L4f:
                r0 = 0
            L50:
                boolean r9 = r12.mStopRequested     // Catch: java.lang.Throwable -> L5c
                if (r0 == 0) goto L39
                int r0 = (r1 > r10 ? 1 : (r1 == r10 ? 0 : -1))
                if (r0 <= 0) goto L3b
                goto L2b
            L59:
                if (r9 == 0) goto L5f
                return
            L5c:
                r0 = move-exception
                monitor-exit(r5)     // Catch: java.lang.Throwable -> L5c
                throw r0
            L5f:
                com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor$AnrCheckState r5 = new com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor$AnrCheckState
                r5.<init>()
                r5.mAnrConfirmed = r6
                r5.mCount = r6
            L68:
                boolean r0 = r12.checkIteration(r5)
                if (r0 == 0) goto L9a
                java.lang.Object r4 = r12.mMonitorLock
                monitor-enter(r4)
                boolean r0 = r12.mStopRequested     // Catch: java.lang.Throwable -> L9b
                if (r0 != 0) goto L8e
                com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor r0 = com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor.this     // Catch: java.lang.Throwable -> L9b
                int r3 = r0.mPollingTime     // Catch: java.lang.Throwable -> L9b
            L79:
                boolean r0 = r12.mPauseRequested     // Catch: java.lang.Throwable -> L9b
                if (r0 == 0) goto L7e
                r3 = 0
            L7e:
                java.lang.Object r2 = r12.mMonitorLock     // Catch: java.lang.InterruptedException -> L84 java.lang.Throwable -> L9b
                long r0 = (long) r3     // Catch: java.lang.InterruptedException -> L84 java.lang.Throwable -> L9b
                r2.wait(r0)     // Catch: java.lang.InterruptedException -> L84 java.lang.Throwable -> L9b
            L84:
                boolean r0 = r12.mPauseRequested     // Catch: java.lang.Throwable -> L9b
                if (r0 == 0) goto L8c
                boolean r0 = r12.mStopRequested     // Catch: java.lang.Throwable -> L9b
                if (r0 == 0) goto L79
            L8c:
                boolean r0 = r12.mStopRequested     // Catch: java.lang.Throwable -> L9b
            L8e:
                monitor-exit(r4)     // Catch: java.lang.Throwable -> L9b
                if (r0 == 0) goto L68
                com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor r2 = com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor.this
                com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor$StateChangeReason r1 = com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor.StateChangeReason.STOP_REQUESTED
                com.facebook.acra.anr.processmonitor.ProcessErrorStateListener r0 = r12.mListener
                r2.updateStateAndMaybeCallListener(r1, r0)
            L9a:
                return
            L9b:
                r0 = move-exception
                monitor-exit(r4)     // Catch: java.lang.Throwable -> L9b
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

        /* JADX INFO: Access modifiers changed from: private */
        public void stopRequested() {
            synchronized (this.mMonitorLock) {
                this.mStopRequested = true;
                this.mMonitorLock.notifyAll();
            }
        }

        public boolean hasListener() {
            return AnonymousClass000.A1X(this.mListener);
        }

        public void setListener(ProcessErrorStateListener processErrorStateListener) {
            synchronized (this.mMonitorLock) {
                this.mListener = processErrorStateListener;
                this.mMonitorLock.notifyAll();
            }
        }

        public long getMonitorId() {
            return this.mId;
        }

        @Override // java.lang.Thread, java.lang.Runnable
        public void run() {
            monitorLoop();
        }

        public /* synthetic */ MonitorThread(ProcessAnrErrorMonitor processAnrErrorMonitor, ActivityManager activityManager, ProcessErrorStateListener processErrorStateListener, long j, long j2, AnonymousClass1 anonymousClass1) {
            this(activityManager, processErrorStateListener, j, j2);
        }
    }

    public enum State {
        NOT_MONITORING,
        MONITORING_NO_ERROR_DETECTED,
        MONITORING_ERROR_DETECTED
    }

    public enum StateChangeReason {
        MONITOR_STARTED,
        ERROR_CLEARED,
        ERROR_DETECTED,
        MAX_NUMBER_BEFORE_ERROR,
        MAX_NUMBER_AFTER_ERROR,
        STOP_REQUESTED,
        ERROR_QUERYING_ACTIVITY_MANAGER
    }

    public ProcessAnrErrorMonitor(Context context, String str, int i, int i2) {
        this(context, str, false, 500, false, i, i2);
    }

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

    public synchronized void setErrorCheckThread(MonitorThread monitorThread) {
        this.mErrorCheckThread = monitorThread;
    }

    public MonitorThread startMonitoringForTest(ProcessErrorStateListener processErrorStateListener) {
        ActivityManager activityManager = (ActivityManager) this.mContext.getSystemService("activity");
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

    public void updateStateAndMaybeCallListener(StateChangeReason stateChangeReason, ProcessErrorStateListener processErrorStateListener) {
        updateStateAndMaybeCallListener(stateChangeReason, processErrorStateListener, null, null);
    }

    /* renamed from: com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor$1, reason: invalid class name */
    public /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$acra$anr$processmonitor$ProcessAnrErrorMonitor$StateChangeReason;

        static {
            int[] iArr = new int[StateChangeReason.values().length];
            $SwitchMap$com$facebook$acra$anr$processmonitor$ProcessAnrErrorMonitor$StateChangeReason = iArr;
            try {
                AnonymousClass001.A1L(StateChangeReason.MONITOR_STARTED, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A1M(StateChangeReason.ERROR_DETECTED, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A1N(StateChangeReason.ERROR_CLEARED, iArr);
            } catch (NoSuchFieldError unused3) {
            }
            try {
                AnonymousClass002.A1C(StateChangeReason.MAX_NUMBER_AFTER_ERROR, iArr);
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[StateChangeReason.MAX_NUMBER_BEFORE_ERROR.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                AnonymousClass003.A0j(StateChangeReason.STOP_REQUESTED, iArr);
            } catch (NoSuchFieldError unused6) {
            }
            try {
                AnonymousClass003.A0k(StateChangeReason.ERROR_QUERYING_ACTIVITY_MANAGER, iArr);
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    public void startMonitoring(ProcessErrorStateListener processErrorStateListener) {
        startMonitoringAfterDelay(processErrorStateListener, 0L);
    }

    public void startMonitoringAfterDelay(ProcessErrorStateListener processErrorStateListener, long j) {
        C0Ki.A0C(LOG_TAG, "startMonitoring with delay: %d", AnonymousClass003.A13(j));
        ActivityManager activityManager = (ActivityManager) this.mContext.getSystemService("activity");
        synchronized (this) {
            if (processErrorStateListener == null && j != 0) {
                throw AnonymousClass000.A0X("Cannot delay and wait for listener at the same time");
            }
            MonitorThread monitorThread = this.mErrorCheckThread;
            if (monitorThread == null || AnonymousClass000.A1X(monitorThread.mListener)) {
                State state = this.mState;
                State state2 = State.NOT_MONITORING;
                if (state != state2) {
                    this.mErrorCheckThread.stopRequested();
                }
                long j2 = this.mCurrentMonitorThreadId + 1;
                this.mCurrentMonitorThreadId = j2;
                MonitorThread monitorThread2 = new MonitorThread(activityManager, processErrorStateListener, j2, j);
                this.mErrorCheckThread = monitorThread2;
                if (processErrorStateListener != null) {
                    state2 = State.MONITORING_NO_ERROR_DETECTED;
                }
                this.mState = state2;
                monitorThread2.start();
            } else {
                if (processErrorStateListener == null) {
                    throw AnonymousClass000.A0X("Listener cannot be null");
                }
                this.mErrorCheckThread.setListener(processErrorStateListener);
            }
        }
    }

    public LinkedList checkProcessError(ActivityManager activityManager) {
        List<ActivityManager.ProcessErrorStateInfo> processesInErrorState = activityManager.getProcessesInErrorState();
        LinkedList linkedList = new LinkedList();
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

    public synchronized void updateStateAndMaybeCallListener(StateChangeReason stateChangeReason, ProcessErrorStateListener processErrorStateListener, String str, String str2) {
        MonitorThread monitorThread = this.mErrorCheckThread;
        if (monitorThread == null || monitorThread.mId == this.mCurrentMonitorThreadId) {
            switch (stateChangeReason) {
                case MONITOR_STARTED:
                    if (processErrorStateListener != null) {
                        processErrorStateListener.onStart();
                        break;
                    }
                    break;
                case ERROR_CLEARED:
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
                case ERROR_DETECTED:
                    this.mState = State.MONITORING_ERROR_DETECTED;
                    if (processErrorStateListener != null) {
                        processErrorStateListener.onErrorDetected(str, str2);
                        break;
                    }
                    break;
                case MAX_NUMBER_BEFORE_ERROR:
                    this.mState = State.NOT_MONITORING;
                    if (processErrorStateListener != null) {
                        processErrorStateListener.onMaxChecksReachedBeforeError();
                        break;
                    }
                    break;
                case MAX_NUMBER_AFTER_ERROR:
                    this.mState = State.NOT_MONITORING;
                    if (processErrorStateListener != null) {
                        processErrorStateListener.onMaxChecksReachedAfterError();
                        break;
                    }
                    break;
                case STOP_REQUESTED:
                    this.mState = State.NOT_MONITORING;
                    break;
                case ERROR_QUERYING_ACTIVITY_MANAGER:
                    this.mState = State.NOT_MONITORING;
                    if (processErrorStateListener != null) {
                        processErrorStateListener.onCheckFailed();
                        break;
                    }
                    break;
                default:
                    StringBuilder A0z = AnonymousClass001.A0z();
                    A0z.append("Unexpected state change reason: ");
                    throw AnonymousClass000.A0X(AnonymousClass000.A0j(stateChangeReason, A0z));
            }
        }
    }

    public ProcessAnrErrorMonitor(Context context, String str, boolean z, int i, int i2) {
        this(context, str, z, 500, false, i, i2);
    }
}
