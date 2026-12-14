package com.facebook.errorreporting.lacrima.mixer.base;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C0IM;
import android.app.Application;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.voltron.VoltronUtils;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.mixer.Mixer;
import com.facebook.errorreporting.lacrima.mixer.MixerPolicy;
import com.facebook.errorreporting.lacrima.mixer.ReportAssembler;
import java.io.File;
import java.util.ArrayList;
import java.util.Arrays;

/* loaded from: classes.dex */
public abstract class BaseMixer implements Mixer {
    public static final String TAG = "lacrima";
    public final Application mApplication;
    public final MixerPolicy mMixerPolicy;
    public final ReportAssembler mReportAssembler;

    public enum Session {
        PREVIOUS,
        CURRENT
    }

    public abstract Session crashedInSession();

    public abstract DetectorName getDetectorName();

    public abstract CollectorData getExtraProperties(ReportCategory reportCategory);

    private void collectVoltronModuleInfo(CollectorData collectorData, PackageInfo packageInfo) {
        String installedVoltronModuleInfo = VoltronUtils.getInstalledVoltronModuleInfo(this.mApplication, packageInfo);
        if (installedVoltronModuleInfo != null) {
            collectorData.put(ReportField.REPORT_SPLIT_PACKAGE_REVISIONS, installedVoltronModuleInfo);
        }
    }

    @Override // com.facebook.errorreporting.lacrima.mixer.Mixer
    public void maybeAssembleReport(File file, File file2, ReportCategory reportCategory) {
        File[] detectorFiles;
        int length;
        File file3 = file;
        if (crashedInSession() == Session.PREVIOUS) {
            file3 = file2;
        }
        if (file3 == null || file == null || (detectorFiles = this.mReportAssembler.getDetectorFiles(file, getDetectorName(), reportCategory)) == null || (length = detectorFiles.length) == 0) {
            return;
        }
        int i = 0;
        do {
            File file4 = detectorFiles[i];
            if (!this.mReportAssembler.isMarkedAssembled(file, file4.getName())) {
                file4.getName();
                File A0g = AnonymousClass001.A0g(this.mReportAssembler.mReportsDir, ReportAssembler.createReportId(reportCategory, file4.getName()));
                A0g.mkdirs();
                File[] propertyFiles = this.mReportAssembler.getPropertyFiles(file3, reportCategory);
                CollectorData extraProperties = getExtraProperties(reportCategory);
                extraProperties.put(ReportField.REPORT_APK_VERSION_CODE, C0IM.A00());
                extraProperties.put(ReportField.REPORT_BUILD_ID, C0IM.A01());
                extraProperties.put(ReportField.HAS_CONSENT, true);
                String packageName = this.mApplication.getPackageName();
                PackageManager packageManager = this.mApplication.getPackageManager();
                String installerPackageName = packageManager.getInstallerPackageName(packageName);
                if (installerPackageName != null) {
                    extraProperties.put(ReportField.REPORT_INSTALLER_NAME, installerPackageName);
                }
                if (this.mMixerPolicy.collectVoltronModuleRevisions()) {
                    try {
                        collectVoltronModuleInfo(extraProperties, packageManager.getPackageInfo(packageName, 0));
                    } catch (PackageManager.NameNotFoundException unused) {
                    }
                }
                ArrayList A0X = AnonymousClass003.A0X(Arrays.asList(propertyFiles));
                if (!A0X.contains(file4)) {
                    A0X.add(file4);
                }
                ArrayList A0v = AnonymousClass000.A0v();
                for (File file5 : this.mReportAssembler.getAttachmentFiles(file3, reportCategory, true)) {
                    if (!this.mReportAssembler.isMarkedAssembled(file, file5.getName())) {
                        A0v.add(file5);
                    }
                }
                for (File file6 : this.mReportAssembler.getAttachmentFiles(file, reportCategory, false)) {
                    if (!this.mReportAssembler.isMarkedAssembled(file, file6.getName())) {
                        A0v.add(file6);
                    }
                }
                if (!A0v.isEmpty()) {
                    this.mReportAssembler.combineIntoReport(A0v, A0g, AnonymousClass000.A0k(getAttachmentFilename(), AnonymousClass000.A0n(reportCategory.getPrefix())), null);
                }
                A0X.addAll(A0v);
                this.mReportAssembler.combineIntoReport(A0X, A0g, AnonymousClass000.A0k(getReportFilename(), AnonymousClass000.A0n(reportCategory.getPrefix())), extraProperties);
                this.mReportAssembler.markAssembled(file, file4.getName());
                this.mReportAssembler.markAssembled(file, file4.getName().replace("_prop.txt", "_attach.txt"));
            }
            i++;
        } while (i < length);
    }

    public BaseMixer(Application application, MixerPolicy mixerPolicy, ReportAssembler reportAssembler) {
        this.mApplication = application;
        this.mMixerPolicy = mixerPolicy;
        this.mReportAssembler = reportAssembler;
    }

    public String getAttachmentFilename() {
        return AnonymousClass000.A0k("_attach.txt", AnonymousClass000.A0n(getDetectorName().getName()));
    }

    public String getReportFilename() {
        return AnonymousClass000.A0k(ReportAssembler.REPORT_POSTFIX, AnonymousClass000.A0n(getDetectorName().getName()));
    }
}
