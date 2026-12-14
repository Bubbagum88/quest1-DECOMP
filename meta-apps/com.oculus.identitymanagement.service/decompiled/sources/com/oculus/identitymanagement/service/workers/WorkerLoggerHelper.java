package com.oculus.identitymanagement.service.workers;

import android.content.Context;
import android.util.Log;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

/* loaded from: classes.dex */
public abstract class WorkerLoggerHelper {
    private static final String TAG = "WorkerLoggerHelper";

    public static void logSuccess(Context context, String str) {
        Log.d(TAG, "log success for " + str);
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_parental_supervision");
        analyticsEvent.setExtra("event_name", str + "_success");
        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public static void logFailure(Context context, String str) {
        Log.d(TAG, "log failure for " + str);
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_parental_supervision");
        analyticsEvent.setExtra("event_name", str + "_failed");
        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }
}
