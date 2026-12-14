package com.facebook.errorreporting.lacrima.config.detector;

import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0J3;
import android.app.Application;
import android.os.Trace;
import com.facebook.breakpad.BreakpadManager;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.critical.SystemBootCollector;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.config.ConfigFactory;
import com.facebook.errorreporting.lacrima.config.DetectorConfig;
import com.facebook.errorreporting.lacrima.config.DetectorConfigBuilder;
import com.facebook.errorreporting.lacrima.config.EarlyLaterInit;
import com.facebook.errorreporting.lacrima.config.LacrimaConfig;
import com.facebook.errorreporting.lacrima.config.basic.settings.HasNative;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.nativecrash.NativeCrashDetector;
import com.facebook.errorreporting.lacrima.mixer.Mixer;
import com.facebook.errorreporting.lacrima.mixer.MixerPolicy;
import com.facebook.errorreporting.lacrima.mixer.nativecrash.NativeCrashMixer;

/* loaded from: classes.dex */
public class NativeConfig {

    /* renamed from: com.facebook.errorreporting.lacrima.config.detector.NativeConfig$1, reason: invalid class name */
    public class AnonymousClass1 implements EarlyLaterInit {
        public final /* synthetic */ Application val$application;
        public final /* synthetic */ long val$bpFlags;
        public final /* synthetic */ boolean val$isCoredumpingEnabled;

        @Override // com.facebook.errorreporting.lacrima.config.EarlyLaterInit
        public void earlyInit(LacrimaConfig lacrimaConfig) {
        }

        public AnonymousClass1(Application application, long j, boolean z) {
            this.val$application = application;
            this.val$bpFlags = j;
            this.val$isCoredumpingEnabled = z;
        }

        @Override // com.facebook.errorreporting.lacrima.config.EarlyLaterInit
        public void earlyNativeInit(LacrimaConfig lacrimaConfig) {
            Trace.beginSection("BreakpadManager.start");
            try {
                String A0U = AnonymousClass003.A0U(lacrimaConfig.mSessionIdProvider);
                BreakpadManager.start(this.val$application, this.val$bpFlags, A0U);
                BreakpadManager.setCustomData(ReportField.ASL_SESSION_ID.mName, A0U, new Object[0]);
                if (!BreakpadManager.isEnabledFatMinidump() && this.val$isCoredumpingEnabled) {
                    BreakpadManager.enableCoreDumping(this.val$application);
                }
            } finally {
                Trace.endSection();
            }
        }

        @Override // com.facebook.errorreporting.lacrima.config.EarlyLaterInit
        public void laterInit(LacrimaConfig lacrimaConfig) {
            C0J3.A00();
        }
    }

    public static EarlyLaterInit breakpadInit(Application application, long j) {
        return new AnonymousClass1(application, j, false);
    }

    public static DetectorConfigBuilder createNativeConfig(final Application application, final MixerPolicy mixerPolicy, final boolean z) {
        DetectorConfigBuilder detectorConfigBuilder = new DetectorConfigBuilder();
        detectorConfigBuilder.mDetectorFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.NativeConfig.5
            @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
            public Detector create(LacrimaConfig lacrimaConfig) {
                return new NativeCrashDetector(application, lacrimaConfig.getSessionManager(), lacrimaConfig.getCollectorManager(), z, false);
            }
        };
        detectorConfigBuilder.mWhenToInit = DetectorConfig.WhenToInit.EARLY_NATIVE;
        ConfigFactory configFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.NativeConfig.4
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
        detectorConfigBuilder.addLazyCollector(new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.NativeConfig.3
            @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
            public Collector create(LacrimaConfig lacrimaConfig) {
                return new SystemBootCollector(lacrimaConfig.mApplication);
            }

            @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
            public /* bridge */ /* synthetic */ Object create(LacrimaConfig lacrimaConfig) {
                return new SystemBootCollector(lacrimaConfig.mApplication);
            }
        }, reportCategory);
        detectorConfigBuilder.mMixer = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.detector.NativeConfig.2
            @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
            public Mixer create(LacrimaConfig lacrimaConfig) {
                return new NativeCrashMixer(application, mixerPolicy, AnonymousClass002.A0a(lacrimaConfig));
            }
        };
        return detectorConfigBuilder;
    }

    public static EarlyLaterInit breakpadInit(Application application, long j, boolean z) {
        return new AnonymousClass1(application, j, z);
    }

    public static DetectorConfigBuilder createNativeConfig(Application application, HasNative hasNative, MixerPolicy mixerPolicy) {
        return createNativeConfig(application, mixerPolicy, !hasNative.reportBackgroundNative());
    }
}
