package com.oculus.bugreportservice;

import android.content.Context;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.bugreportservice.Constants;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

/* loaded from: classes.dex */
public class BugReportTelemetry {
    private final UnifiedTelemetryLogger mLogger;

    public BugReportTelemetry(Context context) {
        this.mLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    public void reportEvent(String str, Constants.BugReportRequestType bugReportRequestType, boolean z, long j, String str2) {
        long currentTimeMillis = System.currentTimeMillis();
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_bugreport");
        analyticsEvent.setExtra("report_id", str).setExtra("request_type", bugReportRequestType.name()).setExtra("result", Boolean.valueOf(z)).setExtra("duration", Long.valueOf(getDuration(j, currentTimeMillis))).setExtra("timestamp", Long.valueOf(currentTimeMillis));
        if (!TextUtils.isEmpty(str2)) {
            analyticsEvent.setExtra("error", str2);
        } else if (!z) {
            Log.w("BugReportTelemetry", "No error details");
        }
        this.mLogger.reportEvent(analyticsEvent, true);
    }

    private long getDuration(long j, long j2) {
        if (j <= 0) {
            return 0L;
        }
        return Long.max(0L, j2 - j);
    }
}
