package com.oculus.panelapp.people.notifications;

import android.content.Context;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialNotificationsInlineCTALogger {
    public static final String ERROR_MESSAGE = "error_message";
    public static final String EVENT_NAME = "event_name";
    public static final String NOTIF_FBID = "notif_fbid";
    public static final String NOTIF_TYPE = "notif_type";
    public static final String OC_SOCIAL_NOTIF_INLINE_CTA_EVENTS = "oc_social_notif_inline_cta_events";
    public static final String SOCIAL_NOTIF_ACTION_TYPE = "social_notif_action_type";
    public final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public SocialNotificationsInlineCTALogger(Context context) {
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    public void logEvent(SocialNotificationsInlineCTALoggerEventName socialNotificationsInlineCTALoggerEventName, @Nullable String str, @Nullable String str2, SocialNotificationsActionType socialNotificationsActionType, @Nullable String str3) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(OC_SOCIAL_NOTIF_INLINE_CTA_EVENTS);
        analyticsEvent.setExtra("event_name", socialNotificationsInlineCTALoggerEventName.getEventName());
        if (!TextUtils.isEmpty(str)) {
            analyticsEvent.setExtra("notif_type", str);
        }
        if (!TextUtils.isEmpty(str2)) {
            analyticsEvent.setExtra("notif_fbid", str2);
        }
        analyticsEvent.setExtra("social_notif_action_type", socialNotificationsActionType.getActionType());
        if (!TextUtils.isEmpty(str3)) {
            analyticsEvent.setExtra("error_message", str3);
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, true);
    }
}
