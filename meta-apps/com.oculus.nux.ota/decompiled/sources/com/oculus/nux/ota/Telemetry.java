package com.oculus.nux.ota;

import android.content.Context;
import android.os.Build;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Calendar;

/* loaded from: classes.dex */
public class Telemetry {
    public static final String FIRST_TIME_NUX_COMPLETE = "first_time_nux_complete";
    public static final String NUX_OTA_ERROR = "nux_ota_error";
    public static final String NUX_OTA_NOTIFIED_ENDPOINT = "nux_ota_notified_endpoint";
    public static final String NUX_OTA_STATE_CHANGED_EVENT = "nux_ota_state_changed";
    private static final String PREFIX = "oculus_mobile_";
    private static UnifiedTelemetryLogger sUnifiedTelemetryLogger;

    public Telemetry(Context context) {
        sUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    public void recordEvent(String str, String str2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(PREFIX + str);
        analyticsEvent.setExtra("message", str2);
        sUnifiedTelemetryLogger.reportEvent(analyticsEvent, true);
    }

    public void recordError(String str) {
        recordEvent(NUX_OTA_ERROR, str);
    }

    public void recordStateChange(NuxOtaState nuxOtaState, NuxOtaState nuxOtaState2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_nux_ota_state_changed");
        analyticsEvent.setExtra("new_state", nuxOtaState.toString());
        analyticsEvent.setExtra("old_state", nuxOtaState2.toString());
        sUnifiedTelemetryLogger.reportEvent(analyticsEvent, true);
    }

    public void recordSkippedFirstTimeNuxComplete() {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_first_time_nux_complete");
        analyticsEvent.setExtra("flow_tags", "[\"SKIP_NUX\"]");
        analyticsEvent.setExtra("is_primary_user", "true");
        analyticsEvent.setExtra("nux_event_id", 9999);
        analyticsEvent.setExtra("nux_flow_type", "SkipNux");
        analyticsEvent.setExtra("serial_number", Build.getSerial());
        Calendar calendar = Calendar.getInstance();
        analyticsEvent.setExtra("timezone_offset", Integer.valueOf((calendar.get(15) + calendar.get(16)) / 60000));
        sUnifiedTelemetryLogger.reportEvent(analyticsEvent, true);
    }
}
