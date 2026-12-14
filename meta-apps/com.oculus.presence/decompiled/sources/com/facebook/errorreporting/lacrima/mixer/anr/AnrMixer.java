package com.facebook.errorreporting.lacrima.mixer.anr;

import X.AnonymousClass001;
import X.C00170Hu;
import android.app.Application;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorDataMap;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.detector.anr.AnrDetector;
import com.facebook.errorreporting.lacrima.mixer.MixerPolicy;
import com.facebook.errorreporting.lacrima.mixer.ReportAssembler;
import com.facebook.errorreporting.lacrima.mixer.ReportType;
import com.facebook.errorreporting.lacrima.mixer.base.BaseMixer;
import java.io.File;

/* loaded from: classes.dex */
public class AnrMixer extends BaseMixer {
    @Override // com.facebook.errorreporting.lacrima.mixer.base.BaseMixer, com.facebook.errorreporting.lacrima.mixer.Mixer
    public void maybeAssembleReport(File file, File file2, ReportCategory reportCategory) {
        if (reportCategory != ReportCategory.LARGE_REPORT || AnrDetector.isDuringANR()) {
            return;
        }
        super.maybeAssembleReport(file, file2, reportCategory);
    }

    @Override // com.facebook.errorreporting.lacrima.mixer.base.BaseMixer
    public BaseMixer.Session crashedInSession() {
        return BaseMixer.Session.CURRENT;
    }

    @Override // com.facebook.errorreporting.lacrima.mixer.base.BaseMixer
    public DetectorName getDetectorName() {
        return DetectorName.ANR;
    }

    @Override // com.facebook.errorreporting.lacrima.mixer.base.BaseMixer
    public CollectorData getExtraProperties(ReportCategory reportCategory) {
        CollectorDataMap A0d = AnonymousClass001.A0d();
        A0d.put(ReportField.CATEGORY, "anr");
        C00170Hu.A0I(A0d, ReportField.LOG_TYPE, ReportType.ANR, reportCategory.getPrefix());
        return A0d;
    }

    public AnrMixer(Application application, MixerPolicy mixerPolicy, ReportAssembler reportAssembler) {
        super(application, mixerPolicy, reportAssembler);
    }
}
