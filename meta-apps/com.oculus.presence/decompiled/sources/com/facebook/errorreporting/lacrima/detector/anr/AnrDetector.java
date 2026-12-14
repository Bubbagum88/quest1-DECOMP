package com.facebook.errorreporting.lacrima.detector.anr;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0HV;
import X.C0Iz;
import X.C0J3;
import X.C0J5;
import X.C0Ki;
import X.C0LL;
import X.C0ql;
import android.os.SystemClock;
import com.facebook.acra.anr.AppStateUpdater;
import com.facebook.acra.anr.IANRDetector;
import com.facebook.errorreporting.lacrima.collector.AttachmentName;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorDataMap;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile;
import com.facebook.errorreporting.lacrima.common.asl.AppStateParser;
import com.facebook.errorreporting.lacrima.common.asl.AslHelper;
import com.facebook.errorreporting.lacrima.common.asl.LogFileState;
import com.facebook.errorreporting.lacrima.config.detector.StartupConfig;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.detector.Limiter;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import java.io.File;
import javax.inject.Provider;

/* loaded from: classes.dex */
public class AnrDetector implements Detector {
    public static final String TAG = "lacrima";
    public static HasForegroundAppStateUpdater sAppStateUpdater;
    public static IANRDetector sDetector;
    public static boolean sInDuringANR;
    public final AnrData mAnrData;
    public boolean mAnrStartedInForeground;
    public final boolean mCollectLargeReports;
    public final CollectorManager mCollectorManager;
    public final AnrDetectorFactory mFactory;
    public final boolean mFadOnly;
    public final C0HV mForegroundEntityMapper;
    public final CollectorManager.Listener mOnLeaveAnrState;
    public boolean mPauseDuringCollection;
    public final String mProcessName;
    public final SessionManager mSessionManager;
    public int subSession = 0;

    public interface HasForegroundAppStateUpdater {
        void updateForegroundState(boolean z);
    }

    public class LacrimaAppStateUpdater extends AppStateUpdater implements HasForegroundAppStateUpdater {
        public LacrimaAppStateUpdater() {
        }

        @Override // com.facebook.acra.anr.AppStateUpdater
        public boolean isAppInForegroundV1() {
            if (C0LL.A04 == null) {
                return false;
            }
            return ((StartupConfig.AppStateImpl) C0LL.A04).mForeground;
        }

        @Override // com.facebook.acra.anr.AppStateUpdater
        public boolean isAppInForegroundV2() {
            if (C0LL.A04 == null) {
                return false;
            }
            return ((StartupConfig.AppStateImpl) C0LL.A04).mForeground;
        }

        @Override // com.facebook.acra.anr.AppStateUpdater
        public void updateAnrState(C0ql c0ql) {
            AnrDetector.this.onStateChanged(c0ql, null);
        }

        @Override // com.facebook.errorreporting.lacrima.detector.anr.AnrDetector.HasForegroundAppStateUpdater
        public void updateForegroundState(boolean z) {
            if (z) {
                callListenersForeground();
            } else {
                callListenerBackground();
            }
        }

        @Override // com.facebook.acra.anr.AppStateUpdater
        public void updateAnrState(C0ql c0ql, boolean z, Runnable runnable) {
            AnrDetector.this.onStateChanged(c0ql, Boolean.valueOf(z));
            if (runnable != null) {
                runnable.run();
            }
        }
    }

    /* renamed from: com.facebook.errorreporting.lacrima.detector.anr.AnrDetector$2, reason: invalid class name */
    public /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$reliability$anr$AnrState;

        static {
            int[] iArr = new int[C0ql.values().length];
            $SwitchMap$com$facebook$reliability$anr$AnrState = iArr;
            try {
                iArr[1] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[4] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[2] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[5] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[7] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[3] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[6] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[8] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[9] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[0] = 10;
            } catch (NoSuchFieldError unused10) {
            }
        }
    }

    public static void addExtraCollector(CollectorManager collectorManager, Collector collector, ReportCategory reportCategory) {
        AnonymousClass000.A1J(collector, collectorManager, reportCategory, AnrDetector.class);
    }

    public static synchronized boolean isDuringANR() {
        boolean z;
        synchronized (AnrDetector.class) {
            z = sInDuringANR;
        }
        return z;
    }

    public static void pause() {
        IANRDetector iANRDetector = sDetector;
        if (iANRDetector != null) {
            iANRDetector.pause();
        }
    }

    public static void resume() {
        IANRDetector iANRDetector = sDetector;
        if (iANRDetector != null) {
            iANRDetector.resume();
        }
    }

    public void onStateChanged(C0ql c0ql, Boolean bool) {
        File file;
        synchronized (AnrDetector.class) {
            AppStateLogFile appStateLogFile = this.mSessionManager.getAppStateLogFile();
            AppStateParser appStateParser = new AppStateParser(appStateLogFile.asFile());
            char readForegroundStateSymbol = appStateParser.readForegroundStateSymbol();
            boolean isForegroundAppState = bool == null ? AslHelper.isForegroundAppState(readForegroundStateSymbol) : bool.booleanValue();
            String name = c0ql.name();
            C0ql c0ql2 = C0ql.DURING_ANR;
            if (c0ql == c0ql2 || c0ql == C0ql.SIGQUIT_RECEIVED_AM_CONFIRMED_MT_BLOCKED || c0ql == C0ql.SIGQUIT_RECEIVED_AM_CONFIRMED_MT_UNBLOCKED || c0ql == C0ql.SIGQUIT_RECEIVED_AM_EXPIRED_MT_BLOCKED || c0ql == C0ql.SIGQUIT_RECEIVED_AM_UNCONFIRMED_MT_BLOCKED || c0ql == C0ql.SIGQUIT_RECEIVED_AM_UNCONFIRMED_MT_UNBLOCKED || c0ql == C0ql.NO_SIGQUIT_AM_CONFIRMED_MT_BLOCKED || c0ql == C0ql.NO_SIGQUIT_AM_CONFIRMED_MT_UNBLOCKED || c0ql == C0ql.ANR_RECOVERED) {
                LogFileState status = getStatus(c0ql);
                appStateLogFile.updateStatus(status);
                if (c0ql == c0ql2 || c0ql == C0ql.SIGQUIT_RECEIVED_AM_UNCONFIRMED_MT_BLOCKED || c0ql == C0ql.NO_SIGQUIT_AM_CONFIRMED_MT_BLOCKED) {
                    sInDuringANR = true;
                    int i = this.subSession + 1;
                    this.subSession = i;
                    this.mAnrData.setSubSession(i);
                    this.mAnrStartedInForeground = isForegroundAppState;
                    if (!this.mFadOnly || isForegroundAppState) {
                        CollectorDataMap A0d = AnonymousClass001.A0d();
                        try {
                            AnonymousClass001.A1I(A0d, ReportField.DETECTION_TIME_S, System.currentTimeMillis() / 1000);
                            A0d.put(ReportField.ANR_STARTED_IN_FOREGROUND_V2, this.mAnrStartedInForeground);
                            A0d.put(ReportField.ANR_STATE, name);
                            AnonymousClass001.A1I(A0d, ReportField.PROCESS_UPTIME, SystemClock.uptimeMillis() - this.mSessionManager.mAppStartTickTimeMs);
                            A0d.put(ReportField.ANR_STATE_SYMBOL, String.valueOf(status.getSymbol()));
                            A0d.put(ReportField.FG_ANR_STATE, Character.toString(readForegroundStateSymbol));
                            A0d.put(ReportField.FG_ANR_ENTITY, appStateParser.getForegroundEntityName(this.mForegroundEntityMapper));
                        } catch (Throwable th) {
                            A0d.put(ReportField.INTERNAL_ERROR, th.getMessage());
                        }
                        if (this.mPauseDuringCollection) {
                            pause();
                        }
                        CollectorManager collectorManager = this.mCollectorManager;
                        ReportCategory reportCategory = ReportCategory.CRITICAL_REPORT;
                        collectorManager.notifyBeforeListeners(this, reportCategory);
                        collectorManager.applyCollectors(this, reportCategory, A0d);
                        collectorManager.notifyAfterListeners(this, reportCategory);
                        if (this.mCollectLargeReports && this.mAnrStartedInForeground && (file = this.mAnrData.mFile) != null) {
                            AttachmentName attachmentName = AttachmentName.ANR_REPORT;
                            ReportCategory reportCategory2 = ReportCategory.LARGE_REPORT;
                            A0d.setAttachment(attachmentName, file, reportCategory2);
                            CollectorManager collectorManager2 = this.mCollectorManager;
                            collectorManager2.notifyBeforeListeners(this, reportCategory2);
                            collectorManager2.applyCollectors(this, reportCategory2, A0d, this.subSession);
                            collectorManager2.notifyAfterListeners(this, reportCategory2);
                        }
                        if (this.mPauseDuringCollection) {
                            resume();
                        }
                    }
                }
            } else if (c0ql == C0ql.NO_ANR_DETECTED) {
                sInDuringANR = false;
                this.mOnLeaveAnrState.onNotify(this, ReportCategory.LARGE_REPORT);
                appStateLogFile.updateStatus(LogFileState.INITIAL);
                this.mAnrStartedInForeground = false;
            } else {
                C0Ki.A0C("lacrima", "Ignored anr state: %s", name);
            }
        }
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public void start() {
        LacrimaAppStateUpdater lacrimaAppStateUpdater = new LacrimaAppStateUpdater();
        sAppStateUpdater = lacrimaAppStateUpdater;
        sDetector = this.mFactory.create(this.mProcessName, lacrimaAppStateUpdater, this.mAnrData);
        this.mPauseDuringCollection = this.mFactory.pauseDuringCollection();
        C0Ki.A0C("lacrima", "Start AnrDetector... %s", AnonymousClass000.A0i(sDetector));
        sDetector.start();
        C0J3.A03(new C0J5() { // from class: com.facebook.errorreporting.lacrima.detector.anr.AnrDetector.1
            @Override // X.C0J5
            public void handleUncaughtException(Thread thread, Throwable th, C0Iz c0Iz) {
                AnrDetector.pause();
            }
        });
    }

    public AnrDetector(SessionManager sessionManager, CollectorManager collectorManager, AnrDetectorFactory anrDetectorFactory, String str, boolean z, boolean z2, Provider provider, C0HV c0hv, CollectorManager.Listener listener) {
        this.mSessionManager = sessionManager;
        this.mCollectorManager = collectorManager;
        this.mFactory = anrDetectorFactory;
        this.mProcessName = str;
        this.mFadOnly = z;
        this.mCollectLargeReports = z2;
        this.mForegroundEntityMapper = c0hv;
        this.mOnLeaveAnrState = listener;
        this.mAnrData = new AnrData(sessionManager, provider);
    }

    public static IANRDetector getAnrDetector() {
        return sDetector;
    }

    public static HasForegroundAppStateUpdater getAppStateUpdater() {
        return sAppStateUpdater;
    }

    private LogFileState getStatus(C0ql c0ql) {
        switch (c0ql) {
            case NO_ANR_DETECTED:
                return LogFileState.INITIAL;
            case DURING_ANR:
            case SIGQUIT_RECEIVED_AM_CONFIRMED_MT_BLOCKED:
                return LogFileState.ANR;
            case ANR_RECOVERED:
            case SIGQUIT_RECEIVED_AM_CONFIRMED_MT_UNBLOCKED:
                return LogFileState.ANR_RECOVERED;
            case SIGQUIT_RECEIVED_AM_UNCONFIRMED_MT_BLOCKED:
                return LogFileState.ANR_SIGQUIT;
            case SIGQUIT_RECEIVED_AM_UNCONFIRMED_MT_UNBLOCKED:
                return LogFileState.ANR_MT_UNBLOCKED;
            case SIGQUIT_RECEIVED_AM_EXPIRED_MT_BLOCKED:
                return LogFileState.ANR_AM_EXPIRED;
            case NO_SIGQUIT_AM_CONFIRMED_MT_BLOCKED:
                return LogFileState.ANR_AM_CONFIRMED;
            case NO_SIGQUIT_AM_CONFIRMED_MT_UNBLOCKED:
                return LogFileState.ANR_AM_CONFIRMED_MT_UNBLOCKED;
            default:
                return LogFileState.NO_STATUS;
        }
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public /* synthetic */ Limiter getLimiter() {
        return null;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public DetectorName getName() {
        return DetectorName.ANR;
    }
}
