package com.facebook.errorreporting.lacrima.collector.critical;

import X.AnonymousClass001;
import X.C0L5;
import android.content.Context;
import android.os.Build;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.last.PreviousSessionHelper;

/* loaded from: classes.dex */
public class AppExitInfoCollector implements Collector {
    public static final String TAG = "lacrima";
    public final Context mContext;
    public final int mPreviousPid = PreviousSessionHelper.getInstance().getPreviousPid();
    public final boolean mShouldIncludeAppExitTrace;

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public void populateData(CollectorData collectorData, ReportCategory reportCategory) {
        int i;
        C0L5 A00;
        if (Build.VERSION.SDK_INT < 30 || (i = this.mPreviousPid) == 0 || (A00 = C0L5.A00(this.mContext, i, this.mShouldIncludeAppExitTrace)) == null) {
            return;
        }
        collectorData.put(ReportField.EXIT_INFO_PID, A00.A02());
        collectorData.put(ReportField.EXIT_INFO_IMPORTANCE, A00.A01());
        collectorData.put(ReportField.EXIT_INFO_DESCRIPTION, A00.A06());
        collectorData.put(ReportField.EXIT_INFO_REASON, A00.A03());
        collectorData.put(ReportField.EXIT_INFO_STATUS, A00.A04());
        AnonymousClass001.A1H(collectorData, ReportField.EXIT_INFO_TIMESTAMP, A00.A05());
        collectorData.put(ReportField.EXIT_INFO_TRACE, A00.A07());
        collectorData.put(ReportField.LMK_REPORT_SUPPORTED, A00.A08());
    }

    public AppExitInfoCollector(Context context, boolean z) {
        this.mContext = context;
        this.mShouldIncludeAppExitTrace = z;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.APP_EXIT_INFO;
    }
}
