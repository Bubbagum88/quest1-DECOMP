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
            com.facebook.secure.trustedapp.AppIdentity r5 = com.facebook.secure.trustedapp.CallerInfoHelper.getCallerInfo(r7, r6)     // Catch: org.json.JSONException -> L64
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

    /* JADX WARN: Removed duplicated region for block: B:19:0x0071 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0072  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean matchIntentFieldAndUri(@javax.annotation.Nullable android.content.Intent r9, @javax.annotation.Nullable com.facebook.secure.intentparser.IntentParser.ParsedIntent r10) {
        /*
            r8 = this;
            r0 = 0
            if (r9 != 0) goto L6
            if (r10 != 0) goto L6
            return r0
        L6:
            r1 = 0
            if (r10 != 0) goto L11
            if (r9 != 0) goto Ld
            r10 = r1
            goto L11
        Ld:
            com.facebook.secure.intentparser.IntentParser$ParsedIntent r10 = com.facebook.secure.intentparser.IntentParser.parseIntent(r9, r1, r1)     // Catch: org.json.JSONException -> L93
        L11:
            if (r10 != 0) goto L15
            r2 = r1
            goto L17
        L15:
            java.util.List<android.net.Uri> r2 = r10.mUris     // Catch: org.json.JSONException -> L93
        L17:
            com.facebook.secure.switchoff.UriMatcher r3 = r8.mUriMatcher     // Catch: org.json.JSONException -> L93
            r4 = 1
            if (r3 != 0) goto L1e
        L1c:
            r2 = 1
            goto L6f
        L1e:
            if (r2 == 0) goto L6e
            boolean r3 = r2.isEmpty()     // Catch: org.json.JSONException -> L93
            if (r3 == 0) goto L27
            goto L6e
        L27:
            java.util.Iterator r2 = r2.iterator()     // Catch: org.json.JSONException -> L93
        L2b:
            boolean r3 = r2.hasNext()     // Catch: org.json.JSONException -> L93
            if (r3 == 0) goto L6e
            java.lang.Object r3 = r2.next()     // Catch: org.json.JSONException -> L93
            android.net.Uri r3 = (android.net.Uri) r3     // Catch: org.json.JSONException -> L93
            com.facebook.secure.switchoff.UriMatcher r5 = r8.mUriMatcher     // Catch: org.json.JSONException -> L93
            java.util.Map<java.lang.String, com.facebook.secure.switchoff.RegexWithNegation> r5 = r5.mUriComponentPattern     // Catch: org.json.JSONException -> L93
            java.util.Set r5 = r5.entrySet()     // Catch: org.json.JSONException -> L93
            java.util.Iterator r5 = r5.iterator()     // Catch: org.json.JSONException -> L93
        L43:
            boolean r6 = r5.hasNext()     // Catch: org.json.JSONException -> L93
            if (r6 == 0) goto L6a
            java.lang.Object r6 = r5.next()     // Catch: org.json.JSONException -> L93
            java.util.Map$Entry r6 = (java.util.Map.Entry) r6     // Catch: org.json.JSONException -> L93
            java.lang.Object r7 = r6.getKey()     // Catch: org.json.JSONException -> L93
            java.lang.String r7 = (java.lang.String) r7     // Catch: org.json.JSONException -> L93
            java.lang.String r7 = com.facebook.secure.switchoff.UriMatcher.getUriComponentValue(r3, r7)     // Catch: org.json.JSONException -> L93
            if (r7 != 0) goto L5d
        L5b:
            r3 = 0
            goto L6b
        L5d:
            java.lang.Object r6 = r6.getValue()     // Catch: org.json.JSONException -> L93
            com.facebook.secure.switchoff.RegexWithNegation r6 = (com.facebook.secure.switchoff.RegexWithNegation) r6     // Catch: org.json.JSONException -> L93
            boolean r6 = r6.match(r7)     // Catch: org.json.JSONException -> L93
            if (r6 != 0) goto L43
            goto L5b
        L6a:
            r3 = 1
        L6b:
            if (r3 == 0) goto L2b
            goto L1c
        L6e:
            r2 = 0
        L6f:
            if (r2 != 0) goto L72
            return r0
        L72:
            if (r10 != 0) goto L76
            r10 = r1
            goto L78
        L76:
            org.json.JSONObject r10 = r10.mIntentContent     // Catch: org.json.JSONException -> L93
        L78:
            if (r9 != 0) goto L7b
            goto L7f
        L7b:
            android.content.Intent r1 = r9.getSelector()     // Catch: org.json.JSONException -> L93
        L7f:
            com.facebook.secure.switchoff.IntentFieldMatcher r9 = r8.mIntentFieldMatcher     // Catch: org.json.JSONException -> L93
            if (r9 != 0) goto L85
            r9 = 1
            goto L8f
        L85:
            if (r10 != 0) goto L89
            r9 = 0
            goto L8f
        L89:
            com.facebook.secure.switchoff.IntentFieldMatcher r9 = r8.mIntentFieldMatcher     // Catch: org.json.JSONException -> L93
            boolean r9 = r9.match(r10, r1)     // Catch: org.json.JSONException -> L93
        L8f:
            if (r9 != 0) goto L92
            return r0
        L92:
            return r4
        L93:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.IntentMatcher.matchIntentFieldAndUri(android.content.Intent, com.facebook.secure.intentparser.IntentParser$ParsedIntent):boolean");
    }
}
