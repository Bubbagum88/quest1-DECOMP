package com.facebook.errorreporting.lacrima.mixer.anr;

import X.AnonymousClass001;
import X.C00170Hu;
import X.C0Ki;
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
import java.io.File;
import java.io.FileFilter;

/* loaded from: classes.dex */
public class AnrAppDeathMixer extends BaseMixer {
    public static final String TAG = "lacrima";

    public File getAnrPropFile(File file) {
        File[] listFiles = file.listFiles(new FileFilter() { // from class: com.facebook.errorreporting.lacrima.mixer.anr.AnrAppDeathMixer.1
            @Override // java.io.FileFilter
            public boolean accept(File file2) {
                return file2.getName().startsWith("large_") && file2.getName().endsWith("_anr_prop.txt");
            }
        });
        File file2 = null;
        if (listFiles != null) {
            int i = -1;
            for (File file3 : listFiles) {
                try {
                    int parseInt = Integer.parseInt(file3.getName().replace("large_", "").replace("_anr_prop.txt", ""));
                    if (parseInt > i) {
                        file2 = file3;
                        i = parseInt;
                    }
                } catch (NumberFormatException e) {
                    C0Ki.A0C("lacrima", "Invalid anr report name %s", file3.getName(), e);
                }
            }
        }
        return file2;
    }

    @Override // com.facebook.errorreporting.lacrima.mixer.base.BaseMixer, com.facebook.errorreporting.lacrima.mixer.Mixer
    public void maybeAssembleReport(File file, File file2, ReportCategory reportCategory) {
        if (file2 != null) {
            File A0g = AnonymousClass001.A0g(file2, "critical_anr_prop.txt");
            if (A0g.exists()) {
                A0g.renameTo(AnonymousClass001.A0g(A0g.getParentFile(), "critical_suppl_anr_extra_prop.txt"));
            }
            File anrPropFile = getAnrPropFile(file2);
            if (anrPropFile != null && anrPropFile.exists()) {
                anrPropFile.renameTo(AnonymousClass001.A0g(anrPropFile.getParentFile(), "large_suppl_anr_extra_prop.txt"));
            }
        }
        super.maybeAssembleReport(file, file2, reportCategory);
    }

    @Override // com.facebook.errorreporting.lacrima.mixer.base.BaseMixer
    public BaseMixer.Session crashedInSession() {
        return BaseMixer.Session.PREVIOUS;
    }

    @Override // com.facebook.errorreporting.lacrima.mixer.base.BaseMixer
    public DetectorName getDetectorName() {
        return DetectorName.ANR_APP_DEATH;
    }

    @Override // com.facebook.errorreporting.lacrima.mixer.base.BaseMixer
    public CollectorData getExtraProperties(ReportCategory reportCategory) {
        CollectorDataMap A0d = AnonymousClass001.A0d();
        A0d.put(ReportField.CATEGORY, "anr");
        C00170Hu.A0I(A0d, ReportField.LOG_TYPE, ReportType.ANR, reportCategory.getPrefix());
        return A0d;
    }

    public AnrAppDeathMixer(Application application, MixerPolicy mixerPolicy, ReportAssembler reportAssembler) {
        super(application, mixerPolicy, reportAssembler);
    }
}
