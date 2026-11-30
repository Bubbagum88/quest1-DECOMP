package com.oculus.common.tripwires;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TripWireManager {
    public static void tripWire(UnifiedTelemetryLogger unifiedTelemetryLogger, String str, String str2, String str3) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_vrshell_trip_wire");
        analyticsEvent.setExtra("trip_wire_name", str);
        analyticsEvent.setExtra("trip_wire_category", str2);
        analyticsEvent.setExtra("trip_wire_count", 1);
        if (!TextUtils.isEmpty(str3)) {
            analyticsEvent.setExtra("trip_wire_details", str3);
        }
        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public static String parseSocialLoggingId(String str) {
        if (str == null || !str.contains("ovr_social_launch")) {
            return null;
        }
        try {
            return new JSONObject(str).getJSONObject("ovr_social_launch").optString("tracking_id", "<malformed>");
        } catch (JSONException unused) {
            return "<malformed>";
        }
    }

    public static void tripWireReceiveSocialLaunch(UnifiedTelemetryLogger unifiedTelemetryLogger, String str) throws JSONException {
        String socialLoggingId = parseSocialLoggingId(str);
        if (TextUtils.isEmpty(socialLoggingId)) {
            return;
        }
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("tracking_id", socialLoggingId);
            jSONObject.put("original_command", str);
        } catch (JSONException unused) {
        }
        tripWire(unifiedTelemetryLogger, "SocialLaunch::Received", "feature_usage", jSONObject.toString());
    }
}
