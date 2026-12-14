package com.facebook.errorreporting.lacrima.mixer.javacrash;

import X.AnonymousClass001;
import X.C00170Hu;
import android.app.Application;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorDataMap;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.mixer.MixerPolicy;
import com.facebook.errorreporting.lacrima.mixer.ReportAssembler;
import com.facebook.errorreporting.lacrima.mixer.ReportType;
import com.facebook.errorreporting.lacrima.mixer.base.BaseMixer;

/* loaded from: classes.dex */
public class JavaAppDeathMixer extends BaseMixer {
    @Override // com.facebook.errorreporting.lacrima.mixer.base.BaseMixer
    public BaseMixer.Session crashedInSession() {
        return BaseMixer.Session.PREVIOUS;
    }

    @Override // com.facebook.errorreporting.lacrima.mixer.base.BaseMixer
    public DetectorName getDetectorName() {
        return DetectorName.JAVA_APP_DEATH;
    }

    @Override // com.facebook.errorreporting.lacrima.mixer.base.BaseMixer
    public CollectorData getExtraProperties(ReportCategory reportCategory) {
        CollectorDataMap A0d = AnonymousClass001.A0d();
        C00170Hu.A0I(A0d, ReportField.LOG_TYPE, ReportType.JAVA_CRASH, reportCategory.getPrefix());
        return A0d;
    }

    public JavaAppDeathMixer(Application application, MixerPolicy mixerPolicy, ReportAssembler reportAssembler) {
        super(application, mixerPolicy, reportAssembler);
    }
}
