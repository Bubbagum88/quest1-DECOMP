package com.facebook.secure.switchoff;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.regex.Pattern;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class DeeplinkConfig {
    private final Map<String, Pattern> deeplinkWhitelist;
    private final boolean enforceSchemeAndAuthorityWhitelist;
    private final boolean enforceSchemeWhitelist;

    public DeeplinkConfig(boolean z, boolean z2, Map<String, Pattern> map) {
        this.enforceSchemeWhitelist = z;
        this.enforceSchemeAndAuthorityWhitelist = z2;
        this.deeplinkWhitelist = map;
    }

    public static Map<String, DeeplinkConfig> parseConfig(String str) {
        HashMap map = new HashMap();
        try {
            JSONObject jSONObject = new JSONObject(str);
            Iterator itKeys = jSONObject.keys();
            while (itKeys.hasNext()) {
                String str2 = (String) itKeys.next();
                JSONObject jSONObject2 = jSONObject.getJSONObject(str2);
                boolean z = true;
                boolean z2 = jSONObject2.has("enforce_scheme") && jSONObject2.getBoolean("enforce_scheme");
                if (!jSONObject2.has("enforce_scheme_and_authority") || !jSONObject2.getBoolean("enforce_scheme_and_authority")) {
                    z = false;
                }
                JSONObject jSONObject3 = jSONObject2.getJSONObject("whitelist");
                Iterator itKeys2 = jSONObject3.keys();
                HashMap map2 = new HashMap();
                while (itKeys2.hasNext()) {
                    String str3 = (String) itKeys2.next();
                    map2.put(str3, Pattern.compile(jSONObject3.getString(str3)));
                }
                map.put(str2, new DeeplinkConfig(z2, z, map2));
            }
        } catch (JSONException unused) {
        }
        return map;
    }
}
