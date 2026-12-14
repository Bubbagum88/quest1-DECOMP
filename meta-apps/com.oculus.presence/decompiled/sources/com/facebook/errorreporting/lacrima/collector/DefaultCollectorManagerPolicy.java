package com.facebook.errorreporting.lacrima.collector;

import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.propertyfile.PropertyFiles;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.session.SessionManager;

/* loaded from: classes.dex */
public class DefaultCollectorManagerPolicy implements CollectorManagerPolicy {
    @Override // com.facebook.errorreporting.lacrima.collector.CollectorManagerPolicy
    public String getFilePoolName(DetectorName detectorName, ReportCategory reportCategory) {
        if (detectorName.equals(DetectorName.STARTUP) || detectorName.equals(DetectorName.PERIODIC_MEMORY) || detectorName.equals(DetectorName.PERIODIC_BATTERY) || detectorName.equals(DetectorName.CUSTOM_DATA) || detectorName.equals(DetectorName.APP_LIFECYCLE)) {
            return PropertyFiles.CRITICAL_PERF;
        }
        boolean equals = detectorName.equals(DetectorName.JAVA);
        ReportCategory reportCategory2 = ReportCategory.CRITICAL_REPORT;
        if (equals) {
            if (reportCategory == reportCategory2) {
                return PropertyFiles.CRITICAL_PERF;
            }
        } else if (reportCategory != reportCategory2) {
            return null;
        }
        return SessionManager.FILE_POOL_COLLECTORS;
    }
}
