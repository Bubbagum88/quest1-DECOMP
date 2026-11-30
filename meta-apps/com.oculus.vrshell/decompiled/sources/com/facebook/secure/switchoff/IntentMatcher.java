package com.facebook.secure.switchoff;

import java.util.regex.Pattern;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class IntentMatcher {
    private final IntentFieldMatcher mCallerInfoMatcher;
    private final Pattern mEndpointClassNamePattern;
    private final IntentFieldMatcher mIntentFieldMatcher;
    private final UriMatcher mUriMatcher;

    private IntentMatcher(String str, IntentFieldMatcher intentFieldMatcher, UriMatcher uriMatcher, IntentFieldMatcher intentFieldMatcher2) {
        this.mEndpointClassNamePattern = str == null ? null : Pattern.compile(str, 32);
        this.mIntentFieldMatcher = intentFieldMatcher2;
        this.mCallerInfoMatcher = intentFieldMatcher;
        this.mUriMatcher = uriMatcher;
    }

    public static IntentMatcher[] parseConfig(String str) {
        try {
            JSONArray jSONArray = new JSONArray(str);
            if (jSONArray.length() > 0) {
                IntentMatcher[] intentMatcherArr = new IntentMatcher[jSONArray.length()];
                for (int i = 0; i < jSONArray.length(); i++) {
                    JSONObject jSONObject = jSONArray.getJSONObject(i);
                    intentMatcherArr[i] = new IntentMatcher(jSONObject.has("endpoint_name") ? jSONObject.getString("endpoint_name") : null, jSONObject.has("caller_info") ? IntentFieldMatcher.parse(jSONObject.getJSONObject("caller_info")) : null, jSONObject.has("uri_component") ? UriMatcher.parse(jSONObject.getJSONObject("uri_component")) : null, jSONObject.has("intent_field") ? IntentFieldMatcher.parse(jSONObject.getJSONObject("intent_field")) : null);
                }
                return intentMatcherArr;
            }
        } catch (JSONException unused) {
        }
        return new IntentMatcher[0];
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x005c, code lost:
    
        if (r0.match(r2, null) == false) goto L26;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean matches(java.lang.Object r6, android.content.Intent r7, android.content.Context r8, com.facebook.secure.intentparser.IntentParser.ParsedIntent r9) throws org.json.JSONException {
        /*
            r5 = this;
            java.util.regex.Pattern r0 = r5.mEndpointClassNamePattern
            r1 = 0
            if (r0 == 0) goto L1a
            java.lang.Class r6 = r6.getClass()
            java.lang.String r6 = r6.getName()
            java.util.regex.Matcher r6 = r0.matcher(r6)
            boolean r6 = r6.matches()
            if (r6 == 0) goto L18
            goto L1a
        L18:
            r6 = 0
            goto L1b
        L1a:
            r6 = 1
        L1b:
            if (r6 != 0) goto L1e
            return r1
        L1e:
            r6 = 0
            com.facebook.secure.trustedapp.AppIdentity r8 = com.facebook.secure.trustedapp.CallerInfoHelper.getCallerInfo(r8, r7, r6)     // Catch: org.json.JSONException -> L64
            com.facebook.secure.switchoff.IntentFieldMatcher r0 = r5.mCallerInfoMatcher     // Catch: org.json.JSONException -> L64
            if (r0 == 0) goto L5f
            if (r8 == 0) goto L5e
            com.facebook.secure.switchoff.IntentFieldMatcher r0 = r5.mCallerInfoMatcher     // Catch: org.json.JSONException -> L64
            org.json.JSONObject r2 = new org.json.JSONObject     // Catch: org.json.JSONException -> L64
            r2.<init>()     // Catch: org.json.JSONException -> L64
            java.lang.String r3 = "caller_uid"
            int r4 = r8.uid     // Catch: org.json.JSONException -> L64
            r2.put(r3, r4)     // Catch: org.json.JSONException -> L64
            java.lang.String r3 = r8.getPackageName()     // Catch: org.json.JSONException -> L64
            if (r3 == 0) goto L42
            java.lang.String r4 = "caller_package_name"
            r2.put(r4, r3)     // Catch: org.json.JSONException -> L64
        L42:
            java.lang.String r3 = r8.versionName     // Catch: org.json.JSONException -> L64
            if (r3 == 0) goto L4d
            java.lang.String r3 = "caller_version_name"
            java.lang.String r4 = r8.versionName     // Catch: org.json.JSONException -> L64
            r2.put(r3, r4)     // Catch: org.json.JSONException -> L64
        L4d:
            java.lang.String r3 = r8.domainName     // Catch: org.json.JSONException -> L64
            if (r3 == 0) goto L58
            java.lang.String r3 = "caller_domain"
            java.lang.String r8 = r8.domainName     // Catch: org.json.JSONException -> L64
            r2.put(r3, r8)     // Catch: org.json.JSONException -> L64
        L58:
            boolean r6 = r0.match(r2, r6)     // Catch: org.json.JSONException -> L64
            if (r6 != 0) goto L5f
        L5e:
            return r1
        L5f:
            boolean r6 = r5.matchIntentFieldAndUri(r7, r9)
            return r6
        L64:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.IntentMatcher.matches(java.lang.Object, android.content.Intent, android.content.Context, com.facebook.secure.intentparser.IntentParser$ParsedIntent):boolean");
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:81:0x00ba A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:84:? A[LOOP:0: B:22:0x002d->B:84:?, LOOP_END, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean matchIntentFieldAndUri(android.content.Intent r13, com.facebook.secure.intentparser.IntentParser.ParsedIntent r14) {
        /*
            Method dump skipped, instructions count: 244
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.IntentMatcher.matchIntentFieldAndUri(android.content.Intent, com.facebook.secure.intentparser.IntentParser$ParsedIntent):boolean");
    }
}
