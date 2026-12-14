package com.facebook.secure.switchoff;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.regex.Pattern;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class IntentFieldMatcher {
    private final Map<String, RegexWithNegation> mIntentFieldPattern;
    private final IntentMatcher[] mSelectorIntentMatcher;

    private IntentFieldMatcher(Map<String, RegexWithNegation> map, IntentMatcher[] intentMatcherArr) {
        this.mIntentFieldPattern = map;
        this.mSelectorIntentMatcher = intentMatcherArr;
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x0099, code lost:
    
        return false;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean match(org.json.JSONObject r7, android.content.Intent r8) {
        /*
            r6 = this;
            r0 = 0
            java.util.Map<java.lang.String, com.facebook.secure.switchoff.RegexWithNegation> r1 = r6.mIntentFieldPattern     // Catch: org.json.JSONException -> Lb6
            java.util.Set r1 = r1.entrySet()     // Catch: org.json.JSONException -> Lb6
            java.util.Iterator r1 = r1.iterator()     // Catch: org.json.JSONException -> Lb6
        Lb:
            boolean r2 = r1.hasNext()     // Catch: org.json.JSONException -> Lb6
            r3 = 0
            if (r2 == 0) goto L9a
            java.lang.Object r2 = r1.next()     // Catch: org.json.JSONException -> Lb6
            java.util.Map$Entry r2 = (java.util.Map.Entry) r2     // Catch: org.json.JSONException -> Lb6
            java.lang.Object r4 = r2.getKey()     // Catch: org.json.JSONException -> Lb6
            java.lang.String r4 = (java.lang.String) r4     // Catch: org.json.JSONException -> Lb6
            java.lang.String r5 = "categories"
            boolean r5 = r5.equals(r4)     // Catch: org.json.JSONException -> Lb6
            if (r5 == 0) goto L37
            boolean r5 = r7.has(r4)     // Catch: org.json.JSONException -> Lb6
            if (r5 == 0) goto L30
            org.json.JSONArray r3 = r7.getJSONArray(r4)     // Catch: org.json.JSONException -> Lb6
        L30:
            boolean r2 = matchCategories(r3, r2)     // Catch: org.json.JSONException -> Lb6
            if (r2 != 0) goto Lb
            return r0
        L37:
            java.lang.String r5 = "extra_names"
            boolean r5 = r5.equals(r4)     // Catch: org.json.JSONException -> Lb6
            if (r5 == 0) goto L50
            boolean r5 = r7.has(r4)     // Catch: org.json.JSONException -> Lb6
            if (r5 == 0) goto L49
            org.json.JSONArray r3 = r7.getJSONArray(r4)     // Catch: org.json.JSONException -> Lb6
        L49:
            boolean r2 = r6.matchExtras(r3, r2)     // Catch: org.json.JSONException -> Lb6
            if (r2 != 0) goto Lb
            return r0
        L50:
            java.lang.String r3 = "extra_value_types"
            boolean r3 = r3.equals(r4)     // Catch: org.json.JSONException -> Lb6
            if (r3 == 0) goto L59
            goto Lb
        L59:
            java.lang.String r3 = "flags"
            boolean r3 = r3.equals(r4)     // Catch: org.json.JSONException -> Lb6
            if (r3 == 0) goto L7e
            boolean r3 = r7.has(r4)     // Catch: org.json.JSONException -> Lb6
            if (r3 == 0) goto L6c
            int r3 = r7.getInt(r4)     // Catch: org.json.JSONException -> Lb6
            goto L6d
        L6c:
            r3 = r0
        L6d:
            java.lang.Object r2 = r2.getValue()     // Catch: org.json.JSONException -> Lb6
            com.facebook.secure.switchoff.RegexWithNegation r2 = (com.facebook.secure.switchoff.RegexWithNegation) r2     // Catch: org.json.JSONException -> Lb6
            java.util.regex.Pattern r2 = r2.getPattern()     // Catch: org.json.JSONException -> Lb6
            boolean r2 = matchFlags(r3, r2)     // Catch: org.json.JSONException -> Lb6
            if (r2 != 0) goto Lb
            return r0
        L7e:
            boolean r3 = r7.has(r4)     // Catch: org.json.JSONException -> Lb6
            if (r3 == 0) goto L89
            java.lang.String r3 = r7.getString(r4)     // Catch: org.json.JSONException -> Lb6
            goto L8b
        L89:
            java.lang.String r3 = ""
        L8b:
            if (r3 == 0) goto L99
            java.lang.Object r2 = r2.getValue()     // Catch: org.json.JSONException -> Lb6
            com.facebook.secure.switchoff.RegexWithNegation r2 = (com.facebook.secure.switchoff.RegexWithNegation) r2     // Catch: org.json.JSONException -> Lb6
            boolean r2 = r2.match(r3)     // Catch: org.json.JSONException -> Lb6
            if (r2 != 0) goto Lb
        L99:
            return r0
        L9a:
            com.facebook.secure.switchoff.IntentMatcher[] r6 = r6.mSelectorIntentMatcher
            if (r6 == 0) goto Lb4
            int r7 = r6.length
            if (r7 <= 0) goto Lb4
            if (r8 != 0) goto La4
            return r0
        La4:
            int r7 = r6.length
            r1 = r0
        La6:
            if (r1 >= r7) goto Lb4
            r2 = r6[r1]
            boolean r2 = r2.matchIntentFieldAndUri(r8, r3)
            if (r2 != 0) goto Lb1
            return r0
        Lb1:
            int r1 = r1 + 1
            goto La6
        Lb4:
            r6 = 1
            return r6
        Lb6:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.IntentFieldMatcher.match(org.json.JSONObject, android.content.Intent):boolean");
    }

    public boolean match(JSONObject jSONObject) {
        return match(jSONObject, null);
    }

    public static IntentFieldMatcher parse(JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        HashMap hashMap = new HashMap();
        IntentMatcher[] intentMatcherArr = new IntentMatcher[0];
        try {
            Iterator<String> keys = jSONObject.keys();
            while (keys.hasNext()) {
                String next = keys.next();
                if (!next.equals("selector_config") && jSONObject.has(next)) {
                    hashMap.put(next, RegexWithNegation.parse(jSONObject.get(next)));
                }
            }
            String string = jSONObject.has("selector_config") ? jSONObject.getString("selector_config") : null;
            if (string != null) {
                intentMatcherArr = IntentMatcher.parseConfig(string);
            }
            if (hashMap.isEmpty()) {
                return null;
            }
            return intentMatcherArr.length > 0 ? new IntentFieldMatcher(hashMap, intentMatcherArr) : new IntentFieldMatcher(hashMap, null);
        } catch (IllegalArgumentException | JSONException unused) {
            return null;
        }
    }

    private static boolean matchCategories(JSONArray jSONArray, Map.Entry<String, RegexWithNegation> entry) throws JSONException {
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

    private boolean matchExtras(JSONArray jSONArray, Map.Entry<String, RegexWithNegation> entry) throws JSONException {
        boolean match;
        if (jSONArray == null) {
            return false;
        }
        RegexWithNegation value = entry.getValue();
        RegexWithNegation regexWithNegation = this.mIntentFieldPattern.containsKey("extra_value_types") ? this.mIntentFieldPattern.get("extra_value_types") : null;
        for (int i = 0; i < jSONArray.length(); i++) {
            JSONObject jSONObject = jSONArray.getJSONObject(i);
            String string = jSONObject.has("name") ? jSONObject.getString("name") : "";
            String string2 = jSONObject.has("value_type") ? jSONObject.getString("value_type") : "";
            boolean match2 = value.match(string);
            if (regexWithNegation == null) {
                match = string2.equals("");
            } else {
                match = regexWithNegation.match(string2);
            }
            if (match2 && match) {
                return true;
            }
        }
        return false;
    }

    private static boolean matchFlags(int i, Pattern pattern) {
        try {
            int parseInt = Integer.parseInt(pattern.toString());
            return i == parseInt || (i & parseInt) > 0;
        } catch (NumberFormatException unused) {
            return false;
        }
    }
}
