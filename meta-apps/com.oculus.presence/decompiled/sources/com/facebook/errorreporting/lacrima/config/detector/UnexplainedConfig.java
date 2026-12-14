package com.facebook.errorreporting.lacrima.config.detector;

import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C0HV;
import android.app.Application;
import android.os.Trace;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.critical.SystemBootCollector;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.config.ConfigFactory;
import com.facebook.errorreporting.lacrima.config.DetectorConfig;
import com.facebook.errorreporting.lacrima.config.DetectorConfigBuilder;
import com.facebook.errorreporting.lacrima.config.LacrimaConfig;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.unexplainedappdeath.UnexplainedAppDeathDetector;
import com.facebook.errorreporting.lacrima.mixer.Mixer;
import com.facebook.errorreporting.lacrima.mixer.MixerPolicy;
import com.facebook.errorreporting.lacrima.mixer.unexplainedappdeath.UnexplainedAppDeathMixer;

/* loaded from: classes.dex */
public class UnexplainedConfig {
    public static DetectorConfigBuilder createUnexplainedConfig(Application application, MixerPolicy mixerPolicy) {
        return createUnexplainedConfig(application, mixerPolicy, false, true, true, false, false);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x001b, code lost:
    
        if (r9.isBlackBoxUfadCollectionEnabled() != false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.facebook.errorreporting.lacrima.config.DetectorConfigBuilder createUnexplainedConfig(android.app.Application r7, boolean r8, com.facebook.errorreporting.lacrima.config.basic.settings.HasUnexplained r9, com.facebook.errorreporting.lacrima.mixer.MixerPolicy r10) {
        /*
            boolean r0 = r9.reportBackgroundUnexplainedIfHasBeenForeground()
            r3 = r0 ^ 1
            boolean r0 = r9.reportBackgroundUnexplained()
            r4 = r0 ^ 1
            boolean r5 = r9.shouldConsiderStartupUfadAsForeground()
            boolean r0 = r9.runUnexplainedDetectorOnNativeInit()
            if (r0 != 0) goto L1d
            boolean r0 = r9.isBlackBoxUfadCollectionEnabled()
            r6 = 0
            if (r0 == 0) goto L1e
        L1d:
            r6 = 1
        L1e:
            r0 = r7
            r2 = r8
            r1 = r10
            com.facebook.errorreporting.lacrima.config.DetectorConfigBuilder r0 = createUnexplainedConfig(r0, r1, r2, r3, r4, r5, r6)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.config.detector.UnexplainedConfig.createUnexplainedConfig(android.app.Application, boolean, com.facebook.errorreporting.lacrima.config.basic.settings.HasUnexplained, com.facebook.errorreporting.lacrima.mixer.MixerPolicy):com.facebook.errorreporting.lacrima.config.DetectorConfigBuilder");
    }

    public static DetectorConfigBuilder createUnexplainedConfig(final Application application, final MixerPolicy mixerPolicy, final boolean z, final boolean z2, final boolean z3, final boolean z4, boolean z5) {
        DetectorConfig.WhenToInit whenToInit;
        Trace.beginSection("Config.createUnexplainedConfig");
        try {
            DetectorConfigBuilder detectorConfigBuilder = new DetectorConfigBuilder();
            detectorConfigBuilder.mDetectorFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.UnexplainedConfig.4
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Detector create(LacrimaConfig lacrimaConfig) {
                    return new UnexplainedAppDeathDetector(lacrimaConfig.getSessionManager(), lacrimaConfig.getCollectorManager(), (C0HV) lacrimaConfig.getForegroundEntityMapperProvider().get(), z2, z3, z4) { // from class: com.facebook.errorreporting.lacrima.config.detector.UnexplainedConfig.4.1
                        @Override // com.facebook.errorreporting.lacrima.detector.unexplainedappdeath.UnexplainedAppDeathDetector, com.facebook.errorreporting.lacrima.detector.Detector
                        public void start() {
                            if (z) {
                                startDryRun();
                            } else {
                                super.start();
                            }
                        }
                    };
                }
            };
            if (!z5) {
                whenToInit = DetectorConfig.WhenToInit.EARLY_JAVA;
            } else {
                whenToInit = DetectorConfig.WhenToInit.EARLY_NATIVE;
            }
            detectorConfigBuilder.mWhenToInit = whenToInit;
            ConfigFactory configFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.UnexplainedConfig.3
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Collector create(LacrimaConfig lacrimaConfig) {
                    return AnonymousClass001.A0e(lacrimaConfig);
                }

                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public /* bridge */ /* synthetic */ Object create(LacrimaConfig lacrimaConfig) {
                    return AnonymousClass001.A0e(lacrimaConfig);
                }
            };
            ReportCategory reportCategory = ReportCategory.CRITICAL_REPORT;
            detectorConfigBuilder.addLazyCollector(configFactory, reportCategory);
            detectorConfigBuilder.addLazyCollector(new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.UnexplainedConfig.2
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Collector create(LacrimaConfig lacrimaConfig) {
                    return new SystemBootCollector(lacrimaConfig.mApplication);
                }

                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public /* bridge */ /* synthetic */ Object create(LacrimaConfig lacrimaConfig) {
                    return new SystemBootCollector(lacrimaConfig.mApplication);
                }
            }, reportCategory);
            detectorConfigBuilder.mMixer = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.UnexplainedConfig.1
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Mixer create(LacrimaConfig lacrimaConfig) {
                    return new UnexplainedAppDeathMixer(application, mixerPolicy, AnonymousClass002.A0a(lacrimaConfig));
                }
            };
            return detectorConfigBuilder;
        } finally {
            Trace.endSection();
        }
    }
}
