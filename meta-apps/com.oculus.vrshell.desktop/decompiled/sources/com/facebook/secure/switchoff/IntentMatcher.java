package com.facebook.secure.switchoff;

import java.util.regex.Pattern;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class IntentMatcher {

    @Nullable
    private final IntentFieldMatcher mCallerInfoMatcher;

    @Nullable
    private final Pattern mEndpointClassNamePattern;

    @Nullable
    private final IntentFieldMatcher mIntentFieldMatcher;

    @Nullable
    private final UriMatcher mUriMatcher;

    private IntentMatcher(@Nullable String str, @Nullable IntentFieldMatcher intentFieldMatcher, @Nullable UriMatcher uriMatcher, @Nullable IntentFieldMatcher intentFieldMatcher2) {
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

    /* JADX WARN: Code restructure failed: missing block: B:23:0x005c, code lost:
    
        if (r7.match(r0, null) == false) goto L25;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean matches(java.lang.Object r5, android.content.Intent r6, android.content.Context r7, @javax.annotation.Nullable com.facebook.secure.intentparser.IntentParser.ParsedIntent r8) {
        /*
            r4 = this;
            java.util.regex.Pattern r0 = r4.mEndpointClassNamePattern
            r1 = 0
            if (r0 == 0) goto L1a
            java.lang.Class r5 = r5.getClass()
            java.lang.String r5 = r5.getName()
            java.util.regex.Matcher r5 = r0.matcher(r5)
            boolean r5 = r5.matches()
            if (r5 == 0) goto L18
            goto L1a
        L18:
            r5 = 0
            goto L1b
        L1a:
            r5 = 1
        L1b:
            if (r5 != 0) goto L1e
            return r1
        L1e:
            com.facebook.secure.trustedapp.AppIdentity r5 = com.facebook.secure.trustedapp.CallerInfoHelper.getCallerInfo$60c76403$56ccc645(r7, r6)     // Catch: org.json.JSONException -> L64
            com.facebook.secure.switchoff.IntentFieldMatcher r7 = r4.mCallerInfoMatcher     // Catch: org.json.JSONException -> L64
            if (r7 == 0) goto L5f
            if (r5 == 0) goto L5e
            com.facebook.secure.switchoff.IntentFieldMatcher r7 = r4.mCallerInfoMatcher     // Catch: org.json.JSONException -> L64
            org.json.JSONObject r0 = new org.json.JSONObject     // Catch: org.json.JSONException -> L64
            r0.<init>()     // Catch: org.json.JSONException -> L64
            java.lang.String r2 = "caller_uid"
            int r3 = r5.uid     // Catch: org.json.JSONException -> L64
            r0.put(r2, r3)     // Catch: org.json.JSONException -> L64
            java.lang.String r2 = r5.getPackageName()     // Catch: org.json.JSONException -> L64
            if (r2 == 0) goto L41
            java.lang.String r3 = "caller_package_name"
            r0.put(r3, r2)     // Catch: org.json.JSONException -> L64
        L41:
            java.lang.String r2 = r5.versionName     // Catch: org.json.JSONException -> L64
            if (r2 == 0) goto L4c
            java.lang.String r2 = "caller_version_name"
            java.lang.String r3 = r5.versionName     // Catch: org.json.JSONException -> L64
            r0.put(r2, r3)     // Catch: org.json.JSONException -> L64
        L4c:
            java.lang.String r2 = r5.domainName     // Catch: org.json.JSONException -> L64
            if (r2 == 0) goto L57
            java.lang.String r2 = "caller_domain"
            java.lang.String r5 = r5.domainName     // Catch: org.json.JSONException -> L64
            r0.put(r2, r5)     // Catch: org.json.JSONException -> L64
        L57:
            r5 = 0
            boolean r5 = r7.match(r0, r5)     // Catch: org.json.JSONException -> L64
            if (r5 != 0) goto L5f
        L5e:
            return r1
        L5f:
            boolean r5 = r4.matchIntentFieldAndUri(r6, r8)
            return r5
        L64:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.IntentMatcher.matches(java.lang.Object, android.content.Intent, android.content.Context, com.facebook.secure.intentparser.IntentParser$ParsedIntent):boolean");
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:19:0x00bf A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:20:0x00c0  */
    /* JADX WARN: Removed duplicated region for block: B:62:0x00ba A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:64:? A[LOOP:0: B:41:0x002d->B:64:?, LOOP_END, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean matchIntentFieldAndUri(@javax.annotation.Nullable android.content.Intent r13, @javax.annotation.Nullable com.facebook.secure.intentparser.IntentParser.ParsedIntent r14) {
        /*
            Method dump skipped, instructions count: 244
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.IntentMatcher.matchIntentFieldAndUri(android.content.Intent, com.facebook.secure.intentparser.IntentParser$ParsedIntent):boolean");
    }
}
