package com.oculus.panellib.quickpromotion;

import android.content.Context;
import android.text.TextUtils;
import com.oculus.modules.QuickExperimentsModuleImpl;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class QuickPromotionLogging {
    private static final String CONFIG_EVENT_NAME = "oc_quick_promotion_client_events";
    private static final String KEY_ACTION_NAME = "action_name";
    private static final String KEY_LOGGING_TRACE = "logging_trace";
    private static final String KEY_MESSAGE = "message";
    private static final String KEY_PROMOTION_ID = "promotion_id";
    private static final String KEY_SURFACE_ID = "surface_id";
    private static final String KEY_TRIGGER = "trigger";
    private static boolean sIsInitialized;
    private static UnifiedTelemetryLogger sUnifiedTelemetryLogger;

    public static void init(Context context) {
        if (sIsInitialized) {
            return;
        }
        sIsInitialized = true;
        sUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    private static void reportEvent(String str, HashMap<String, String> hashMap) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
        if (hashMap != null) {
            for (Map.Entry<String, String> entry : hashMap.entrySet()) {
                String value = entry.getValue();
                if (!TextUtils.isEmpty(value)) {
                    analyticsEvent.setExtra(entry.getKey(), value);
                }
            }
        }
        sUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public static void logPromotionHoldoutExposure(String str, int i, String str2, String str3) {
        HashMap hashMap = new HashMap();
        hashMap.put("action_name", "holdout_exposure");
        hashMap.put("promotion_id", str);
        hashMap.put("surface_id", Integer.toString(i));
        hashMap.put("trigger", str2);
        hashMap.put(KEY_LOGGING_TRACE, str3);
        reportEvent(CONFIG_EVENT_NAME, hashMap);
    }

    public static void logPromotionExposure(String str, int i, String str2, String str3) {
        HashMap hashMap = new HashMap();
        hashMap.put("action_name", "exposure");
        hashMap.put("promotion_id", str);
        hashMap.put("surface_id", Integer.toString(i));
        hashMap.put("trigger", str2);
        hashMap.put(KEY_LOGGING_TRACE, str3);
        reportEvent(CONFIG_EVENT_NAME, hashMap);
    }

    public static void logPromotionImpression(String str, int i, String str2, String str3) {
        HashMap hashMap = new HashMap();
        hashMap.put("action_name", "impression");
        hashMap.put("promotion_id", str);
        hashMap.put("surface_id", Integer.toString(i));
        hashMap.put("trigger", str2);
        hashMap.put(KEY_LOGGING_TRACE, str3);
        reportEvent(CONFIG_EVENT_NAME, hashMap);
    }

    public static void logPromotionAction(String str, String str2, int i, String str3, String str4) {
        HashMap hashMap = new HashMap();
        hashMap.put("action_name", str);
        hashMap.put("promotion_id", str2);
        hashMap.put("surface_id", Integer.toString(i));
        hashMap.put("trigger", str3);
        hashMap.put(KEY_LOGGING_TRACE, str4);
        reportEvent(CONFIG_EVENT_NAME, hashMap);
    }

    public static void logOverallFetchStart() {
        HashMap hashMap = new HashMap();
        hashMap.put("action_name", "info");
        hashMap.put("message", "overall_fetch_started");
        reportEvent(CONFIG_EVENT_NAME, hashMap);
    }

    public static void logOverallFetchFailure(String str, String str2) {
        HashMap hashMap = new HashMap();
        hashMap.put("action_name", QuickExperimentsModuleImpl.CONFIG_ERROR);
        hashMap.put("message", String.format("overall_fetch_failed: %s : %s", str, str2));
        reportEvent(CONFIG_EVENT_NAME, hashMap);
    }

    public static void logOverallFetchSuccess() {
        HashMap hashMap = new HashMap();
        hashMap.put("action_name", "info");
        hashMap.put("message", "overall_fetch_completed");
        reportEvent(CONFIG_EVENT_NAME, hashMap);
    }

    public static void logPromotionFetchStart(int i, String str) {
        HashMap hashMap = new HashMap();
        hashMap.put("action_name", "info");
        hashMap.put("message", "fetch_started");
        hashMap.put("surface_id", Integer.toString(i));
        hashMap.put("trigger", str);
        reportEvent(CONFIG_EVENT_NAME, hashMap);
    }

    public static void logPromotionFetchFailure(int i, String str, String str2, String str3) {
        HashMap hashMap = new HashMap();
        hashMap.put("action_name", QuickExperimentsModuleImpl.CONFIG_ERROR);
        hashMap.put("message", String.format("fetch_failed: %s : %s", str2, str3));
        hashMap.put("surface_id", Integer.toString(i));
        hashMap.put("trigger", str);
        reportEvent(CONFIG_EVENT_NAME, hashMap);
    }

    public static void logPromotionFetchSuccess(int i, String str) {
        HashMap hashMap = new HashMap();
        hashMap.put("action_name", "info");
        hashMap.put("message", "fetch_completed");
        hashMap.put("surface_id", Integer.toString(i));
        hashMap.put("trigger", str);
        reportEvent(CONFIG_EVENT_NAME, hashMap);
    }
}
