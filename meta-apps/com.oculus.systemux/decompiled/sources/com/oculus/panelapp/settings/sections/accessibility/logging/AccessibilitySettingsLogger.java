package com.oculus.panelapp.settings.sections.accessibility.logging;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AccessibilitySettingsLogger {
    private static final String ACCESSIBILITY_SETTINGS_CHANGE_EVENT_NAME = "oculus_ax_settings_change";
    private final UnifiedTelemetryLogger logger;

    public AccessibilitySettingsLogger(UnifiedTelemetryLogger unifiedTelemetryLogger) {
        this.logger = unifiedTelemetryLogger;
    }

    public void logSettingsChange(String str, String str2, String str3) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ACCESSIBILITY_SETTINGS_CHANGE_EVENT_NAME);
        analyticsEvent.setExtra("setting_source", "HMD");
        analyticsEvent.setExtra("setting_name", str);
        analyticsEvent.setExtra("previous_value", str2);
        analyticsEvent.setExtra("new_value", str3);
        this.logger.reportEvent(analyticsEvent, false);
    }
}
