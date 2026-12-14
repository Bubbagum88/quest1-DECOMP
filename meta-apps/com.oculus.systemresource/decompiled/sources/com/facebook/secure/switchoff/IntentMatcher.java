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

    /* JADX WARN: Removed duplicated region for block: B:19:0x0043 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0044  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean matchIntentFieldAndUri(@javax.annotation.Nullable android.content.Intent r7, @javax.annotation.Nullable com.facebook.secure.intentparser.IntentParser.ParsedIntent r8) {
        /*
            r6 = this;
            r0 = 0
            if (r7 != 0) goto L6
            if (r8 != 0) goto L6
            return r0
        L6:
            r1 = 0
            if (r8 != 0) goto L11
            if (r7 != 0) goto Ld
            r8 = r1
            goto L11
        Ld:
            com.facebook.secure.intentparser.IntentParser$ParsedIntent r8 = com.facebook.secure.intentparser.IntentParser.parseIntent(r7)     // Catch: org.json.JSONException -> L65
        L11:
            if (r8 != 0) goto L15
            r2 = r1
            goto L17
        L15:
            java.util.List<android.net.Uri> r2 = r8.mUris     // Catch: org.json.JSONException -> L65
        L17:
            com.facebook.secure.switchoff.UriMatcher r3 = r6.mUriMatcher     // Catch: org.json.JSONException -> L65
            r4 = 1
            if (r3 != 0) goto L1e
        L1c:
            r2 = 1
            goto L41
        L1e:
            if (r2 == 0) goto L40
            boolean r3 = r2.isEmpty()     // Catch: org.json.JSONException -> L65
            if (r3 == 0) goto L27
            goto L40
        L27:
            java.util.Iterator r2 = r2.iterator()     // Catch: org.json.JSONException -> L65
        L2b:
            boolean r3 = r2.hasNext()     // Catch: org.json.JSONException -> L65
            if (r3 == 0) goto L40
            java.lang.Object r3 = r2.next()     // Catch: org.json.JSONException -> L65
            android.net.Uri r3 = (android.net.Uri) r3     // Catch: org.json.JSONException -> L65
            com.facebook.secure.switchoff.UriMatcher r5 = r6.mUriMatcher     // Catch: org.json.JSONException -> L65
            boolean r3 = r5.match(r3)     // Catch: org.json.JSONException -> L65
            if (r3 == 0) goto L2b
            goto L1c
        L40:
            r2 = 0
        L41:
            if (r2 != 0) goto L44
            return r0
        L44:
            if (r8 != 0) goto L48
            r8 = r1
            goto L4a
        L48:
            org.json.JSONObject r8 = r8.mIntentContent     // Catch: org.json.JSONException -> L65
        L4a:
            if (r7 != 0) goto L4d
            goto L51
        L4d:
            android.content.Intent r1 = r7.getSelector()     // Catch: org.json.JSONException -> L65
        L51:
            com.facebook.secure.switchoff.IntentFieldMatcher r7 = r6.mIntentFieldMatcher     // Catch: org.json.JSONException -> L65
            if (r7 != 0) goto L57
            r7 = 1
            goto L61
        L57:
            if (r8 != 0) goto L5b
            r7 = 0
            goto L61
        L5b:
            com.facebook.secure.switchoff.IntentFieldMatcher r7 = r6.mIntentFieldMatcher     // Catch: org.json.JSONException -> L65
            boolean r7 = r7.match(r8, r1)     // Catch: org.json.JSONException -> L65
        L61:
            if (r7 != 0) goto L64
            return r0
        L64:
            return r4
        L65:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.IntentMatcher.matchIntentFieldAndUri(android.content.Intent, com.facebook.secure.intentparser.IntentParser$ParsedIntent):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0033, code lost:
    
        if (r2.mCallerInfoMatcher.match(r3.toJson(), null) == false) goto L16;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean matches(java.lang.Object r3, android.content.Intent r4, android.content.Context r5, @javax.annotation.Nullable com.facebook.secure.intentparser.IntentParser.ParsedIntent r6) {
        /*
            r2 = this;
            java.util.regex.Pattern r0 = r2.mEndpointClassNamePattern
            r1 = 0
            if (r0 == 0) goto L1a
            java.lang.Class r3 = r3.getClass()
            java.lang.String r3 = r3.getName()
            java.util.regex.Matcher r3 = r0.matcher(r3)
            boolean r3 = r3.matches()
            if (r3 == 0) goto L18
            goto L1a
        L18:
            r3 = 0
            goto L1b
        L1a:
            r3 = 1
        L1b:
            if (r3 != 0) goto L1e
            return r1
        L1e:
            com.facebook.secure.trustedapp.AppIdentity r3 = com.facebook.secure.trustedapp.CallerInfoHelper.getCallerInfo(r5, r4)     // Catch: org.json.JSONException -> L3b
            com.facebook.secure.switchoff.IntentFieldMatcher r5 = r2.mCallerInfoMatcher     // Catch: org.json.JSONException -> L3b
            if (r5 == 0) goto L36
            if (r3 == 0) goto L35
            com.facebook.secure.switchoff.IntentFieldMatcher r5 = r2.mCallerInfoMatcher     // Catch: org.json.JSONException -> L3b
            org.json.JSONObject r3 = r3.toJson()     // Catch: org.json.JSONException -> L3b
            r0 = 0
            boolean r3 = r5.match(r3, r0)     // Catch: org.json.JSONException -> L3b
            if (r3 != 0) goto L36
        L35:
            return r1
        L36:
            boolean r3 = r2.matchIntentFieldAndUri(r4, r6)
            return r3
        L3b:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.IntentMatcher.matches(java.lang.Object, android.content.Intent, android.content.Context, com.facebook.secure.intentparser.IntentParser$ParsedIntent):boolean");
    }
}
