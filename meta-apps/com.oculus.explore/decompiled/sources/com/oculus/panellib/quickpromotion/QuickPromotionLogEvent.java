package com.oculus.panellib.quickpromotion;

import android.content.Context;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class QuickPromotionLogEvent {
    public static final String EVENT_ACTION = "click";
    public static final String EVENT_EXPOSURE = "qp_exposure";
    public static final String EVENT_HOLDOUT_EXPOSURE = "qp_holdout_exposure";
    public static final String EVENT_VIEW = "view";
    public static final String KEY_EVENT_NAME = "name";
    public static final String KEY_INSTANCE_LOG_DATA = "instance_log_data";
    public static final String KEY_MODULE = "module";
    public static final String KEY_OBJECT_ID = "object_id";
    public static final String KEY_PROMOTION_ID = "promotion_id";
    public static final String KEY_TRIGGER = "trigger";
    public static final String VALUE_MODULE = "quick_promotion";
    private final Context mContext;
    private final String mEventName;
    private final HashMap<String, String> mPayload;

    private QuickPromotionLogEvent addExtra(String str, String str2) {
        this.mPayload.put(str, str2);
        return this;
    }

    private void log() {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(this.mEventName);
        for (Map.Entry<String, String> entry : this.mPayload.entrySet()) {
            analyticsEvent.setExtra(entry.getKey(), entry.getValue());
        }
        UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(analyticsEvent, false);
    }

    public static void logHoldoutExposureEvent(Context context, String str, String str2, String str3) {
        new QuickPromotionLogEvent(context, EVENT_HOLDOUT_EXPOSURE).addExtra(KEY_PROMOTION_ID, str).addExtra(KEY_TRIGGER, str2).addExtra(KEY_INSTANCE_LOG_DATA, str3).log();
    }

    public static void logExposureEvent(Context context, String str, String str2, String str3) {
        new QuickPromotionLogEvent(context, EVENT_EXPOSURE).addExtra(KEY_PROMOTION_ID, str).addExtra(KEY_TRIGGER, str2).addExtra(KEY_INSTANCE_LOG_DATA, str3).log();
    }

    public static void logViewEvent(Context context, String str, String str2, String str3) {
        new QuickPromotionLogEvent(context, EVENT_VIEW).addExtra(KEY_PROMOTION_ID, str).addExtra(KEY_TRIGGER, str2).addExtra(KEY_INSTANCE_LOG_DATA, str3).log();
    }

    public static void logClickEvent(Context context, String str, String str2, String str3, String str4) {
        new QuickPromotionLogEvent(context, EVENT_ACTION).addExtra(KEY_PROMOTION_ID, str).addExtra(KEY_TRIGGER, str2).addExtra(KEY_INSTANCE_LOG_DATA, str3).addExtra(KEY_OBJECT_ID, str4).log();
    }

    private QuickPromotionLogEvent(Context context, String str) {
        HashMap<String, String> hashMap = new HashMap<>();
        this.mPayload = hashMap;
        this.mContext = context;
        this.mEventName = str;
        hashMap.put(KEY_MODULE, VALUE_MODULE);
    }

    public String toString() {
        return this.mPayload.toString();
    }
}
