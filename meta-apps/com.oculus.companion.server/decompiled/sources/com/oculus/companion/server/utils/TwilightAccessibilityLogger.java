package com.oculus.companion.server.utils;

import android.content.Context;
import android.util.Log;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

/* loaded from: classes.dex */
public class TwilightAccessibilityLogger {
    private static final String TAG = "TwilightAccessibilityLogger";
    private final UnifiedTelemetryLogger logger;

    public TwilightAccessibilityLogger(Context context) {
        this.logger = UnifiedTelemetryLogger.getInstance(context);
    }

    public void log(String str, String str2, String str3) {
        Log.d(TAG, "Logging twilight accessibility data for setting " + str);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_ax_settings_change");
        analyticsEvent.setExtra("setting_source", "Twilight");
        analyticsEvent.setExtra("setting_name", str);
        analyticsEvent.setExtra("previous_value", str2);
        analyticsEvent.setExtra("new_value", str3);
        this.logger.reportEvent(analyticsEvent, false);
    }
}
