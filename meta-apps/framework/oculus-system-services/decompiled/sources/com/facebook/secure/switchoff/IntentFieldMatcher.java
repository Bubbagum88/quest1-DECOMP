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
    private static final String CONFIG_FIELD_EXTRA_VALUE_TYPES = "extra_value_types";
    private static final String EXTRA_NAME = "name";
    private static final String EXTRA_VALUE_TYPE = "value_type";
    private static final String INTENT_FIELD_CATEGORIES = "categories";
    private static final String INTENT_FIELD_EXTRA_NAMES = "extra_names";
    private static final String INTENT_FIELD_FLAGS = "flags";
    private static final String SELECTOR_CONFIG = "selector_config";
    private final Map<String, RegexWithNegation> mIntentFieldPattern;

    @Nullable
    private final IntentMatcher[] mSelectorIntentMatcher;

    private IntentFieldMatcher(Map<String, RegexWithNegation> intentFieldPattern, @Nullable IntentMatcher[] selectorIntentMatcher) {
        this.mIntentFieldPattern = intentFieldPattern;
        this.mSelectorIntentMatcher = selectorIntentMatcher;
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x00a3, code lost:
    
        return false;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean match(org.json.JSONObject r8, @javax.annotation.Nullable android.content.Intent r9) {
        /*
            r7 = this;
            r0 = 0
            java.util.Map<java.lang.String, com.facebook.secure.switchoff.RegexWithNegation> r1 = r7.mIntentFieldPattern     // Catch: org.json.JSONException -> Lc1
            java.util.Set r1 = r1.entrySet()     // Catch: org.json.JSONException -> Lc1
            java.util.Iterator r1 = r1.iterator()     // Catch: org.json.JSONException -> Lc1
        Lb:
            boolean r2 = r1.hasNext()     // Catch: org.json.JSONException -> Lc1
            r3 = 0
            if (r2 == 0) goto La4
            java.lang.Object r2 = r1.next()     // Catch: org.json.JSONException -> Lc1
            java.util.Map$Entry r2 = (java.util.Map.Entry) r2     // Catch: org.json.JSONException -> Lc1
            java.lang.Object r4 = r2.getKey()     // Catch: org.json.JSONException -> Lc1
            java.lang.String r4 = (java.lang.String) r4     // Catch: org.json.JSONException -> Lc1
            java.lang.String r5 = "categories"
            boolean r5 = r5.equals(r4)     // Catch: org.json.JSONException -> Lc1
            if (r5 == 0) goto L3a
        L27:
            boolean r5 = r8.has(r4)     // Catch: org.json.JSONException -> Lc1
            if (r5 == 0) goto L31
            org.json.JSONArray r3 = r8.getJSONArray(r4)     // Catch: org.json.JSONException -> Lc1
        L31:
            boolean r5 = matchCategories(r3, r2)     // Catch: org.json.JSONException -> Lc1
            if (r5 != 0) goto L38
            return r0
        L38:
            goto La1
        L3a:
            java.lang.String r5 = "extra_names"
            boolean r5 = r5.equals(r4)     // Catch: org.json.JSONException -> Lc1
            if (r5 == 0) goto L55
        L43:
            boolean r5 = r8.has(r4)     // Catch: org.json.JSONException -> Lc1
            if (r5 == 0) goto L4d
            org.json.JSONArray r3 = r8.getJSONArray(r4)     // Catch: org.json.JSONException -> Lc1
        L4d:
            boolean r5 = r7.matchExtras(r3, r2)     // Catch: org.json.JSONException -> Lc1
            if (r5 != 0) goto L54
            return r0
        L54:
            goto La1
        L55:
            java.lang.String r3 = "extra_value_types"
            boolean r3 = r3.equals(r4)     // Catch: org.json.JSONException -> Lc1
            if (r3 == 0) goto L5e
            goto Lb
        L5e:
            java.lang.String r3 = "flags"
            boolean r3 = r3.equals(r4)     // Catch: org.json.JSONException -> Lc1
            if (r3 == 0) goto L84
        L67:
            boolean r3 = r8.has(r4)     // Catch: org.json.JSONException -> Lc1
            if (r3 == 0) goto L72
            int r3 = r8.getInt(r4)     // Catch: org.json.JSONException -> Lc1
            goto L73
        L72:
            r3 = r0
        L73:
            java.lang.Object r5 = r2.getValue()     // Catch: org.json.JSONException -> Lc1
            com.facebook.secure.switchoff.RegexWithNegation r5 = (com.facebook.secure.switchoff.RegexWithNegation) r5     // Catch: org.json.JSONException -> Lc1
            java.util.regex.Pattern r5 = r5.getPattern()     // Catch: org.json.JSONException -> Lc1
            boolean r3 = matchFlags(r3, r5)     // Catch: org.json.JSONException -> Lc1
            if (r3 != 0) goto La1
            return r0
        L84:
            boolean r3 = r8.has(r4)     // Catch: org.json.JSONException -> Lc1
            if (r3 == 0) goto L90
            java.lang.String r3 = r8.getString(r4)     // Catch: org.json.JSONException -> Lc1
            goto L92
        L90:
            java.lang.String r3 = ""
        L92:
            if (r3 == 0) goto La3
            java.lang.Object r5 = r2.getValue()     // Catch: org.json.JSONException -> Lc1
            com.facebook.secure.switchoff.RegexWithNegation r5 = (com.facebook.secure.switchoff.RegexWithNegation) r5     // Catch: org.json.JSONException -> Lc1
            boolean r5 = r5.match(r3)     // Catch: org.json.JSONException -> Lc1
            if (r5 != 0) goto La1
            goto La3
        La1:
            goto Lb
        La3:
            return r0
        La4:
            com.facebook.secure.switchoff.IntentMatcher[] r1 = r7.mSelectorIntentMatcher
            if (r1 == 0) goto Lbf
            int r2 = r1.length
            if (r2 <= 0) goto Lbf
            if (r9 != 0) goto Laf
            return r0
        Laf:
            int r2 = r1.length
            r4 = r0
        Lb1:
            if (r4 >= r2) goto Lbf
            r5 = r1[r4]
            boolean r6 = r5.matchIntentFieldAndUri(r9, r3)
            if (r6 != 0) goto Lbc
            return r0
        Lbc:
            int r4 = r4 + 1
            goto Lb1
        Lbf:
            r0 = 1
            return r0
        Lc1:
            r1 = move-exception
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.IntentFieldMatcher.match(org.json.JSONObject, android.content.Intent):boolean");
    }

    public boolean match(JSONObject request) {
        return match(request, null);
    }

    @Nullable
    public static IntentFieldMatcher parse(@Nullable JSONObject config) {
        if (config == null) {
            return null;
        }
        Map<String, RegexWithNegation> internFieldPattern = new HashMap<>();
        IntentMatcher[] selectorIntentMatcher = new IntentMatcher[0];
        try {
            Iterator<String> iterator = config.keys();
            while (iterator.hasNext()) {
                String intentFieldName = iterator.next();
                if (!intentFieldName.equals(SELECTOR_CONFIG)) {
                    if (config.has(intentFieldName)) {
                        internFieldPattern.put(intentFieldName, RegexWithNegation.parse(config.get(intentFieldName)));
                    }
                }
            }
            String selectorConfig = config.has(SELECTOR_CONFIG) ? config.getString(SELECTOR_CONFIG) : null;
            if (selectorConfig != null) {
                selectorIntentMatcher = IntentMatcher.parseConfig(selectorConfig);
            }
            if (internFieldPattern.isEmpty()) {
                return null;
            }
            return selectorIntentMatcher.length > 0 ? new IntentFieldMatcher(internFieldPattern, selectorIntentMatcher) : new IntentFieldMatcher(internFieldPattern, null);
        } catch (IllegalArgumentException | JSONException e) {
            return null;
        }
    }

    private static boolean matchCategories(@Nullable JSONArray categories, Map.Entry<String, RegexWithNegation> entry) throws JSONException {
        if (categories == null) {
            return false;
        }
        RegexWithNegation categoryPattern = entry.getValue();
        for (int i = 0; i < categories.length(); i++) {
            if (categoryPattern.match(categories.getString(i))) {
                return true;
            }
        }
        return false;
    }

    private boolean matchExtras(@Nullable JSONArray extraEntries, Map.Entry<String, RegexWithNegation> entry) throws JSONException {
        boolean extraValueMatch;
        if (extraEntries == null) {
            return false;
        }
        RegexWithNegation extraNamePattern = entry.getValue();
        RegexWithNegation extraValueTypePattern = null;
        if (this.mIntentFieldPattern.containsKey(CONFIG_FIELD_EXTRA_VALUE_TYPES)) {
            RegexWithNegation extraValueTypePattern2 = this.mIntentFieldPattern.get(CONFIG_FIELD_EXTRA_VALUE_TYPES);
            extraValueTypePattern = extraValueTypePattern2;
        }
        for (int i = 0; i < extraEntries.length(); i++) {
            JSONObject extraEntry = extraEntries.getJSONObject(i);
            String extraName = extraEntry.has(EXTRA_NAME) ? extraEntry.getString(EXTRA_NAME) : "";
            String extraValueType = extraEntry.has(EXTRA_VALUE_TYPE) ? extraEntry.getString(EXTRA_VALUE_TYPE) : "";
            boolean extraNameMatch = extraNamePattern.match(extraName);
            if (extraValueTypePattern == null) {
                extraValueMatch = extraValueType.equals("");
            } else {
                extraValueMatch = extraValueTypePattern.match(extraValueType);
            }
            if (extraNameMatch && extraValueMatch) {
                return true;
            }
        }
        return false;
    }

    private static boolean matchFlags(int flags, Pattern pattern) {
        try {
            int expectedFlags = Integer.parseInt(pattern.toString());
            return flags == expectedFlags || (flags & expectedFlags) > 0;
        } catch (NumberFormatException e) {
            return false;
        }
    }
}
