package com.facebook.secure.switchoff;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.regex.Pattern;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DeeplinkConfig {
    private final Map<String, Pattern> deeplinkWhitelist;
    private final boolean enforceSchemeAndAuthorityWhitelist;
    private final boolean enforceSchemeWhitelist;

    private DeeplinkConfig(boolean z, boolean z2, Map<String, Pattern> map) {
        this.enforceSchemeWhitelist = z;
        this.enforceSchemeAndAuthorityWhitelist = z2;
        this.deeplinkWhitelist = map;
    }

    public static Map<String, DeeplinkConfig> parseConfig(String str) throws JSONException {
        HashMap map = new HashMap();
        try {
            JSONObject jSONObject = new JSONObject(str);
            Iterator<String> itKeys = jSONObject.keys();
            while (itKeys.hasNext()) {
                String next = itKeys.next();
                JSONObject jSONObject2 = jSONObject.getJSONObject(next);
                boolean z = true;
                boolean z2 = jSONObject2.has("enforce_scheme") && jSONObject2.getBoolean("enforce_scheme");
                if (!jSONObject2.has("enforce_scheme_and_authority") || !jSONObject2.getBoolean("enforce_scheme_and_authority")) {
                    z = false;
                }
                JSONObject jSONObject3 = jSONObject2.getJSONObject("whitelist");
                Iterator<String> itKeys2 = jSONObject3.keys();
                HashMap map2 = new HashMap();
                while (itKeys2.hasNext()) {
                    String next2 = itKeys2.next();
                    map2.put(next2, Pattern.compile(jSONObject3.getString(next2)));
                }
                map.put(next, new DeeplinkConfig(z2, z, map2));
            }
        } catch (JSONException unused) {
        }
        return map;
    }
}
