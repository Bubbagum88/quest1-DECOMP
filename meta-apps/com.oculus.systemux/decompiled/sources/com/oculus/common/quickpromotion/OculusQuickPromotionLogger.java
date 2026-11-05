package com.oculus.common.quickpromotion;

import androidx.annotation.Nullable;
import com.oculus.common.quickpromotion.parcels.QPPromotion;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

/* loaded from: classes.dex */
public class OculusQuickPromotionLogger {
    public static final String EVENT_NAME = "oc_quick_promotion_client_events";
    public static final String KEY_ACTION_NAME = "action_name";
    public static final String KEY_LOGGING_TRACE = "logging_trace";
    public static final String KEY_MESSAGE = "message";
    public static final String KEY_PROMOTION_ID = "promotion_id";
    public static final String KEY_SURFACE_ID = "surface_id";
    public static final String KEY_TRIGGER = "trigger";
    public static final String MODULE_NAME = "quick_promotion";
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public OculusQuickPromotionLogger(UnifiedTelemetryLogger unifiedTelemetryLogger) {
        this.mUnifiedTelemetryLogger = unifiedTelemetryLogger;
    }

    public void logInfo(String str, @Nullable QPPromotion qPPromotion, @Nullable String str2, @Nullable Integer num) {
        this.mUnifiedTelemetryLogger.reportEvent(createEvent("info", qPPromotion, str2, num, str), false);
    }

    public void logError(String str, @Nullable QPPromotion qPPromotion, @Nullable String str2, @Nullable Integer num) {
        this.mUnifiedTelemetryLogger.reportEvent(createEvent("error", qPPromotion, str2, num, str), false);
    }

    public void logPromotionExposed(QPPromotion qPPromotion, String str, Integer num) {
        this.mUnifiedTelemetryLogger.reportEvent(createEvent("exposure", qPPromotion, str, num, null), false);
    }

    public void logPromotionShown(QPPromotion qPPromotion, String str, Integer num) {
        this.mUnifiedTelemetryLogger.reportEvent(createEvent(QuickPromotionController.EVENT_VIEW, qPPromotion, str, num, null), false);
    }

    public void logPromotionAction(QPPromotion qPPromotion, String str, Integer num, String str2) {
        this.mUnifiedTelemetryLogger.reportEvent(createEvent(str2, qPPromotion, str, num, null), false);
    }

    private AnalyticsEvent createEvent(String str, @Nullable QPPromotion qPPromotion, @Nullable String str2, @Nullable Integer num, @Nullable String str3) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("quick_promotion", EVENT_NAME);
        analyticsEvent.setExtra("action_name", str);
        if (qPPromotion != null) {
            analyticsEvent.setExtra("promotion_id", qPPromotion.promotion_id);
            analyticsEvent.setExtra(KEY_LOGGING_TRACE, qPPromotion.logging_data);
        }
        if (str2 != null) {
            analyticsEvent.setExtra("trigger", str2);
        }
        if (num != null) {
            analyticsEvent.setExtra("surface_id", num);
        }
        if (str3 != null) {
            analyticsEvent.setExtra("message", str3);
        }
        return analyticsEvent;
    }
}
