package com.facebook.internal;

import android.content.Context;
import com.facebook.LoggingBehavior;
import java.util.HashMap;
import java.util.Map;
import kotlin.AnonymousClass001;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class AppEventsLoggerUtility {
    public static final Map<GraphAPIActivityType, String> API_ACTIVITY_TYPE_TO_STRING = new HashMap<GraphAPIActivityType, String>() { // from class: com.facebook.internal.AppEventsLoggerUtility.1
        {
            put(GraphAPIActivityType.MOBILE_INSTALL_EVENT, "MOBILE_APP_INSTALL");
            put(GraphAPIActivityType.CUSTOM_APP_EVENTS, "CUSTOM_APP_EVENTS");
        }
    };

    public enum GraphAPIActivityType {
        MOBILE_INSTALL_EVENT,
        CUSTOM_APP_EVENTS
    }

    public static JSONObject getJSONObjectForGraphAPICall(GraphAPIActivityType graphAPIActivityType, AttributionIdentifiers attributionIdentifiers, String str, boolean z, Context context) throws JSONException {
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        jSONObjectA05.put("event", API_ACTIVITY_TYPE_TO_STRING.get(graphAPIActivityType));
        Utility.setAppEventAttributionParameters(jSONObjectA05, attributionIdentifiers, str, z);
        try {
            Utility.setAppEventExtendedDeviceInfoParameters(jSONObjectA05, context);
        } catch (Exception e) {
            LoggingBehavior loggingBehavior = LoggingBehavior.APP_EVENTS;
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = e.toString();
            Logger.log(loggingBehavior, "AppEvents", "Fetching extended device info parameters failed: '%s'", objArrA08);
        }
        jSONObjectA05.put("application_package_name", context.getPackageName());
        return jSONObjectA05;
    }
}
