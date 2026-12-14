package com.facebook.errorreporting.lacrima.config;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C0Ki;
import android.os.Trace;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.mixer.Mixer;
import com.facebook.errorreporting.lacrima.mixer.ReportAssembler;

/* loaded from: classes.dex */
public class DetectorConfig implements EarlyLaterInit {
    public static final String TAG = "lacrima";
    public final CollectorLists mCollectors;
    public final ConfigFactory mFactory;
    public final boolean mImmediateSendReports;
    public final ConfigFactory mMixer;
    public final WhenToInit mWhenToInit;

    public enum WhenToInit {
        EARLY_JAVA,
        EARLY_NATIVE,
        LATER
    }

    @Override // com.facebook.errorreporting.lacrima.config.EarlyLaterInit
    public void earlyInit(LacrimaConfig lacrimaConfig) {
        if (this.mWhenToInit == WhenToInit.EARLY_JAVA) {
            init(lacrimaConfig);
        }
    }

    @Override // com.facebook.errorreporting.lacrima.config.EarlyLaterInit
    public void earlyNativeInit(LacrimaConfig lacrimaConfig) {
        if (this.mWhenToInit == WhenToInit.EARLY_NATIVE) {
            init(lacrimaConfig);
        }
    }

    @Override // com.facebook.errorreporting.lacrima.config.EarlyLaterInit
    public void laterInit(LacrimaConfig lacrimaConfig) {
        if (this.mWhenToInit == WhenToInit.LATER) {
            init(lacrimaConfig);
        }
    }

    public DetectorConfig(ConfigFactory configFactory, WhenToInit whenToInit, boolean z, ConfigFactory configFactory2, CollectorLists collectorLists) {
        this.mFactory = configFactory;
        this.mWhenToInit = whenToInit;
        this.mImmediateSendReports = z;
        this.mMixer = configFactory2;
        this.mCollectors = collectorLists;
    }

    private void init(LacrimaConfig lacrimaConfig) {
        CollectorManager collectorManager = lacrimaConfig.getCollectorManager();
        Detector detector = (Detector) this.mFactory.create(lacrimaConfig);
        if (detector == null || collectorManager == null) {
            C0Ki.A0C("lacrima", "DetectorConfig.init failed (detector): %s", AnonymousClass001.A0t(this));
            return;
        }
        Trace.beginSection(AnonymousClass000.A0k(detector.getName().getName(), AnonymousClass000.A0n("init.")));
        try {
            collectorManager.register(detector);
            if (this.mMixer != null) {
                ReportAssembler A0a = AnonymousClass002.A0a(lacrimaConfig);
                Mixer mixer = (Mixer) this.mMixer.create(lacrimaConfig);
                if (mixer == null) {
                    C0Ki.A0C("lacrima", "DetectorConfig.init failed (mixer): %s", AnonymousClass001.A0t(this));
                } else {
                    A0a.registerMixer(mixer);
                    collectorManager.addAfterListener(detector, ReportCategory.CRITICAL_REPORT, new $$Lambda$LacrimaConfig$6VFsxsDcekP3p8xL9bgLGqaqBn4(lacrimaConfig, this.mImmediateSendReports));
                    collectorManager.addAfterListener(detector, ReportCategory.LARGE_REPORT, new $$Lambda$LacrimaConfig$6VFsxsDcekP3p8xL9bgLGqaqBn4(lacrimaConfig, this.mImmediateSendReports));
                }
            }
            this.mCollectors.apply(detector, collectorManager, lacrimaConfig);
            detector.start();
        } finally {
            Trace.endSection();
        }
    }
}
