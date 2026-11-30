package com.facebook.secure.switchoff;

import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
final class UriMatcher {
    private static final List<String> COMPONENT_NAMES = Collections.unmodifiableList(Arrays.asList("scheme", "authority", "path", "query"));
    final Map<String, RegexWithNegation> mUriComponentPattern;

    private UriMatcher(Map<String, RegexWithNegation> map) {
        this.mUriComponentPattern = map;
    }

    public final boolean match(JSONObject jSONObject) {
        try {
            for (Map.Entry<String, RegexWithNegation> entry : this.mUriComponentPattern.entrySet()) {
                String key = entry.getKey();
                RegexWithNegation value = entry.getValue();
                if (!jSONObject.has(key) || !value.match(jSONObject.getString(key))) {
                    return false;
                }
            }
            return true;
        } catch (JSONException unused) {
            return false;
        }
    }

    public static UriMatcher parse(JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        try {
            HashMap map = new HashMap();
            for (String str : COMPONENT_NAMES) {
                if (jSONObject.has(str)) {
                    map.put(str, RegexWithNegation.parse(jSONObject.get(str)));
                }
            }
            if (map.isEmpty()) {
                return null;
            }
            return new UriMatcher(map);
        } catch (JSONException unused) {
            return null;
        }
    }
}
