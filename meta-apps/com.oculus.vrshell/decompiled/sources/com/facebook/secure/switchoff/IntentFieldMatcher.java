package com.facebook.secure.switchoff;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.regex.Pattern;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class IntentFieldMatcher {
    private final UriMatcher mClipDataMatcher;
    private final Map<String, RegexWithNegation> mIntentFieldPattern;
    private final IntentMatcher[] mSelectorIntentMatcher;

    private IntentFieldMatcher(Map<String, RegexWithNegation> map, IntentMatcher[] intentMatcherArr, UriMatcher uriMatcher) {
        this.mIntentFieldPattern = map;
        this.mSelectorIntentMatcher = intentMatcherArr;
        this.mClipDataMatcher = uriMatcher;
    }

    /* JADX WARN: Code restructure failed: missing block: B:74:0x0110, code lost:
    
        if (r17.mClipDataMatcher == null) goto L82;
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x0116, code lost:
    
        if (r18.has("clip_data") == false) goto L78;
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x0118, code lost:
    
        r1 = r18.getJSONArray("clip_data");
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x011d, code lost:
    
        r1 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x0124, code lost:
    
        if (matchClipData(r1, r17.mClipDataMatcher) != false) goto L82;
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x0126, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x0127, code lost:
    
        r1 = r17.mSelectorIntentMatcher;
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x0129, code lost:
    
        if (r1 == null) goto L94;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x012c, code lost:
    
        if (r1.length <= 0) goto L94;
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x012e, code lost:
    
        if (r19 != null) goto L88;
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:0x0130, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:0x0131, code lost:
    
        r3 = r1.length;
        r4 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x0133, code lost:
    
        if (r4 >= r3) goto L123;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x013b, code lost:
    
        if (r1[r4].matchIntentFieldAndUri(r19, null) != false) goto L93;
     */
    /* JADX WARN: Code restructure failed: missing block: B:92:0x013d, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x013e, code lost:
    
        r4 = r4 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:0x0141, code lost:
    
        return true;
     */
    /* JADX WARN: Removed duplicated region for block: B:100:0x005d A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:103:0x00cb A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:115:0x0017 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:116:0x0017 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean match(org.json.JSONObject r18, android.content.Intent r19) throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 323
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.IntentFieldMatcher.match(org.json.JSONObject, android.content.Intent):boolean");
    }

    public static IntentFieldMatcher parse(JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        HashMap map = new HashMap();
        IntentMatcher[] config = new IntentMatcher[0];
        try {
            Iterator<String> itKeys = jSONObject.keys();
            UriMatcher uriMatcher = null;
            while (itKeys.hasNext()) {
                String next = itKeys.next();
                if (!next.equals("selector_config")) {
                    if (next.equals("clip_data")) {
                        uriMatcher = UriMatcher.parse(jSONObject.getJSONObject("clip_data"));
                    } else if (jSONObject.has(next)) {
                        map.put(next, RegexWithNegation.parse(jSONObject.get(next)));
                    }
                }
            }
            String string = jSONObject.has("selector_config") ? jSONObject.getString("selector_config") : null;
            if (string != null) {
                config = IntentMatcher.parseConfig(string);
            }
            if (map.isEmpty()) {
                return null;
            }
            if (config.length > 0) {
                return new IntentFieldMatcher(map, config, uriMatcher);
            }
            return new IntentFieldMatcher(map, null, uriMatcher);
        } catch (IllegalArgumentException | JSONException unused) {
            return null;
        }
    }

    private static boolean matchFlags(int i, Pattern pattern) throws NumberFormatException {
        try {
            int i2 = Integer.parseInt(pattern.toString());
            return i == i2 || (i & i2) > 0;
        } catch (NumberFormatException unused) {
            return false;
        }
    }

    private static boolean matchClipData(JSONArray jSONArray, UriMatcher uriMatcher) {
        if (jSONArray == null) {
            return false;
        }
        for (int i = 0; i < jSONArray.length(); i++) {
            try {
                if (uriMatcher.match(jSONArray.getJSONObject(i))) {
                    return true;
                }
            } catch (JSONException unused) {
            }
        }
        return false;
    }
}
