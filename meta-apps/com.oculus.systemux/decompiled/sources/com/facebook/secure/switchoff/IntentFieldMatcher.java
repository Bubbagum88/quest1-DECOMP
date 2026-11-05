package com.facebook.secure.switchoff;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.regex.Pattern;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class IntentFieldMatcher {

    @Nullable
    private final UriMatcher mClipDataMatcher;
    private final Map<String, RegexWithNegation> mIntentFieldPattern;

    @Nullable
    private final IntentMatcher[] mSelectorIntentMatcher;

    private IntentFieldMatcher(Map<String, RegexWithNegation> map, @Nullable IntentMatcher[] intentMatcherArr, @Nullable UriMatcher uriMatcher) {
        this.mIntentFieldPattern = map;
        this.mSelectorIntentMatcher = intentMatcherArr;
        this.mClipDataMatcher = uriMatcher;
    }

    /* JADX WARN: Code restructure failed: missing block: B:43:0x009e, code lost:
    
        if (r7.mClipDataMatcher == null) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00a4, code lost:
    
        if (r8.has("clip_data") == false) goto L47;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x00a6, code lost:
    
        r8 = r8.getJSONArray("clip_data");
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x00ab, code lost:
    
        r8 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x00b2, code lost:
    
        if (matchClipData(r8, r7.mClipDataMatcher) != false) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00b4, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00b5, code lost:
    
        r8 = r7.mSelectorIntentMatcher;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00b7, code lost:
    
        if (r8 == null) goto L63;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00ba, code lost:
    
        if (r8.length <= 0) goto L90;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00bc, code lost:
    
        if (r9 != null) goto L57;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00be, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00bf, code lost:
    
        r0 = r8.length;
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00c1, code lost:
    
        if (r2 >= r0) goto L88;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x00c9, code lost:
    
        if (r8[r2].matchIntentFieldAndUri(r9, null) != false) goto L62;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x00cb, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x00cc, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x00cf, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:?, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:?, code lost:
    
        return true;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean match(org.json.JSONObject r8, @javax.annotation.Nullable android.content.Intent r9) {
        /*
            r7 = this;
            java.lang.String r0 = "clip_data"
            r1 = 0
            java.util.Map<java.lang.String, com.facebook.secure.switchoff.RegexWithNegation> r2 = r7.mIntentFieldPattern     // Catch: org.json.JSONException -> Ld1
            java.util.Set r2 = r2.entrySet()     // Catch: org.json.JSONException -> Ld1
            java.util.Iterator r2 = r2.iterator()     // Catch: org.json.JSONException -> Ld1
        Ld:
            boolean r3 = r2.hasNext()     // Catch: org.json.JSONException -> Ld1
            r4 = 0
            if (r3 == 0) goto L9c
            java.lang.Object r3 = r2.next()     // Catch: org.json.JSONException -> Ld1
            java.util.Map$Entry r3 = (java.util.Map.Entry) r3     // Catch: org.json.JSONException -> Ld1
            java.lang.Object r5 = r3.getKey()     // Catch: org.json.JSONException -> Ld1
            java.lang.String r5 = (java.lang.String) r5     // Catch: org.json.JSONException -> Ld1
            java.lang.String r6 = "categories"
            boolean r6 = r6.equals(r5)     // Catch: org.json.JSONException -> Ld1
            if (r6 == 0) goto L39
            boolean r6 = r8.has(r5)     // Catch: org.json.JSONException -> Ld1
            if (r6 == 0) goto L32
            org.json.JSONArray r4 = r8.getJSONArray(r5)     // Catch: org.json.JSONException -> Ld1
        L32:
            boolean r3 = matchCategories(r4, r3)     // Catch: org.json.JSONException -> Ld1
            if (r3 != 0) goto Ld
            return r1
        L39:
            java.lang.String r6 = "extra_names"
            boolean r6 = r6.equals(r5)     // Catch: org.json.JSONException -> Ld1
            if (r6 == 0) goto L52
            boolean r6 = r8.has(r5)     // Catch: org.json.JSONException -> Ld1
            if (r6 == 0) goto L4b
            org.json.JSONArray r4 = r8.getJSONArray(r5)     // Catch: org.json.JSONException -> Ld1
        L4b:
            boolean r3 = r7.matchExtras(r4, r3)     // Catch: org.json.JSONException -> Ld1
            if (r3 != 0) goto Ld
            return r1
        L52:
            java.lang.String r4 = "extra_value_types"
            boolean r4 = r4.equals(r5)     // Catch: org.json.JSONException -> Ld1
            if (r4 == 0) goto L5b
            goto Ld
        L5b:
            java.lang.String r4 = "flags"
            boolean r4 = r4.equals(r5)     // Catch: org.json.JSONException -> Ld1
            if (r4 == 0) goto L80
            boolean r4 = r8.has(r5)     // Catch: org.json.JSONException -> Ld1
            if (r4 == 0) goto L6e
            int r4 = r8.getInt(r5)     // Catch: org.json.JSONException -> Ld1
            goto L6f
        L6e:
            r4 = 0
        L6f:
            java.lang.Object r3 = r3.getValue()     // Catch: org.json.JSONException -> Ld1
            com.facebook.secure.switchoff.RegexWithNegation r3 = (com.facebook.secure.switchoff.RegexWithNegation) r3     // Catch: org.json.JSONException -> Ld1
            java.util.regex.Pattern r3 = r3.getPattern()     // Catch: org.json.JSONException -> Ld1
            boolean r3 = matchFlags(r4, r3)     // Catch: org.json.JSONException -> Ld1
            if (r3 != 0) goto Ld
            return r1
        L80:
            boolean r4 = r8.has(r5)     // Catch: org.json.JSONException -> Ld1
            if (r4 == 0) goto L8b
            java.lang.String r4 = r8.getString(r5)     // Catch: org.json.JSONException -> Ld1
            goto L8d
        L8b:
            java.lang.String r4 = ""
        L8d:
            if (r4 == 0) goto L9b
            java.lang.Object r3 = r3.getValue()     // Catch: org.json.JSONException -> Ld1
            com.facebook.secure.switchoff.RegexWithNegation r3 = (com.facebook.secure.switchoff.RegexWithNegation) r3     // Catch: org.json.JSONException -> Ld1
            boolean r3 = r3.match(r4)     // Catch: org.json.JSONException -> Ld1
            if (r3 != 0) goto Ld
        L9b:
            return r1
        L9c:
            com.facebook.secure.switchoff.UriMatcher r2 = r7.mClipDataMatcher     // Catch: org.json.JSONException -> Ld1
            if (r2 == 0) goto Lb5
            boolean r2 = r8.has(r0)     // Catch: org.json.JSONException -> Ld1
            if (r2 == 0) goto Lab
            org.json.JSONArray r8 = r8.getJSONArray(r0)     // Catch: org.json.JSONException -> Ld1
            goto Lac
        Lab:
            r8 = r4
        Lac:
            com.facebook.secure.switchoff.UriMatcher r0 = r7.mClipDataMatcher     // Catch: org.json.JSONException -> Ld1
            boolean r8 = matchClipData(r8, r0)     // Catch: org.json.JSONException -> Ld1
            if (r8 != 0) goto Lb5
            return r1
        Lb5:
            com.facebook.secure.switchoff.IntentMatcher[] r8 = r7.mSelectorIntentMatcher
            if (r8 == 0) goto Lcf
            int r0 = r8.length
            if (r0 <= 0) goto Lcf
            if (r9 != 0) goto Lbf
            return r1
        Lbf:
            int r0 = r8.length
            r2 = 0
        Lc1:
            if (r2 >= r0) goto Lcf
            r3 = r8[r2]
            boolean r3 = r3.matchIntentFieldAndUri(r9, r4)
            if (r3 != 0) goto Lcc
            return r1
        Lcc:
            int r2 = r2 + 1
            goto Lc1
        Lcf:
            r8 = 1
            return r8
        Ld1:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.IntentFieldMatcher.match(org.json.JSONObject, android.content.Intent):boolean");
    }

    public boolean match(JSONObject jSONObject) {
        return match(jSONObject, null);
    }

    @Nullable
    public static IntentFieldMatcher parse(@Nullable JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        HashMap map = new HashMap();
        IntentMatcher[] config = new IntentMatcher[0];
        try {
            Iterator itKeys = jSONObject.keys();
            UriMatcher uriMatcher = null;
            while (itKeys.hasNext()) {
                String str = (String) itKeys.next();
                if (!str.equals("selector_config")) {
                    if (str.equals("clip_data")) {
                        uriMatcher = UriMatcher.parse(jSONObject.getJSONObject("clip_data"));
                    } else if (jSONObject.has(str)) {
                        map.put(str, RegexWithNegation.parse(jSONObject.get(str)));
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

    private static boolean matchCategories(@Nullable JSONArray jSONArray, Map.Entry<String, RegexWithNegation> entry) throws JSONException {
        if (jSONArray == null) {
            return false;
        }
        RegexWithNegation value = entry.getValue();
        for (int i = 0; i < jSONArray.length(); i++) {
            if (value.match(jSONArray.getString(i))) {
                return true;
            }
        }
        return false;
    }

    private boolean matchExtras(@Nullable JSONArray jSONArray, Map.Entry<String, RegexWithNegation> entry) throws JSONException {
        boolean zMatch;
        if (jSONArray == null) {
            return false;
        }
        RegexWithNegation value = entry.getValue();
        RegexWithNegation regexWithNegation = this.mIntentFieldPattern.containsKey("extra_value_types") ? this.mIntentFieldPattern.get("extra_value_types") : null;
        for (int i = 0; i < jSONArray.length(); i++) {
            JSONObject jSONObject = jSONArray.getJSONObject(i);
            String string = jSONObject.has("name") ? jSONObject.getString("name") : "";
            String string2 = jSONObject.has("value_type") ? jSONObject.getString("value_type") : "";
            boolean zMatch2 = value.match(string);
            if (regexWithNegation == null) {
                zMatch = string2.equals("");
            } else {
                zMatch = regexWithNegation.match(string2);
            }
            if (zMatch2 && zMatch) {
                return true;
            }
        }
        return false;
    }

    private static boolean matchFlags(int i, Pattern pattern) throws NumberFormatException {
        try {
            int i2 = Integer.parseInt(pattern.toString());
            return i == i2 || (i & i2) > 0;
        } catch (NumberFormatException unused) {
            return false;
        }
    }

    private static boolean matchClipData(@Nullable JSONArray jSONArray, UriMatcher uriMatcher) {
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
