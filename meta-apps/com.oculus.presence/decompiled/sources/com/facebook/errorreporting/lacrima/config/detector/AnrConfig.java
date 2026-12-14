package com.facebook.errorreporting.lacrima.config.detector;

import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0HV;
import android.app.Application;
import android.os.Trace;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.collector.critical.AppStateCollector;
import com.facebook.errorreporting.lacrima.collector.critical.GlobalAppStateCollector;
import com.facebook.errorreporting.lacrima.common.AnrStagesListener;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.lifecycle.OnForegroundChangedListener;
import com.facebook.errorreporting.lacrima.config.$$Lambda$LacrimaConfig$6VFsxsDcekP3p8xL9bgLGqaqBn4;
import com.facebook.errorreporting.lacrima.config.ConfigFactory;
import com.facebook.errorreporting.lacrima.config.DetectorConfig;
import com.facebook.errorreporting.lacrima.config.DetectorConfigBuilder;
import com.facebook.errorreporting.lacrima.config.LacrimaConfig;
import com.facebook.errorreporting.lacrima.config.basic.settings.HasAnr;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.anr.AnrDetector;
import com.facebook.errorreporting.lacrima.detector.anr.multisignal.MultiSignalAnrFactory;
import com.facebook.errorreporting.lacrima.detector.lifecycle.ApplicationLifecycleDetector;
import com.facebook.errorreporting.lacrima.mixer.Mixer;
import com.facebook.errorreporting.lacrima.mixer.MixerPolicy;
import com.facebook.errorreporting.lacrima.mixer.anr.AnrMixer;

/* loaded from: classes.dex */
public class AnrConfig {

    /* renamed from: com.facebook.errorreporting.lacrima.config.detector.AnrConfig$4, reason: invalid class name */
    public class AnonymousClass4 implements OnForegroundChangedListener {
        @Override // com.facebook.errorreporting.lacrima.common.lifecycle.OnForegroundChangedListener
        public void onForegroundChanged(boolean z) {
            AnrDetector.HasForegroundAppStateUpdater hasForegroundAppStateUpdater = AnrDetector.sAppStateUpdater;
            if (hasForegroundAppStateUpdater != null) {
                hasForegroundAppStateUpdater.updateForegroundState(z);
            }
        }
    }

    public static OnForegroundChangedListener getLifecycleListener() {
        return new AnonymousClass4();
    }

    public static DetectorConfigBuilder createAnrConfig(Application application, boolean z, HasAnr hasAnr, MixerPolicy mixerPolicy) {
        return createAnrConfig(application, mixerPolicy, z, hasAnr.isAnrCollectLargeReports(), !hasAnr.reportBackgroundANR(), hasAnr.isAnrReportSoftErrors(), hasAnr.isAnrLogOnSignalHandler(), hasAnr.isAnrAvoidMutexOnSignalHandler(), hasAnr.isAnrRecordSignalTime(), hasAnr.notifyJavaOnSigquit(), hasAnr.anrRecoveryTimeoutMs(), hasAnr.getProcessErrorMonitorIntervalMs(), hasAnr.anrRecoveryTimeoutEarlyOsVersionsMs());
    }

    public static DetectorConfigBuilder createAnrConfig(final Application application, final MixerPolicy mixerPolicy, final boolean z, final boolean z2, final boolean z3, final boolean z4, final boolean z5, final boolean z6, final boolean z7, final boolean z8, final int i, final int i2, final int i3) {
        Trace.beginSection("Config.createAnrConfig");
        try {
            DetectorConfigBuilder detectorConfigBuilder = new DetectorConfigBuilder();
            detectorConfigBuilder.mDetectorFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.AnrConfig.3
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Detector create(LacrimaConfig lacrimaConfig) {
                    return new AnrDetector(lacrimaConfig.getSessionManager(), lacrimaConfig.getCollectorManager(), new MultiSignalAnrFactory(application, z, z2, z4, z5, z6, z7, new AnrStagesListener(lacrimaConfig) { // from class: com.facebook.errorreporting.lacrima.config.detector.AnrConfig.3.1
                        public final CollectorManager mCollectorManager;
                        public AnrStagesListener mListener;
                        public final /* synthetic */ LacrimaConfig val$parent;

                        private synchronized AnrStagesListener getListener() {
                            ApplicationLifecycleDetector applicationLifecycleDetector;
                            if (this.mListener == null && (applicationLifecycleDetector = (ApplicationLifecycleDetector) this.mCollectorManager.getDetectorByClass(ApplicationLifecycleDetector.class)) != null) {
                                this.mListener = applicationLifecycleDetector.mAnrStagesListener;
                            }
                            return this.mListener;
                        }

                        {
                            this.val$parent = lacrimaConfig;
                            this.mCollectorManager = lacrimaConfig.getCollectorManager();
                        }

                        @Override // com.facebook.errorreporting.lacrima.common.AnrStagesListener
                        public void onProcessErrorAnr() {
                            AnrStagesListener listener = getListener();
                            if (listener != null) {
                                listener.onProcessErrorAnr();
                            }
                        }

                        @Override // com.facebook.errorreporting.lacrima.common.AnrStagesListener
                        public void onProcessErrorAnrCleared() {
                            AnrStagesListener listener = getListener();
                            if (listener != null) {
                                listener.onProcessErrorAnrCleared();
                            }
                        }

                        @Override // com.facebook.errorreporting.lacrima.common.AnrStagesListener
                        public void onSigquit() {
                            AnrStagesListener listener = getListener();
                            if (listener != null) {
                                listener.onSigquit();
                            }
                        }

                        @Override // com.facebook.errorreporting.lacrima.common.AnrStagesListener
                        public void onSigquitTraces() {
                            AnrStagesListener listener = getListener();
                            if (listener != null) {
                                listener.onSigquitTraces();
                            }
                        }
                    }, z8, i, i2, i3), AnonymousClass003.A0U(lacrimaConfig.mFullProcessNameProvider), z3, z2, lacrimaConfig.mUserIdProvider, (C0HV) lacrimaConfig.getForegroundEntityMapperProvider().get(), new $$Lambda$LacrimaConfig$6VFsxsDcekP3p8xL9bgLGqaqBn4(lacrimaConfig, true));
                }
            };
            detectorConfigBuilder.mWhenToInit = DetectorConfig.WhenToInit.LATER;
            ConfigFactory configFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.AnrConfig.2
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Collector create(LacrimaConfig lacrimaConfig) {
                    return new AppStateCollector(lacrimaConfig.getSessionManager().getSessionDir(), lacrimaConfig.getSessionManager(), (C0HV) lacrimaConfig.getForegroundEntityMapperProvider().get());
                }
            };
            ReportCategory reportCategory = ReportCategory.CRITICAL_REPORT;
            detectorConfigBuilder.addCollector(configFactory, reportCategory);
            detectorConfigBuilder.addCollector(new GlobalAppStateCollector(), reportCategory);
            detectorConfigBuilder.mMixer = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.AnrConfig.1
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Mixer create(LacrimaConfig lacrimaConfig) {
                    return new AnrMixer(application, mixerPolicy, AnonymousClass002.A0a(lacrimaConfig));
                }
            };
            return detectorConfigBuilder;
        } finally {
            Trace.endSection();
        }
    }
}
