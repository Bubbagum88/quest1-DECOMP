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
class UriMatcher {
    private static final List<String> COMPONENT_NAMES = Collections.unmodifiableList(Arrays.asList("scheme", "authority", "path", "query"));
    private final Map<String, RegexWithNegation> mUriComponentPattern;

    private UriMatcher(Map<String, RegexWithNegation> map) {
        this.mUriComponentPattern = map;
    }

    public boolean match(Uri uri) {
        for (Map.Entry<String, RegexWithNegation> entry : this.mUriComponentPattern.entrySet()) {
            String uriComponentValue = getUriComponentValue(uri, entry.getKey());
            if (uriComponentValue == null || !entry.getValue().match(uriComponentValue)) {
                return false;
            }
        }
        return true;
    }

    public boolean match(JSONObject jSONObject) {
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

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0036  */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static java.lang.String getUriComponentValue(android.net.Uri r4, java.lang.String r5) {
        /*
            int r0 = r5.hashCode()
            r1 = 3
            r2 = 2
            r3 = 1
            switch(r0) {
                case -907987547: goto L2b;
                case 3433509: goto L20;
                case 107944136: goto L15;
                case 1475610435: goto Lb;
                default: goto La;
            }
        La:
            goto L36
        Lb:
            java.lang.String r0 = "authority"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L36
            r5 = 1
            goto L37
        L15:
            java.lang.String r0 = "query"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L36
            r5 = 3
            goto L37
        L20:
            java.lang.String r0 = "path"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L36
            r5 = 2
            goto L37
        L2b:
            java.lang.String r0 = "scheme"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L36
            r5 = 0
            goto L37
        L36:
            r5 = -1
        L37:
            if (r5 == 0) goto L50
            if (r5 == r3) goto L4b
            if (r5 == r2) goto L46
            if (r5 == r1) goto L41
            r4 = 0
            return r4
        L41:
            java.lang.String r4 = r4.getQuery()
            return r4
        L46:
            java.lang.String r4 = r4.getPath()
            return r4
        L4b:
            java.lang.String r4 = r4.getAuthority()
            return r4
        L50:
            java.lang.String r4 = r4.getScheme()
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.UriMatcher.getUriComponentValue(android.net.Uri, java.lang.String):java.lang.String");
    }
}
