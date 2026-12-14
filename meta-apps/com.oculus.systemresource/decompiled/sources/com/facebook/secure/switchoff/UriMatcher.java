package com.facebook.secure.switchoff;

import android.net.Uri;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
final class UriMatcher {
    private static final List<String> COMPONENT_NAMES = Collections.unmodifiableList(Arrays.asList("scheme", "authority", "path", "query"));
    private final Map<String, RegexWithNegation> mUriComponentPattern;

    private UriMatcher(Map<String, RegexWithNegation> map) {
        this.mUriComponentPattern = map;
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public final boolean match(Uri uri) {
        String scheme;
        for (Map.Entry<String, RegexWithNegation> entry : this.mUriComponentPattern.entrySet()) {
            String key = entry.getKey();
            char c = 65535;
            switch (key.hashCode()) {
                case -907987547:
                    if (key.equals("scheme")) {
                        c = 0;
                        break;
                    }
                    break;
                case 3433509:
                    if (key.equals("path")) {
                        c = 2;
                        break;
                    }
                    break;
                case 107944136:
                    if (key.equals("query")) {
                        c = 3;
                        break;
                    }
                    break;
                case 1475610435:
                    if (key.equals("authority")) {
                        c = 1;
                        break;
                    }
                    break;
            }
            if (c == 0) {
                scheme = uri.getScheme();
            } else if (c == 1) {
                scheme = uri.getAuthority();
            } else if (c == 2) {
                scheme = uri.getPath();
            } else {
                scheme = c != 3 ? null : uri.getQuery();
            }
            if (scheme == null || !entry.getValue().match(scheme)) {
                return false;
            }
        }
        return true;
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
