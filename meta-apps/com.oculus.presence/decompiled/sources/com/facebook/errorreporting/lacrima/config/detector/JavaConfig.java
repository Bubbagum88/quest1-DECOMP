package com.facebook.errorreporting.lacrima.config.detector;

import X.AnonymousClass002;
import X.C0HV;
import X.C0J3;
import android.app.Application;
import android.os.Trace;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.critical.AppStateCollector;
import com.facebook.errorreporting.lacrima.collector.critical.GlobalAppStateCollector;
import com.facebook.errorreporting.lacrima.collector.critical.SystemBootCollector;
import com.facebook.errorreporting.lacrima.collector.large.PermissionsCollector;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.exception.ExceptionAdapter;
import com.facebook.errorreporting.lacrima.common.exception.IdentityExceptionAdapter;
import com.facebook.errorreporting.lacrima.config.ConfigFactory;
import com.facebook.errorreporting.lacrima.config.DetectorConfig;
import com.facebook.errorreporting.lacrima.config.DetectorConfigBuilder;
import com.facebook.errorreporting.lacrima.config.LacrimaConfig;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.javacrash.JavaAppDeathDetector;
import com.facebook.errorreporting.lacrima.detector.javacrash.JavaCrashDetector;
import com.facebook.errorreporting.lacrima.mixer.Mixer;
import com.facebook.errorreporting.lacrima.mixer.MixerPolicy;
import com.facebook.errorreporting.lacrima.mixer.javacrash.JavaAppDeathMixer;
import com.facebook.errorreporting.lacrima.mixer.javacrash.JavaCrashMixer;

/* loaded from: classes.dex */
public class JavaConfig {
    public static DetectorConfigBuilder createJavaAppDeathConfig(final Application application, final MixerPolicy mixerPolicy, final boolean z) {
        Trace.beginSection("Config.createJavaAppDeathConfig");
        try {
            DetectorConfigBuilder detectorConfigBuilder = new DetectorConfigBuilder();
            detectorConfigBuilder.mDetectorFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.JavaConfig.7
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Detector create(LacrimaConfig lacrimaConfig) {
                    return new JavaAppDeathDetector(lacrimaConfig.getSessionManager(), lacrimaConfig.getCollectorManager(), z);
                }
            };
            detectorConfigBuilder.mWhenToInit = DetectorConfig.WhenToInit.EARLY_JAVA;
            detectorConfigBuilder.mImmediateSendReports = true;
            detectorConfigBuilder.addLazyCollector(new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.JavaConfig.6
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Collector create(LacrimaConfig lacrimaConfig) {
                    return new SystemBootCollector(lacrimaConfig.mApplication);
                }

                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public /* bridge */ /* synthetic */ Object create(LacrimaConfig lacrimaConfig) {
                    return new SystemBootCollector(lacrimaConfig.mApplication);
                }
            }, ReportCategory.CRITICAL_REPORT);
            detectorConfigBuilder.mMixer = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.JavaConfig.5
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Mixer create(LacrimaConfig lacrimaConfig) {
                    return new JavaAppDeathMixer(application, mixerPolicy, AnonymousClass002.A0a(lacrimaConfig));
                }
            };
            return detectorConfigBuilder;
        } finally {
            Trace.endSection();
        }
    }

    public static DetectorConfigBuilder createJavaConfig(Application application, MixerPolicy mixerPolicy, boolean z) {
        return createJavaDetectionConfigWithCrashFilter(application, mixerPolicy, z, JavaCrashDetector.DEFAULT_FILTER);
    }

    public static DetectorConfigBuilder createJavaDetectionConfigWithCrashFilter(final Application application, final MixerPolicy mixerPolicy, boolean z, JavaCrashDetector.JavaCrashFilter javaCrashFilter) {
        DetectorConfigBuilder createJavaDetectionConfig = createJavaDetectionConfig(application, z, IdentityExceptionAdapter.IDENTITY, JavaCrashDetector.DEFAULT_FILTER, javaCrashFilter, false);
        createJavaDetectionConfig.mImmediateSendReports = true;
        createJavaDetectionConfig.mMixer = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.JavaConfig.2
            @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
            public Mixer create(LacrimaConfig lacrimaConfig) {
                return new JavaCrashMixer(application, mixerPolicy, AnonymousClass002.A0a(lacrimaConfig));
            }
        };
        createJavaDetectionConfig.addCollector(new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.JavaConfig.1
            @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
            public Collector create(LacrimaConfig lacrimaConfig) {
                return new SystemBootCollector(lacrimaConfig.mApplication);
            }

            @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
            public /* bridge */ /* synthetic */ Object create(LacrimaConfig lacrimaConfig) {
                return new SystemBootCollector(lacrimaConfig.mApplication);
            }
        }, ReportCategory.CRITICAL_REPORT);
        return createJavaDetectionConfig;
    }

    public static DetectorConfigBuilder createJavaDetectionConfig(Application application, final boolean z, final ExceptionAdapter exceptionAdapter, final JavaCrashDetector.JavaCrashFilter javaCrashFilter, final JavaCrashDetector.JavaCrashFilter javaCrashFilter2, final boolean z2) {
        C0J3.A00();
        Trace.beginSection("Config.createJavaDetectionConfig");
        try {
            DetectorConfigBuilder detectorConfigBuilder = new DetectorConfigBuilder();
            detectorConfigBuilder.mDetectorFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.JavaConfig.4
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Detector create(LacrimaConfig lacrimaConfig) {
                    return new JavaCrashDetector(lacrimaConfig.getSessionManager(), lacrimaConfig.getCollectorManager(), z, z2, exceptionAdapter, javaCrashFilter, javaCrashFilter2);
                }
            };
            detectorConfigBuilder.mWhenToInit = DetectorConfig.WhenToInit.EARLY_JAVA;
            ConfigFactory configFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.JavaConfig.3
                @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
                public Collector create(LacrimaConfig lacrimaConfig) {
                    return new AppStateCollector(lacrimaConfig.getSessionManager().getSessionDir(), lacrimaConfig.getSessionManager(), (C0HV) lacrimaConfig.getForegroundEntityMapperProvider().get());
                }
            };
            ReportCategory reportCategory = ReportCategory.CRITICAL_REPORT;
            detectorConfigBuilder.addCollector(configFactory, reportCategory);
            detectorConfigBuilder.addCollector(new GlobalAppStateCollector(), reportCategory);
            detectorConfigBuilder.addCollector(new PermissionsCollector(application), ReportCategory.LARGE_REPORT);
            return detectorConfigBuilder;
        } finally {
            Trace.endSection();
        }
    }
}
