package com.facebook.errorreporting.lacrima.collector.critical;

import X.AnonymousClass001;
import android.os.SystemClock;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.ReportFieldLong;

/* loaded from: classes.dex */
public class TimeInfoCollector implements Collector {
    public long mAppStartUptimeMs;
    public Prefix mPrefix;

    public enum Prefix {
        STARTUP,
        LIFECYCLE
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    public TimeInfoCollector(Prefix prefix, long j) {
        this.mPrefix = prefix;
        this.mAppStartUptimeMs = j;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.TIME_INFO;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public void populateData(CollectorData collectorData, ReportCategory reportCategory) {
        ReportFieldLong reportFieldLong;
        long currentTimeMillis = System.currentTimeMillis();
        long uptimeMillis = SystemClock.uptimeMillis() - this.mAppStartUptimeMs;
        Prefix prefix = this.mPrefix;
        if (prefix == Prefix.STARTUP) {
            AnonymousClass001.A1H(collectorData, ReportField.STARTUP_CLIENT_TIME_MS, currentTimeMillis);
            reportFieldLong = ReportField.STARTUP_DIFF_TIME_MS;
        } else {
            if (prefix != Prefix.LIFECYCLE) {
                return;
            }
            AnonymousClass001.A1H(collectorData, ReportField.LIFECYCLE_CLIENT_TIME_MS, currentTimeMillis);
            reportFieldLong = ReportField.LIFECYCLE_DIFF_TIME_MS;
        }
        AnonymousClass001.A1H(collectorData, reportFieldLong, uptimeMillis);
    }
}
