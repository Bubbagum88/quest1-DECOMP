package com.oculus.ocms.locationservices.graphql;

import javax.annotation.Nullable;
import kotlin.C1X6;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class LocationWifiGraphQLParams {
    public static final String COARSE_LOCATION_KEY = "coarse";
    public static final String IP_SIGNALS_KEY = "signals";
    public static final String WIFI_SCAN_OBJECTS_KEY = "wifi";
    public JSONObject mIPParams;
    public JSONArray mWifiParams;

    @Nullable
    public static JSONObject A00(@Nullable C1X6 c1x6, boolean z) throws JSONException {
        if (c1x6 != null) {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("bssid", c1x6.A04);
                jSONObject.put("rssi", c1x6.A02);
                Integer num = c1x6.A00;
                if (num != null) {
                    jSONObject.put("frequency_mhz", num);
                }
                jSONObject.put("timestamp", c1x6.A03);
                jSONObject.put("is_connected", z);
                return jSONObject;
            } catch (JSONException unused) {
            }
        }
        return null;
    }
}
