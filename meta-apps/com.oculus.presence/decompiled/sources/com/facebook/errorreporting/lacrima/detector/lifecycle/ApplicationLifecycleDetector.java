package com.facebook.errorreporting.lacrima.detector.lifecycle;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C0HL;
import X.C0HN;
import X.C0HO;
import X.C0HP;
import X.C0HQ;
import X.C0HT;
import X.C0HV;
import X.C0HW;
import X.C0Ki;
import X.C0L6;
import X.C0L7;
import X.C0L8;
import X.C0Op;
import X.C0jH;
import android.app.Activity;
import android.app.Application;
import android.os.Build;
import android.os.Bundle;
import android.os.SystemClock;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorDataMap;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.AnrStagesListener;
import com.facebook.errorreporting.lacrima.common.EarlyOnPauseListener;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile;
import com.facebook.errorreporting.lacrima.common.asl.AslHelper;
import com.facebook.errorreporting.lacrima.common.asl.LogFileState;
import com.facebook.errorreporting.lacrima.common.lifecycle.ApplicationLifecycleEventHistory;
import com.facebook.errorreporting.lacrima.common.lifecycle.OnForegroundChangedListener;
import com.facebook.errorreporting.lacrima.common.mappedfile.MappedFileFactory;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.detector.Limiter;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import java.lang.ref.WeakReference;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public class ApplicationLifecycleDetector implements Detector {
    public static final int IMPORTANCE_UNKNOWN_VALUE = -1;
    public static final String TAG = "lacrima";
    public final C0HQ mAppForegroundState;
    public final C0L8 mAppStartModeBridge;
    public AppStateLogFile mAppStateLogFile;
    public final Application mApplication;
    public final CollectorManager mCollectorManager;
    public final boolean mConsiderInitAsFirstForeground;
    public WeakReference mCurrentMostForegroundEntity;
    public final ApplicationLifecycleEventHistory mEventHistory;
    public final C0HV mForegroundEntityMapper;
    public final int mForegroundImportanceLimit;
    public boolean mForegroundUntilFirstActivityTransition;
    public final boolean mInitStateBeforeFirstActivityTransition;
    public final Limiter mLimiter;
    public OnForegroundChangedListener mListener;
    public final INativeShutdownBridge mNativeShutdownBridge;
    public final OnFirstForegroundListener mOnFirstForegroundListener;
    public final C0Op mProcessImportanceProvider;
    public boolean mProcessedFirstActivityTransition;
    public final SessionManager mSessionManager;
    public boolean mStarted;
    public final boolean mUpdateActivityFinishCallbackOnListener;
    public final EarlyOnPauseListener mEarlyOnPauseListener = new EarlyOnPauseListener() { // from class: com.facebook.errorreporting.lacrima.detector.lifecycle.ApplicationLifecycleDetector.1
        @Override // com.facebook.errorreporting.lacrima.common.EarlyOnPauseListener
        public void onPauseExecuting(C0jH c0jH) {
            if (ApplicationLifecycleDetector.this.mEventHistory != null) {
                throw AnonymousClass001.A0l("fullyParseData");
            }
        }

        @Override // com.facebook.errorreporting.lacrima.common.EarlyOnPauseListener
        public void onPauseReceived(C0jH c0jH) {
            if (ApplicationLifecycleDetector.this.mEventHistory != null) {
                throw AnonymousClass001.A0l("fullyParseData");
            }
        }
    };
    public final AnrStagesListener mAnrStagesListener = new AnrStagesListener() { // from class: com.facebook.errorreporting.lacrima.detector.lifecycle.ApplicationLifecycleDetector.2
        @Override // com.facebook.errorreporting.lacrima.common.AnrStagesListener
        public void onProcessErrorAnr() {
            ApplicationLifecycleEventHistory applicationLifecycleEventHistory = ApplicationLifecycleDetector.this.mEventHistory;
            if (applicationLifecycleEventHistory != null) {
                applicationLifecycleEventHistory.onProcessErrorAnr();
            }
        }

        @Override // com.facebook.errorreporting.lacrima.common.AnrStagesListener
        public void onProcessErrorAnrCleared() {
            ApplicationLifecycleEventHistory applicationLifecycleEventHistory = ApplicationLifecycleDetector.this.mEventHistory;
            if (applicationLifecycleEventHistory != null) {
                applicationLifecycleEventHistory.onProcessErrorAnrCleared();
            }
        }

        @Override // com.facebook.errorreporting.lacrima.common.AnrStagesListener
        public void onSigquit() {
            ApplicationLifecycleEventHistory applicationLifecycleEventHistory = ApplicationLifecycleDetector.this.mEventHistory;
            if (applicationLifecycleEventHistory != null) {
                applicationLifecycleEventHistory.onSigquit();
            }
        }

        @Override // com.facebook.errorreporting.lacrima.common.AnrStagesListener
        public void onSigquitTraces() {
            ApplicationLifecycleEventHistory applicationLifecycleEventHistory = ApplicationLifecycleDetector.this.mEventHistory;
            if (applicationLifecycleEventHistory != null) {
                applicationLifecycleEventHistory.onSigquitTracesAvailable();
            }
        }
    };
    public C0L7 mColdStartMode = C0L7.UNKNOWN;
    public final Object mColdStartModeLock = AnonymousClass002.A0j();
    public final Object mStateTransitionLock = AnonymousClass002.A0j();
    public final C0L6 mColdStartChangeListener = new C0L6() { // from class: com.facebook.errorreporting.lacrima.detector.lifecycle.ApplicationLifecycleDetector.3
        public void onColdStartModeChanged() {
            synchronized (ApplicationLifecycleDetector.this.mColdStartModeLock) {
                C0Ki.A02("lacrima", "AppStartModeBridge not initialized");
            }
        }
    };
    public final C0HP mHomeTaskSwitcherListener = new C0HP() { // from class: com.facebook.errorreporting.lacrima.detector.lifecycle.ApplicationLifecycleDetector.4
        public void onHomeOrTaskSwitcherPressed() {
            ApplicationLifecycleEventHistory applicationLifecycleEventHistory = ApplicationLifecycleDetector.this.mEventHistory;
            if (applicationLifecycleEventHistory != null) {
                applicationLifecycleEventHistory.onHomeTaskSwitcherPressed();
            }
            AppStateLogFile appStateLogFile = ApplicationLifecycleDetector.this.mAppStateLogFile;
            if (appStateLogFile != null) {
                appStateLogFile.updateHomeOrTaskSwitcherPressed(true);
                ApplicationLifecycleDetector applicationLifecycleDetector = ApplicationLifecycleDetector.this;
                applicationLifecycleDetector.mCollectorManager.notifyAndApplyInBackgroundWithFeature(applicationLifecycleDetector, ReportCategory.CRITICAL_REPORT, AnonymousClass001.A0d(), 0, Collector.Feature.IGNORE_RATE_LIMIT);
            }
        }
    };
    public final C0HO mFinishCallbackStateListener = new C0HO() { // from class: com.facebook.errorreporting.lacrima.detector.lifecycle.ApplicationLifecycleDetector.5
        public void onFinishCallbackStateChanged(Activity activity, int i, int i2) {
            AppStateLogFile appStateLogFile;
            ApplicationLifecycleEventHistory applicationLifecycleEventHistory = ApplicationLifecycleDetector.this.mEventHistory;
            if (applicationLifecycleEventHistory != null) {
                applicationLifecycleEventHistory.onBackPressedFinishCalled(activity, i, i2);
            }
            ApplicationLifecycleDetector applicationLifecycleDetector = ApplicationLifecycleDetector.this;
            WeakReference weakReference = applicationLifecycleDetector.mCurrentMostForegroundEntity;
            if (weakReference == null || activity != weakReference.get() || (appStateLogFile = applicationLifecycleDetector.mAppStateLogFile) == null) {
                return;
            }
            appStateLogFile.updateFinishCallbackState(i, i2);
            ApplicationLifecycleDetector applicationLifecycleDetector2 = ApplicationLifecycleDetector.this;
            applicationLifecycleDetector2.mCollectorManager.notifyAndApplyInBackgroundWithFeature(applicationLifecycleDetector2, ReportCategory.CRITICAL_REPORT, AnonymousClass001.A0d(), 0, Collector.Feature.IGNORE_RATE_LIMIT);
        }
    };

    /* renamed from: com.facebook.errorreporting.lacrima.detector.lifecycle.ApplicationLifecycleDetector$6, reason: invalid class name */
    public class AnonymousClass6 {
        public AnonymousClass6() {
        }

        public void addForegroundEntity(Object obj) {
            if (ApplicationLifecycleDetector.this.mCollectorManager.mIgnoreFurtherChangesCritical || ApplicationLifecycleDetector.this.mCollectorManager.mIgnoreFurtherChangesLarge) {
                return;
            }
            INativeShutdownBridge iNativeShutdownBridge = ApplicationLifecycleDetector.this.mNativeShutdownBridge;
            if (iNativeShutdownBridge == null || !iNativeShutdownBridge.isShuttingDown()) {
                synchronized (ApplicationLifecycleDetector.this.mStateTransitionLock) {
                    Object obj2 = C0HT.A01;
                    if (obj != obj2) {
                        ApplicationLifecycleDetector applicationLifecycleDetector = ApplicationLifecycleDetector.this;
                        if (applicationLifecycleDetector.mInitStateBeforeFirstActivityTransition) {
                            applicationLifecycleDetector.mAppForegroundState.A02(obj2, C0HW.IN_BACKGROUND);
                        }
                    } else if (ApplicationLifecycleDetector.this.mProcessedFirstActivityTransition) {
                        return;
                    }
                    C0HQ c0hq = ApplicationLifecycleDetector.this.mAppForegroundState;
                    C0HW c0hw = C0HW.IN_FOREGROUND;
                    c0hq.A02(obj, c0hw);
                    ApplicationLifecycleEventHistory applicationLifecycleEventHistory = ApplicationLifecycleDetector.this.mEventHistory;
                    if (applicationLifecycleEventHistory != null) {
                        applicationLifecycleEventHistory.onForegroundEntityTransition(obj, c0hw);
                    }
                    ApplicationLifecycleDetector.this.updateAppState(C0HL.A01);
                    ApplicationLifecycleDetector applicationLifecycleDetector2 = ApplicationLifecycleDetector.this;
                    OnFirstForegroundListener onFirstForegroundListener = applicationLifecycleDetector2.mOnFirstForegroundListener;
                    if (onFirstForegroundListener != null) {
                        if (obj != obj2 || applicationLifecycleDetector2.mConsiderInitAsFirstForeground) {
                            onFirstForegroundListener.onFirstForeground(obj == obj2 ? 1 : 3);
                        }
                    }
                }
            }
        }

        public void removeForegroundEntity(Object obj) {
            if (ApplicationLifecycleDetector.this.mCollectorManager.mIgnoreFurtherChangesCritical || ApplicationLifecycleDetector.this.mCollectorManager.mIgnoreFurtherChangesLarge) {
                return;
            }
            INativeShutdownBridge iNativeShutdownBridge = ApplicationLifecycleDetector.this.mNativeShutdownBridge;
            if (iNativeShutdownBridge == null || !iNativeShutdownBridge.isShuttingDown()) {
                synchronized (ApplicationLifecycleDetector.this.mStateTransitionLock) {
                    ApplicationLifecycleDetector applicationLifecycleDetector = ApplicationLifecycleDetector.this;
                    if (!applicationLifecycleDetector.mProcessedFirstActivityTransition) {
                        applicationLifecycleDetector.mForegroundUntilFirstActivityTransition = false;
                    }
                    C0HQ c0hq = applicationLifecycleDetector.mAppForegroundState;
                    C0HW c0hw = C0HW.IN_BACKGROUND;
                    c0hq.A02(obj, c0hw);
                    ApplicationLifecycleEventHistory applicationLifecycleEventHistory = ApplicationLifecycleDetector.this.mEventHistory;
                    if (applicationLifecycleEventHistory != null) {
                        applicationLifecycleEventHistory.onForegroundEntityTransition(obj, c0hw);
                    }
                    ApplicationLifecycleDetector.this.updateAppState(C0HL.A01);
                }
            }
        }
    }

    public class ActivityCallbacks implements Application.ActivityLifecycleCallbacks {
        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivitySaveInstanceState(Activity activity, Bundle bundle) {
        }

        public void handleCreated(Activity activity, Bundle bundle, C0HL c0hl) {
            synchronized (ApplicationLifecycleDetector.this.mStateTransitionLock) {
                if (Build.VERSION.SDK_INT < 29 || c0hl.equals(C0HL.A03)) {
                    ApplicationLifecycleEventHistory applicationLifecycleEventHistory = ApplicationLifecycleDetector.this.mEventHistory;
                    if (applicationLifecycleEventHistory != null) {
                        applicationLifecycleEventHistory.onForegroundEntityTransition(activity, C0HW.ACTIVITY_CREATED);
                    }
                    ApplicationLifecycleDetector.this.checkForFirstActivityTransition();
                    ApplicationLifecycleDetector.this.mAppForegroundState.A02(activity, C0HW.ACTIVITY_CREATED);
                }
                ApplicationLifecycleDetector.this.updateAppState(c0hl, false);
            }
        }

        public void handleDestroyed(Activity activity, C0HL c0hl) {
            synchronized (ApplicationLifecycleDetector.this.mStateTransitionLock) {
                if (Build.VERSION.SDK_INT < 29 || c0hl.equals(C0HL.A03)) {
                    ApplicationLifecycleEventHistory applicationLifecycleEventHistory = ApplicationLifecycleDetector.this.mEventHistory;
                    if (applicationLifecycleEventHistory != null) {
                        applicationLifecycleEventHistory.onForegroundEntityTransition(activity, C0HW.ACTIVITY_DESTROYED);
                    }
                    ApplicationLifecycleDetector.this.checkForFirstActivityTransition();
                    ApplicationLifecycleDetector.this.mAppForegroundState.A02(activity, C0HW.ACTIVITY_DESTROYED);
                }
                ApplicationLifecycleDetector.this.updateAppState(c0hl, true);
            }
        }

        public void handlePaused(Activity activity, C0HL c0hl) {
            synchronized (ApplicationLifecycleDetector.this.mStateTransitionLock) {
                if (Build.VERSION.SDK_INT < 29 || c0hl.equals(C0HL.A03)) {
                    ApplicationLifecycleEventHistory applicationLifecycleEventHistory = ApplicationLifecycleDetector.this.mEventHistory;
                    if (applicationLifecycleEventHistory != null) {
                        applicationLifecycleEventHistory.onForegroundEntityTransition(activity, C0HW.ACTIVITY_PAUSED);
                    }
                    ApplicationLifecycleDetector.this.checkForFirstActivityTransition();
                    ApplicationLifecycleDetector.this.mAppForegroundState.A02(activity, C0HW.ACTIVITY_PAUSED);
                }
                ApplicationLifecycleDetector.this.updateAppState(c0hl, activity.isFinishing());
            }
        }

        public void handleResumed(Activity activity, C0HL c0hl) {
            synchronized (ApplicationLifecycleDetector.this.mStateTransitionLock) {
                if (Build.VERSION.SDK_INT < 29 || c0hl.equals(C0HL.A03)) {
                    ApplicationLifecycleEventHistory applicationLifecycleEventHistory = ApplicationLifecycleDetector.this.mEventHistory;
                    if (applicationLifecycleEventHistory != null) {
                        applicationLifecycleEventHistory.onForegroundEntityTransition(activity, C0HW.ACTIVITY_RESUMED);
                    }
                    ApplicationLifecycleDetector.this.checkForFirstActivityTransition();
                    ApplicationLifecycleDetector.this.mAppForegroundState.A02(activity, C0HW.ACTIVITY_RESUMED);
                }
                ApplicationLifecycleDetector.this.updateAppState(c0hl, false);
            }
        }

        public void handleStarted(Activity activity, C0HL c0hl) {
            synchronized (ApplicationLifecycleDetector.this.mStateTransitionLock) {
                if (Build.VERSION.SDK_INT < 29 || c0hl.equals(C0HL.A03)) {
                    ApplicationLifecycleEventHistory applicationLifecycleEventHistory = ApplicationLifecycleDetector.this.mEventHistory;
                    if (applicationLifecycleEventHistory != null) {
                        applicationLifecycleEventHistory.onForegroundEntityTransition(activity, C0HW.ACTIVITY_STARTED);
                    }
                    ApplicationLifecycleDetector.this.checkForFirstActivityTransition();
                    ApplicationLifecycleDetector.this.mAppForegroundState.A02(activity, C0HW.ACTIVITY_STARTED);
                }
                ApplicationLifecycleDetector.this.updateAppState(c0hl);
            }
        }

        public void handleStopped(Activity activity, C0HL c0hl) {
            synchronized (ApplicationLifecycleDetector.this.mStateTransitionLock) {
                if (Build.VERSION.SDK_INT < 29 || c0hl.equals(C0HL.A03)) {
                    ApplicationLifecycleEventHistory applicationLifecycleEventHistory = ApplicationLifecycleDetector.this.mEventHistory;
                    if (applicationLifecycleEventHistory != null) {
                        applicationLifecycleEventHistory.onForegroundEntityTransition(activity, C0HW.ACTIVITY_STOPPED);
                    }
                    ApplicationLifecycleDetector.this.checkForFirstActivityTransition();
                    ApplicationLifecycleDetector.this.mAppForegroundState.A02(activity, C0HW.ACTIVITY_STOPPED);
                }
                ApplicationLifecycleDetector.this.updateAppState(c0hl, activity.isFinishing());
            }
        }

        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivityCreated(Activity activity, Bundle bundle) {
            handleCreated(activity, bundle, C0HL.A00);
        }

        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivityDestroyed(Activity activity) {
            handleDestroyed(activity, C0HL.A00);
        }

        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivityPaused(Activity activity) {
            handlePaused(activity, C0HL.A00);
        }

        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivityResumed(Activity activity) {
            handleResumed(activity, C0HL.A00);
        }

        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivityStarted(Activity activity) {
            handleStarted(activity, C0HL.A00);
        }

        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivityStopped(Activity activity) {
            handleStopped(activity, C0HL.A00);
        }

        public ActivityCallbacks() {
        }
    }

    public class ActivityCallbacksApi29 extends ActivityCallbacks {
        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivityPostCreated(Activity activity, Bundle bundle) {
            handleCreated(activity, bundle, C0HL.A02);
        }

        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivityPostDestroyed(Activity activity) {
            handleDestroyed(activity, C0HL.A02);
        }

        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivityPostPaused(Activity activity) {
            handlePaused(activity, C0HL.A02);
        }

        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivityPostResumed(Activity activity) {
            handleResumed(activity, C0HL.A02);
        }

        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivityPostStarted(Activity activity) {
            handleStarted(activity, C0HL.A02);
        }

        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivityPostStopped(Activity activity) {
            handleStopped(activity, C0HL.A02);
        }

        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivityPreCreated(Activity activity, Bundle bundle) {
            handleCreated(activity, bundle, C0HL.A03);
        }

        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivityPreDestroyed(Activity activity) {
            handleDestroyed(activity, C0HL.A03);
        }

        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivityPrePaused(Activity activity) {
            handlePaused(activity, C0HL.A03);
        }

        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivityPreResumed(Activity activity) {
            handleResumed(activity, C0HL.A03);
        }

        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivityPreStarted(Activity activity) {
            handleStarted(activity, C0HL.A03);
        }

        @Override // android.app.Application.ActivityLifecycleCallbacks
        public void onActivityPreStopped(Activity activity) {
            handleStopped(activity, C0HL.A03);
        }

        public ActivityCallbacksApi29() {
            super();
        }
    }

    public interface INativeShutdownBridge {
        boolean isShuttingDown();
    }

    public interface OnFirstForegroundListener {
        void onFirstForeground(int i);
    }

    public synchronized C0HN getMostForegroundState() {
        C0HN c0hn;
        Object obj;
        C0HN c0hn2;
        C0HQ c0hq = this.mAppForegroundState;
        synchronized (c0hq) {
            c0hn = new C0HN(c0hq.A04 ? C0HW.ACTIVITY_DESTROYED : C0HW.INITIAL_STATE);
            WeakReference weakReference = c0hq.A03;
            if (weakReference == null || (obj = weakReference.get()) == null || (c0hn2 = (C0HN) c0hq.A08.get(obj)) == null) {
                Iterator A0z = AnonymousClass002.A0z(c0hq.A08);
                while (A0z.hasNext()) {
                    Map.Entry A17 = AnonymousClass000.A17(A0z);
                    if (((C0HN) A17.getValue()).A00.compareTo(c0hn.A00) < 0) {
                        c0hn.A01 = A17.getKey();
                        c0hn.A00 = ((C0HN) A17.getValue()).A00;
                        c0hn.A02 = C0HQ.A01(c0hn.A01);
                        c0hn.A04 = ((C0HN) A17.getValue()).A04;
                        c0hn.A03 = ((C0HN) A17.getValue()).A03;
                    }
                }
            } else {
                c0hn.A01 = obj;
                c0hn.A00 = c0hn2.A00;
                c0hn.A02 = C0HQ.A01(obj);
                c0hn.A04 = c0hn2.A04;
                c0hn.A03 = c0hn2.A03;
            }
        }
        return c0hn;
    }

    public static /* synthetic */ C0L8 access$700(ApplicationLifecycleDetector applicationLifecycleDetector) {
        return null;
    }

    public static void addExtraCollector(CollectorManager collectorManager, Collector collector, ReportCategory reportCategory) {
        AnonymousClass000.A1J(collector, collectorManager, reportCategory, ApplicationLifecycleDetector.class);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void checkForFirstActivityTransition() {
        if (this.mProcessedFirstActivityTransition || this.mAppStateLogFile == null) {
            return;
        }
        if (this.mInitStateBeforeFirstActivityTransition) {
            this.mAppForegroundState.A02(C0HT.A01, C0HW.IN_BACKGROUND);
        }
        this.mProcessedFirstActivityTransition = true;
        this.mAppStateLogFile.setFirstActivityTransitionTime(SystemClock.uptimeMillis() - this.mSessionManager.mAppStartTickTimeMs, this.mForegroundUntilFirstActivityTransition);
        OnFirstForegroundListener onFirstForegroundListener = this.mOnFirstForegroundListener;
        if (onFirstForegroundListener != null) {
            onFirstForegroundListener.onFirstForeground(2);
        }
    }

    private void maybeCallForegroundChangedListener(boolean z) {
        ApplicationLifecycleEventHistory applicationLifecycleEventHistory = this.mEventHistory;
        if (applicationLifecycleEventHistory != null) {
            applicationLifecycleEventHistory.onForegroundChanged(z);
        }
        OnForegroundChangedListener onForegroundChangedListener = this.mListener;
        if (onForegroundChangedListener != null) {
            onForegroundChangedListener.onForegroundChanged(z);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:28:0x0023  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void maybeInitForegroundState() {
        /*
            r9 = this;
            boolean r0 = r9.mInitStateBeforeFirstActivityTransition
            if (r0 == 0) goto L67
            X.0Op r0 = r9.mProcessImportanceProvider
            if (r0 == 0) goto L67
            r4 = 0
            java.lang.Object r3 = r9.mColdStartModeLock
            monitor-enter(r3)
            X.0L7 r1 = r9.mColdStartMode     // Catch: java.lang.Throwable -> L5f
            X.0L7 r0 = X.C0L7.UNKNOWN     // Catch: java.lang.Throwable -> L5f
            if (r1 == r0) goto L24
            X.0L7 r0 = X.C0L7.NOT_MONITORED     // Catch: java.lang.Throwable -> L5f
            if (r1 == r0) goto L24
            X.0L7 r0 = X.C0L7.FOREGROUND     // Catch: java.lang.Throwable -> L5f
            if (r1 == r0) goto L1e
            X.0L7 r0 = X.C0L7.PROBABLY_FOREGROUND     // Catch: java.lang.Throwable -> L5f
            if (r1 != r0) goto L55
        L1e:
            java.lang.Object r4 = X.C0HT.A01     // Catch: java.lang.Throwable -> L5f
        L20:
            java.lang.Object r2 = X.C0HT.A02     // Catch: java.lang.Throwable -> L5f
            monitor-enter(r2)     // Catch: java.lang.Throwable -> L5f
            goto L41
        L24:
            android.app.ActivityManager$RunningAppProcessInfo r1 = new android.app.ActivityManager$RunningAppProcessInfo     // Catch: java.lang.Throwable -> L5f
            r1.<init>()     // Catch: java.lang.Throwable -> L5f
            X.0Op r0 = r9.mProcessImportanceProvider     // Catch: java.lang.Throwable -> L5f
            long r7 = r0.A03(r1)     // Catch: java.lang.Throwable -> L5f
            r5 = 0
            r2 = -1
            int r0 = (r7 > r5 ? 1 : (r7 == r5 ? 0 : -1))
            if (r0 == 0) goto L55
            int r1 = r1.importance     // Catch: java.lang.Throwable -> L5f
            if (r1 == r2) goto L55
            int r0 = r9.mForegroundImportanceLimit     // Catch: java.lang.Throwable -> L5f
            if (r1 > r0) goto L55
            java.lang.Object r4 = X.C0HT.A01     // Catch: java.lang.Throwable -> L5f
            goto L20
        L41:
            com.facebook.errorreporting.lacrima.detector.lifecycle.ApplicationLifecycleDetector$6 r0 = X.C0HT.A00     // Catch: java.lang.Throwable -> L52
            if (r0 != 0) goto L4e
            java.lang.String r1 = "lacrima"
            java.lang.String r0 = "GlobalAppState.setAppStateCallback wasn't called?"
            X.C0Ki.A02(r1, r0)     // Catch: java.lang.Throwable -> L52
        L4c:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L52
            goto L55
        L4e:
            r0.addForegroundEntity(r4)     // Catch: java.lang.Throwable -> L52
            goto L4c
        L52:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L52
            throw r0     // Catch: java.lang.Throwable -> L5f
        L55:
            r1 = 1
            boolean r0 = X.AnonymousClass000.A1X(r4)
            r9.maybeCallForegroundChangedListener(r0)     // Catch: java.lang.Throwable -> L5f
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L5f
            goto L62
        L5f:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L5f
            throw r0
        L62:
            if (r4 != 0) goto L65
            r1 = 0
        L65:
            r9.mForegroundUntilFirstActivityTransition = r1
        L67:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.detector.lifecycle.ApplicationLifecycleDetector.maybeInitForegroundState():void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateAppState(C0HL c0hl, boolean z) {
        int i;
        int i2;
        C0HV c0hv;
        if (this.mAppStateLogFile == null) {
            C0Ki.A02("lacrima", "ApplicationLifecycleDetector.start() wasn't called?");
            return;
        }
        if (this.mCollectorManager.mIgnoreFurtherChangesCritical || this.mCollectorManager.mIgnoreFurtherChangesLarge) {
            return;
        }
        INativeShutdownBridge iNativeShutdownBridge = this.mNativeShutdownBridge;
        if (iNativeShutdownBridge == null || !iNativeShutdownBridge.isShuttingDown()) {
            C0HN mostForegroundState = getMostForegroundState();
            String str = mostForegroundState.A02;
            char A00 = (str == null || (c0hv = this.mForegroundEntityMapper) == null) ? ' ' : c0hv.A00(str);
            this.mCurrentMostForegroundEntity = new WeakReference(mostForegroundState.A01);
            AppStateLogFile appStateLogFile = this.mAppStateLogFile;
            C0HW c0hw = mostForegroundState.A00;
            char c = c0hl.mLogSymbol;
            boolean z2 = mostForegroundState.A03;
            boolean z3 = mostForegroundState.A04;
            if (z2) {
                i = 3;
                if (!z3) {
                    i = 2;
                }
            } else {
                i = 1;
                if (!z3) {
                    i = 0;
                }
            }
            C0HQ c0hq = this.mAppForegroundState;
            synchronized (c0hq) {
                i2 = c0hq.A00;
            }
            appStateLogFile.updateForegroundInfo(c0hw, A00, c, z, i, Integer.valueOf(i2));
            if (Build.VERSION.SDK_INT < 29 || c0hl.equals(C0HL.A03)) {
                maybeCallForegroundChangedListener(AslHelper.isForegroundAppState(mostForegroundState.A00.mLogSymbol));
            }
            CollectorDataMap A0d = AnonymousClass001.A0d();
            this.mCollectorManager.notifyAndApplyInBackground(this, ReportCategory.CRITICAL_REPORT, A0d, 0);
            this.mCollectorManager.notifyAndApplyInBackground(this, ReportCategory.LARGE_REPORT, A0d, 0);
        }
    }

    public void start(boolean z) {
        synchronized (this.mStateTransitionLock) {
            if (this.mStarted) {
                return;
            }
            this.mStarted = true;
            AppStateLogFile appStateLogFile = this.mSessionManager.getAppStateLogFile();
            this.mAppStateLogFile = appStateLogFile;
            appStateLogFile.updateStatus(LogFileState.INITIAL);
            ApplicationLifecycleEventHistory applicationLifecycleEventHistory = this.mEventHistory;
            if (applicationLifecycleEventHistory != null) {
                applicationLifecycleEventHistory.start(z);
            }
            Application.ActivityLifecycleCallbacks activityCallbacksApi29 = Build.VERSION.SDK_INT >= 29 ? new ActivityCallbacksApi29() : new ActivityCallbacks();
            AnonymousClass6 anonymousClass6 = new AnonymousClass6();
            this.mApplication.registerActivityLifecycleCallbacks(activityCallbacksApi29);
            synchronized (C0HT.A02) {
                C0HT.A00 = anonymousClass6;
            }
            maybeInitForegroundState();
            if (this.mUpdateActivityFinishCallbackOnListener) {
                C0HQ c0hq = this.mAppForegroundState;
                C0HO c0ho = this.mFinishCallbackStateListener;
                synchronized (c0hq.A06) {
                    c0hq.A01 = c0ho;
                }
            }
            C0HQ c0hq2 = this.mAppForegroundState;
            C0HP c0hp = this.mHomeTaskSwitcherListener;
            synchronized (c0hq2.A06) {
                c0hq2.A02 = c0hp;
            }
        }
    }

    public void updateScreenLocked(boolean z) {
        synchronized (this.mStateTransitionLock) {
            if (this.mStarted) {
                ApplicationLifecycleEventHistory applicationLifecycleEventHistory = this.mEventHistory;
                if (applicationLifecycleEventHistory != null) {
                    applicationLifecycleEventHistory.onScreenStatusChange(z);
                }
                AppStateLogFile appStateLogFile = this.mAppStateLogFile;
                if (appStateLogFile != null) {
                    appStateLogFile.updateScreenLocked(Boolean.valueOf(!z));
                }
            }
        }
    }

    public AnrStagesListener getAnrStagesListener() {
        return this.mAnrStagesListener;
    }

    public EarlyOnPauseListener getEarlyOnPauseListener() {
        return this.mEarlyOnPauseListener;
    }

    public ApplicationLifecycleEventHistory getEventHistory() {
        return this.mEventHistory;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public Limiter getLimiter() {
        return this.mLimiter;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public DetectorName getName() {
        return DetectorName.APP_LIFECYCLE;
    }

    public ApplicationLifecycleDetector(Application application, SessionManager sessionManager, CollectorManager collectorManager, C0HQ c0hq, MappedFileFactory mappedFileFactory, C0HV c0hv, OnForegroundChangedListener onForegroundChangedListener, C0Op c0Op, boolean z, C0L8 c0l8, boolean z2, boolean z3, boolean z4, int i, int i2, Limiter limiter, INativeShutdownBridge iNativeShutdownBridge, OnFirstForegroundListener onFirstForegroundListener) {
        ApplicationLifecycleEventHistory applicationLifecycleEventHistory;
        this.mApplication = application;
        this.mSessionManager = sessionManager;
        this.mCollectorManager = collectorManager;
        this.mAppForegroundState = c0hq;
        this.mForegroundEntityMapper = c0hv;
        this.mListener = onForegroundChangedListener;
        this.mAppStartModeBridge = c0l8;
        this.mInitStateBeforeFirstActivityTransition = z;
        this.mProcessImportanceProvider = c0Op;
        this.mNativeShutdownBridge = iNativeShutdownBridge;
        this.mUpdateActivityFinishCallbackOnListener = z2;
        this.mConsiderInitAsFirstForeground = z3;
        this.mOnFirstForegroundListener = onFirstForegroundListener;
        this.mLimiter = limiter;
        this.mForegroundImportanceLimit = i2;
        if (z4) {
            applicationLifecycleEventHistory = new ApplicationLifecycleEventHistory(sessionManager.getSessionDir(), mappedFileFactory, c0hv, this.mProcessImportanceProvider, i, !this.mInitStateBeforeFirstActivityTransition);
        } else {
            applicationLifecycleEventHistory = null;
        }
        this.mEventHistory = applicationLifecycleEventHistory;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public void start() {
        start(true);
    }

    public void updateAppState(C0HL c0hl) {
        updateAppState(c0hl, false);
    }
}
