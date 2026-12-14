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
    private static final String CLIP_DATA = "clip_data";
    private static final String CONFIG_FIELD_EXTRA_VALUE_TYPES = "extra_value_types";
    private static final String EXTRA_NAME = "name";
    private static final String EXTRA_VALUE_TYPE = "value_type";
    private static final String INTENT_FIELD_CATEGORIES = "categories";
    private static final String INTENT_FIELD_EXTRA_NAMES = "extra_names";
    private static final String INTENT_FIELD_FLAGS = "flags";
    private static final String SELECTOR_CONFIG = "selector_config";

    @Nullable
    private final UriMatcher mClipDataMatcher;
    private final Map<String, RegexWithNegation> mIntentFieldPattern;

    @Nullable
    private final IntentMatcher[] mSelectorIntentMatcher;

    private IntentFieldMatcher(Map<String, RegexWithNegation> intentFieldPattern, @Nullable IntentMatcher[] selectorIntentMatcher, @Nullable UriMatcher clipDataMatcher) {
        this.mIntentFieldPattern = intentFieldPattern;
        this.mSelectorIntentMatcher = selectorIntentMatcher;
        this.mClipDataMatcher = clipDataMatcher;
    }

    /* JADX WARN: Code restructure failed: missing block: B:38:0x00a6, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x00a9, code lost:
    
        if (r7.mClipDataMatcher == null) goto L55;
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x00af, code lost:
    
        if (r8.has(com.facebook.secure.switchoff.IntentFieldMatcher.CLIP_DATA) == false) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x00b1, code lost:
    
        r0 = r8.getJSONArray(com.facebook.secure.switchoff.IntentFieldMatcher.CLIP_DATA);
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00bd, code lost:
    
        if (matchClipData(r0, r7.mClipDataMatcher) != false) goto L55;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x00bf, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x00b6, code lost:
    
        r0 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x00c0, code lost:
    
        r0 = r7.mSelectorIntentMatcher;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x00c3, code lost:
    
        if (r0 == null) goto L67;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x00c6, code lost:
    
        if (r0.length <= 0) goto L88;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x00c8, code lost:
    
        if (r9 != null) goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x00ca, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x00cb, code lost:
    
        r2 = r0.length;
        r3 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x00cd, code lost:
    
        if (r3 >= r2) goto L87;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x00cf, code lost:
    
        r5 = r0[r3];
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x00d5, code lost:
    
        if (r5.matchIntentFieldAndUri(r9, null) != false) goto L66;
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x00d8, code lost:
    
        r3 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x00d7, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:?, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:?, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x00db, code lost:
    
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
            java.util.Map<java.lang.String, com.facebook.secure.switchoff.RegexWithNegation> r2 = r7.mIntentFieldPattern     // Catch: org.json.JSONException -> Ldd
            java.util.Set r2 = r2.entrySet()     // Catch: org.json.JSONException -> Ldd
            java.util.Iterator r2 = r2.iterator()     // Catch: org.json.JSONException -> Ldd
        Le:
            boolean r3 = r2.hasNext()     // Catch: org.json.JSONException -> Ldd
            r4 = 0
            if (r3 == 0) goto La7
            java.lang.Object r3 = r2.next()     // Catch: org.json.JSONException -> Ldd
            java.util.Map$Entry r3 = (java.util.Map.Entry) r3     // Catch: org.json.JSONException -> Ldd
            java.lang.Object r5 = r3.getKey()     // Catch: org.json.JSONException -> Ldd
            java.lang.String r5 = (java.lang.String) r5     // Catch: org.json.JSONException -> Ldd
            java.lang.String r6 = "categories"
            boolean r6 = r6.equals(r5)     // Catch: org.json.JSONException -> Ldd
            if (r6 == 0) goto L3c
            boolean r6 = r8.has(r5)     // Catch: org.json.JSONException -> Ldd
            if (r6 == 0) goto L34
            org.json.JSONArray r4 = r8.getJSONArray(r5)     // Catch: org.json.JSONException -> Ldd
        L34:
            boolean r6 = matchCategories(r4, r3)     // Catch: org.json.JSONException -> Ldd
            if (r6 != 0) goto L3b
            return r1
        L3b:
            goto La4
        L3c:
            java.lang.String r6 = "extra_names"
            boolean r6 = r6.equals(r5)     // Catch: org.json.JSONException -> Ldd
            if (r6 == 0) goto L57
            boolean r6 = r8.has(r5)     // Catch: org.json.JSONException -> Ldd
            if (r6 == 0) goto L4f
            org.json.JSONArray r4 = r8.getJSONArray(r5)     // Catch: org.json.JSONException -> Ldd
        L4f:
            boolean r6 = r7.matchExtras(r4, r3)     // Catch: org.json.JSONException -> Ldd
            if (r6 != 0) goto L56
            return r1
        L56:
            goto La4
        L57:
            java.lang.String r4 = "extra_value_types"
            boolean r4 = r4.equals(r5)     // Catch: org.json.JSONException -> Ldd
            if (r4 == 0) goto L61
            goto Le
        L61:
            java.lang.String r4 = "flags"
            boolean r4 = r4.equals(r5)     // Catch: org.json.JSONException -> Ldd
            if (r4 == 0) goto L87
            boolean r4 = r8.has(r5)     // Catch: org.json.JSONException -> Ldd
            if (r4 == 0) goto L75
            int r4 = r8.getInt(r5)     // Catch: org.json.JSONException -> Ldd
            goto L76
        L75:
            r4 = 0
        L76:
            java.lang.Object r6 = r3.getValue()     // Catch: org.json.JSONException -> Ldd
            com.facebook.secure.switchoff.RegexWithNegation r6 = (com.facebook.secure.switchoff.RegexWithNegation) r6     // Catch: org.json.JSONException -> Ldd
            java.util.regex.Pattern r6 = r6.getPattern()     // Catch: org.json.JSONException -> Ldd
            boolean r4 = matchFlags(r4, r6)     // Catch: org.json.JSONException -> Ldd
            if (r4 != 0) goto La4
            return r1
        L87:
            boolean r4 = r8.has(r5)     // Catch: org.json.JSONException -> Ldd
            if (r4 == 0) goto L92
            java.lang.String r4 = r8.getString(r5)     // Catch: org.json.JSONException -> Ldd
            goto L95
        L92:
            java.lang.String r4 = ""
        L95:
            if (r4 == 0) goto La6
            java.lang.Object r6 = r3.getValue()     // Catch: org.json.JSONException -> Ldd
            com.facebook.secure.switchoff.RegexWithNegation r6 = (com.facebook.secure.switchoff.RegexWithNegation) r6     // Catch: org.json.JSONException -> Ldd
            boolean r6 = r6.match(r4)     // Catch: org.json.JSONException -> Ldd
            if (r6 != 0) goto La4
            goto La6
        La4:
            goto Le
        La6:
            return r1
        La7:
            com.facebook.secure.switchoff.UriMatcher r2 = r7.mClipDataMatcher     // Catch: org.json.JSONException -> Ldd
            if (r2 == 0) goto Lc0
            boolean r2 = r8.has(r0)     // Catch: org.json.JSONException -> Ldd
            if (r2 == 0) goto Lb6
            org.json.JSONArray r0 = r8.getJSONArray(r0)     // Catch: org.json.JSONException -> Ldd
            goto Lb7
        Lb6:
            r0 = r4
        Lb7:
            com.facebook.secure.switchoff.UriMatcher r2 = r7.mClipDataMatcher     // Catch: org.json.JSONException -> Ldd
            boolean r0 = matchClipData(r0, r2)     // Catch: org.json.JSONException -> Ldd
            if (r0 != 0) goto Lc0
            return r1
        Lc0:
            com.facebook.secure.switchoff.IntentMatcher[] r0 = r7.mSelectorIntentMatcher
            if (r0 == 0) goto Ldb
            int r2 = r0.length
            if (r2 <= 0) goto Ldb
            if (r9 != 0) goto Lcb
            return r1
        Lcb:
            int r2 = r0.length
            r3 = 0
        Lcd:
            if (r3 >= r2) goto Ldb
            r5 = r0[r3]
            boolean r6 = r5.matchIntentFieldAndUri(r9, r4)
            if (r6 != 0) goto Ld8
            return r1
        Ld8:
            int r3 = r3 + 1
            goto Lcd
        Ldb:
            r0 = 1
            return r0
        Ldd:
            r0 = move-exception
            return r1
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
        UriMatcher clipDataMatcher = null;
        try {
            Iterator<String> iterator = config.keys();
            while (iterator.hasNext()) {
                String intentFieldName = iterator.next();
                if (!intentFieldName.equals(SELECTOR_CONFIG)) {
                    if (intentFieldName.equals(CLIP_DATA)) {
                        clipDataMatcher = UriMatcher.parse(config.getJSONObject(CLIP_DATA));
                    } else if (config.has(intentFieldName)) {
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
            if (selectorIntentMatcher.length > 0) {
                return new IntentFieldMatcher(internFieldPattern, selectorIntentMatcher, clipDataMatcher);
            }
            return new IntentFieldMatcher(internFieldPattern, null, clipDataMatcher);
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

    private static boolean matchClipData(@Nullable JSONArray clipDataUris, UriMatcher uriMatcher) {
        if (clipDataUris == null) {
            return false;
        }
        for (int i = 0; i < clipDataUris.length(); i++) {
            try {
                if (uriMatcher.match(clipDataUris.getJSONObject(i))) {
                    return true;
                }
            } catch (JSONException e) {
                return false;
            }
        }
        return false;
    }
}
