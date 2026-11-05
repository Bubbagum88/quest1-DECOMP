package com.oculus.panelapp.profile;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class HorizonProfileLogging {
    public static void logHorizonProfileEvent(UnifiedTelemetryLogger unifiedTelemetryLogger, String str, String str2, @Nullable String str3) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ProfileLoggingConstants.HORIZON_PROFILE_FALCO_EVENT_NAME);
        analyticsEvent.setExtra("event_flow", str);
        analyticsEvent.setExtra("event_name", str2);
        if (str3 != null) {
            analyticsEvent.setExtra(ProfileLoggingConstants.ENTRY_POINT, str3);
        }
        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public static void logHorizonProfileError(UnifiedTelemetryLogger unifiedTelemetryLogger, String str, String str2, @Nullable String str3, @Nullable String str4) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ProfileLoggingConstants.HORIZON_PROFILE_FALCO_EVENT_NAME);
        analyticsEvent.setExtra("event_flow", str);
        analyticsEvent.setExtra("event_name", str2);
        if (str3 != null) {
            analyticsEvent.setExtra("error_reason", str3);
        }
        if (str4 != null) {
            analyticsEvent.setExtra(ProfileLoggingConstants.ENTRY_POINT, str4);
        }
        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public static void logUsernameUpdateSuccess(UnifiedTelemetryLogger unifiedTelemetryLogger) {
        logHorizonProfileEvent(unifiedTelemetryLogger, ProfileLoggingConstants.EDIT_PROFILE_EVENT_FLOW, ProfileLoggingConstants.UPDATE_USERNAME_SUCCESS_EVENT_NAME, ProfileLoggingConstants.EDIT_PROFILE_ENTRY_POINT);
    }

    public static void logUsernameUpdateError(UnifiedTelemetryLogger unifiedTelemetryLogger, int i) {
        logHorizonProfileError(unifiedTelemetryLogger, ProfileLoggingConstants.EDIT_PROFILE_EVENT_FLOW, ProfileLoggingConstants.UPDATE_USERNAME_ERROR_EVENT_NAME, String.valueOf(i), ProfileLoggingConstants.EDIT_PROFILE_ENTRY_POINT);
    }

    public static void logNameUpdateSuccess(UnifiedTelemetryLogger unifiedTelemetryLogger) {
        logHorizonProfileEvent(unifiedTelemetryLogger, ProfileLoggingConstants.EDIT_PROFILE_EVENT_FLOW, ProfileLoggingConstants.UPDATE_NAME_SUCCESS_EVENT_NAME, ProfileLoggingConstants.EDIT_PROFILE_ENTRY_POINT);
    }

    public static void logNameUpdateError(UnifiedTelemetryLogger unifiedTelemetryLogger, int i) {
        logHorizonProfileError(unifiedTelemetryLogger, ProfileLoggingConstants.EDIT_PROFILE_EVENT_FLOW, ProfileLoggingConstants.UPDATE_NAME_ERROR_EVENT_NAME, String.valueOf(i), ProfileLoggingConstants.EDIT_PROFILE_ENTRY_POINT);
    }
}
