package com.facebook.errorreporting.lacrima.config;

import X.AnonymousClass000;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.config.DetectorConfig;
import com.facebook.errorreporting.lacrima.detector.Detector;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class DetectorConfigBuilder {
    public ConfigFactory mMixer;
    public ConfigFactory mDetectorFactory = new ConfigFactory() { // from class: com.facebook.errorreporting.lacrima.config.DetectorConfigBuilder.1
        @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
        public Detector create(LacrimaConfig lacrimaConfig) {
            throw AnonymousClass000.A0Z("Missing ConfigFactory<Detector> implementation");
        }

        @Override // com.facebook.errorreporting.lacrima.config.ConfigFactory
        public /* bridge */ /* synthetic */ Object create(LacrimaConfig lacrimaConfig) {
            create(lacrimaConfig);
            throw null;
        }
    };
    public final CollectorLists mCollectors = new CollectorLists();
    public DetectorConfig.WhenToInit mWhenToInit = DetectorConfig.WhenToInit.EARLY_JAVA;
    public boolean mImmediateSendReports = true;

    public DetectorConfigBuilder addAfterListener(ConfigFactory configFactory, ReportCategory reportCategory) {
        if (configFactory != null) {
            this.mCollectors.addAfterListener(configFactory, reportCategory);
        }
        return this;
    }

    public DetectorConfigBuilder addBeforeListener(ConfigFactory configFactory, ReportCategory reportCategory) {
        if (configFactory != null) {
            this.mCollectors.addBeforeListener(configFactory, reportCategory);
        }
        return this;
    }

    public DetectorConfigBuilder addCollector(ConfigFactory configFactory, ReportCategory reportCategory) {
        if (configFactory != null) {
            this.mCollectors.addCollector(configFactory, reportCategory);
        }
        return this;
    }

    public DetectorConfigBuilder addLazyCollector(ConfigFactory configFactory, ReportCategory reportCategory) {
        if (configFactory != null) {
            this.mCollectors.addLazyCollector(configFactory, reportCategory);
        }
        return this;
    }

    public DetectorConfig build() {
        return new DetectorConfig(this.mDetectorFactory, this.mWhenToInit, this.mImmediateSendReports, this.mMixer, this.mCollectors);
    }

    public DetectorConfigBuilder setDetectorFactory(ConfigFactory configFactory) {
        this.mDetectorFactory = configFactory;
        return this;
    }

    public DetectorConfigBuilder setImmediateSendReports(boolean z) {
        this.mImmediateSendReports = z;
        return this;
    }

    public DetectorConfigBuilder setReportMixer(ConfigFactory configFactory) {
        this.mMixer = configFactory;
        return this;
    }

    public DetectorConfigBuilder setWhenToInit(DetectorConfig.WhenToInit whenToInit) {
        this.mWhenToInit = whenToInit;
        return this;
    }

    public DetectorConfigBuilder addCollectors(List list, ReportCategory reportCategory) {
        Iterator it = list.iterator();
        while (it.hasNext()) {
            this.mCollectors.addCollector((ConfigFactory) it.next(), reportCategory);
        }
        return this;
    }

    public DetectorConfigBuilder addLazyCollectors(List list, ReportCategory reportCategory) {
        Iterator it = list.iterator();
        while (it.hasNext()) {
            this.mCollectors.addLazyCollector((ConfigFactory) it.next(), reportCategory);
        }
        return this;
    }

    public DetectorConfigBuilder addDetectionTimeCollector(ConfigFactory configFactory, ReportCategory reportCategory) {
        addLazyCollector(configFactory, reportCategory);
        return this;
    }

    public DetectorConfigBuilder addDetectionTimeCollectors(List list, ReportCategory reportCategory) {
        addLazyCollectors(list, reportCategory);
        return this;
    }

    public DetectorConfigBuilder addCollector(Collector collector, ReportCategory reportCategory) {
        this.mCollectors.addCollector(collector, reportCategory);
        return this;
    }
}
