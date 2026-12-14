package com.facebook.secure.switchoff;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class IntentFieldMatcher {

    @Nullable
    public final UriMatcher mClipDataMatcher;
    public final Map<String, RegexWithNegation> mIntentFieldPattern;

    @Nullable
    public final IntentMatcher[] mSelectorIntentMatcher;

    public IntentFieldMatcher(Map<String, RegexWithNegation> map, @Nullable IntentMatcher[] intentMatcherArr, @Nullable UriMatcher uriMatcher) {
        this.mIntentFieldPattern = map;
        this.mSelectorIntentMatcher = intentMatcherArr;
        this.mClipDataMatcher = uriMatcher;
    }

    /* JADX WARN: Code restructure failed: missing block: B:110:0x011a, code lost:
    
        r6 = r13.mClipDataMatcher;
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x011c, code lost:
    
        if (r6 == null) goto L112;
     */
    /* JADX WARN: Code restructure failed: missing block: B:113:0x0122, code lost:
    
        if (r14.has("clip_data") == false) goto L86;
     */
    /* JADX WARN: Code restructure failed: missing block: B:114:0x0124, code lost:
    
        r7 = r14.getJSONArray("clip_data");
     */
    /* JADX WARN: Code restructure failed: missing block: B:115:0x012a, code lost:
    
        if (r7 != null) goto L91;
     */
    /* JADX WARN: Code restructure failed: missing block: B:116:0x012c, code lost:
    
        r0 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:119:0x0130, code lost:
    
        r5 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:122:0x0135, code lost:
    
        if (r5 >= r7.length()) goto L161;
     */
    /* JADX WARN: Code restructure failed: missing block: B:123:0x0137, code lost:
    
        r8 = r7.getJSONObject(r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:125:0x013b, code lost:
    
        r3 = r6.mUriComponentPattern.entrySet().iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:127:0x0149, code lost:
    
        if (r3.hasNext() == false) goto L164;
     */
    /* JADX WARN: Code restructure failed: missing block: B:128:0x014b, code lost:
    
        r0 = r3.next();
        r2 = r0.getKey();
        r1 = r0.getValue();
     */
    /* JADX WARN: Code restructure failed: missing block: B:129:0x0161, code lost:
    
        if (r8.has(r2) != false) goto L101;
     */
    /* JADX WARN: Code restructure failed: missing block: B:131:0x016c, code lost:
    
        if (r1.match(r8.getString(r2)) != false) goto L166;
     */
    /* JADX WARN: Code restructure failed: missing block: B:134:0x0175, code lost:
    
        r0 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:142:0x016f, code lost:
    
        r0 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:144:0x0171, code lost:
    
        r0 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:146:0x0173, code lost:
    
        r0 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:151:0x0129, code lost:
    
        r7 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0119, code lost:
    
        return false;
     */
    /* JADX WARN: Removed duplicated region for block: B:118:0x012f A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean match(org.json.JSONObject r14, @javax.annotation.Nullable android.content.Intent r15) {
        /*
            Method dump skipped, instructions count: 411
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.IntentFieldMatcher.match(org.json.JSONObject, android.content.Intent):boolean");
    }

    @Nullable
    public static IntentFieldMatcher parse(@Nullable JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        HashMap hashMap = new HashMap();
        IntentMatcher[] intentMatcherArr = new IntentMatcher[0];
        try {
            Iterator<String> keys = jSONObject.keys();
            UriMatcher uriMatcher = null;
            while (keys.hasNext()) {
                String next = keys.next();
                if (!next.equals("selector_config")) {
                    if (next.equals("clip_data")) {
                        uriMatcher = UriMatcher.parse(jSONObject.getJSONObject("clip_data"));
                    } else if (jSONObject.has(next)) {
                        hashMap.put(next, RegexWithNegation.parse(jSONObject.get(next)));
                    }
                }
            }
            String string = jSONObject.has("selector_config") ? jSONObject.getString("selector_config") : null;
            if (string != null) {
                intentMatcherArr = IntentMatcher.parseConfig(string);
            }
            if (hashMap.isEmpty()) {
                return null;
            }
            return intentMatcherArr.length > 0 ? new IntentFieldMatcher(hashMap, intentMatcherArr, uriMatcher) : new IntentFieldMatcher(hashMap, null, uriMatcher);
        } catch (IllegalArgumentException | JSONException unused) {
            return null;
        }
    }
}
