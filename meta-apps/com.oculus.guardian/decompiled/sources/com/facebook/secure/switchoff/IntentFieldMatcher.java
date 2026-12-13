package com.facebook.secure.switchoff;

import android.content.Intent;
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

    /* JADX WARN: Code restructure failed: missing block: B:47:0x00a9, code lost:
    
        if (r7.mClipDataMatcher == null) goto L55;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x00af, code lost:
    
        if (r8.has(com.facebook.secure.switchoff.IntentFieldMatcher.CLIP_DATA) == false) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00b1, code lost:
    
        r0 = r8.getJSONArray(com.facebook.secure.switchoff.IntentFieldMatcher.CLIP_DATA);
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00b6, code lost:
    
        r0 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00bd, code lost:
    
        if (matchClipData(r0, r7.mClipDataMatcher) != false) goto L55;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00bf, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00c0, code lost:
    
        r0 = r7.mSelectorIntentMatcher;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00c3, code lost:
    
        if (r0 == null) goto L67;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00c6, code lost:
    
        if (r0.length <= 0) goto L88;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x00c8, code lost:
    
        if (r9 != null) goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x00ca, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x00cb, code lost:
    
        r2 = r0.length;
        r3 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x00cd, code lost:
    
        if (r3 >= r2) goto L87;
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x00cf, code lost:
    
        r5 = r0[r3];
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x00d5, code lost:
    
        if (r5.matchIntentFieldAndUri(r9, null) != false) goto L66;
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x00d7, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00d8, code lost:
    
        r3 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x00db, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:?, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:?, code lost:
    
        return true;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public boolean match(JSONObject request, @Nullable Intent selectorIntent) throws JSONException {
        JSONArray extraEntries;
        try {
            Iterator<Map.Entry<String, RegexWithNegation>> it = this.mIntentFieldPattern.entrySet().iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                Map.Entry<String, RegexWithNegation> entry = it.next();
                String intentFieldName = entry.getKey();
                if (INTENT_FIELD_CATEGORIES.equals(intentFieldName)) {
                    extraEntries = request.has(intentFieldName) ? request.getJSONArray(intentFieldName) : null;
                    if (!matchCategories(extraEntries, entry)) {
                        return false;
                    }
                } else if (INTENT_FIELD_EXTRA_NAMES.equals(intentFieldName)) {
                    extraEntries = request.has(intentFieldName) ? request.getJSONArray(intentFieldName) : null;
                    if (!matchExtras(extraEntries, entry)) {
                        return false;
                    }
                } else if (!CONFIG_FIELD_EXTRA_VALUE_TYPES.equals(intentFieldName)) {
                    if (INTENT_FIELD_FLAGS.equals(intentFieldName)) {
                        if (!matchFlags(request.has(intentFieldName) ? request.getInt(intentFieldName) : 0, entry.getValue().getPattern())) {
                            return false;
                        }
                    } else {
                        String intentFieldValue = request.has(intentFieldName) ? request.getString(intentFieldName) : "";
                        if (intentFieldValue != null) {
                            if (!entry.getValue().match(intentFieldValue)) {
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                }
            }
            return false;
        } catch (JSONException e) {
            return false;
        }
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

    private static boolean matchFlags(int flags, Pattern pattern) throws NumberFormatException {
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
