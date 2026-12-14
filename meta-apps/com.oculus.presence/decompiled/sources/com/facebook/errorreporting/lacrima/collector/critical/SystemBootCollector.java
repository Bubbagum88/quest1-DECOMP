package com.facebook.errorreporting.lacrima.collector.critical;

import X.AnonymousClass001;
import android.app.Application;
import android.os.SystemClock;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.ReportFieldLong;
import com.facebook.errorreporting.lacrima.common.prefs.PrefsSimpleStorage;
import java.util.Calendar;

/* loaded from: classes.dex */
public class SystemBootCollector implements Collector {
    public Application mApplication;

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public void populateData(CollectorData collectorData, ReportCategory reportCategory) {
        PrefsSimpleStorage prefsSimpleStorage = PrefsSimpleStorage.get(this.mApplication);
        AnonymousClass001.A1H(collectorData, ReportField.LAST_BOOT_TIME_S, (Calendar.getInstance().getTimeInMillis() - SystemClock.elapsedRealtime()) / 1000);
        ReportFieldLong reportFieldLong = ReportField.LAST_BOOT_COMPLETED_S;
        String value = prefsSimpleStorage.getValue(reportFieldLong.mName, "0");
        if (value != null) {
            AnonymousClass001.A1H(collectorData, reportFieldLong, Long.parseLong(value));
        }
        ReportFieldLong reportFieldLong2 = ReportField.LAST_DEVICE_SHUTDOWN_S;
        String value2 = prefsSimpleStorage.getValue(reportFieldLong2.mName, "0");
        if (value2 != null) {
            AnonymousClass001.A1H(collectorData, reportFieldLong2, Long.parseLong(value2));
        }
    }

    public SystemBootCollector(Application application) {
        this.mApplication = application;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.SYSTEM_BOOT;
    }
}
