package com.facebook.secure.switchoff;

import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class UriMatcher {
    public static final List<String> COMPONENT_NAMES = Collections.unmodifiableList(Arrays.asList("scheme", "authority", "path", "query"));
    public final Map<String, RegexWithNegation> mUriComponentPattern;

    public UriMatcher(Map<String, RegexWithNegation> map) {
        this.mUriComponentPattern = map;
    }

    @Nullable
    public static UriMatcher parse(@Nullable JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        try {
            HashMap hashMap = new HashMap();
            for (String str : COMPONENT_NAMES) {
                if (jSONObject.has(str)) {
                    hashMap.put(str, RegexWithNegation.parse(jSONObject.get(str)));
                }
            }
            if (hashMap.isEmpty()) {
                return null;
            }
            return new UriMatcher(hashMap);
        } catch (JSONException unused) {
            return null;
        }
    }
}
