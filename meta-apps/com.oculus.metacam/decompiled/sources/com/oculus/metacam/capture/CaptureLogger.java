package com.oculus.metacam.capture;

import android.content.Context;
import com.facebook.proxygen.TraceFieldType;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Map;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class CaptureLogger {
    public final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public CaptureLogger(Context context) {
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance();
        this.mUnifiedTelemetryLogger = unifiedTelemetryLogger;
        unifiedTelemetryLogger.init(context);
    }

    public void logFailureEvent(String str, Throwable th, String str2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_capture_failed");
        analyticsEvent.setExtra(TraceFieldType.AdhocEventName, str);
        String message = th.getMessage();
        AnalyticsEvent extra = analyticsEvent.setExtra("error_class", th.getClass().getName());
        if (message == null) {
            message = "null";
        }
        extra.setExtra("error_message", message);
        analyticsEvent.setExtra("severity", str2);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logQPLEvent(String str, int i, @Nullable String str2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
        analyticsEvent.setExtra("marker_id", Integer.valueOf(i));
        if (str2 != null) {
            analyticsEvent.setExtra("point_name", str2);
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logSuccessEvent(String str) {
        this.mUnifiedTelemetryLogger.reportEvent(new AnalyticsEvent(str), false);
    }

    public void logWaterfallEvent(String str, @Nullable Map<String, String> map) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_capture_waterfall_event");
        if (map != null) {
            for (Map.Entry<String, String> entry : map.entrySet()) {
                analyticsEvent.setExtra(entry.getKey(), entry.getValue() == null ? "null" : entry.getValue());
            }
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }
}
