package com.facebook.secure.switchoff;

import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import com.facebook.secure.intentparser.IntentParser;
import java.util.Iterator;
import java.util.List;
import java.util.regex.Pattern;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class IntentMatcher {

    @Nullable
    private final IntentFieldMatcher mCallerInfoMatcher;

    @Nullable
    private final Pattern mEndpointClassNamePattern;

    @Nullable
    private final IntentFieldMatcher mIntentFieldMatcher;

    @Nullable
    private final UriMatcher mUriMatcher;

    public IntentMatcher(@Nullable String str, @Nullable IntentFieldMatcher intentFieldMatcher, @Nullable UriMatcher uriMatcher, @Nullable IntentFieldMatcher intentFieldMatcher2) {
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

    public static boolean matches(Object obj, Intent intent, Context context, @Nullable IntentParser.ParsedIntent parsedIntent, @Nullable IntentMatcher[] intentMatcherArr) {
        if (intentMatcherArr != null && intentMatcherArr.length > 0) {
            for (IntentMatcher intentMatcher : intentMatcherArr) {
                if (intentMatcher.matches(obj, intent, context, parsedIntent)) {
                    return true;
                }
            }
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x001c, code lost:
    
        if (r1.mCallerInfoMatcher.match(r2.toJson()) == false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean matches(java.lang.Object r2, android.content.Intent r3, android.content.Context r4, @javax.annotation.Nullable com.facebook.secure.intentparser.IntentParser.ParsedIntent r5) {
        /*
            r1 = this;
            boolean r2 = r1.matchesEndpointName(r2)
            r0 = 0
            if (r2 != 0) goto L8
            return r0
        L8:
            com.facebook.secure.trustedapp.AppIdentity r2 = com.facebook.secure.trustedapp.CallerInfoHelper.getCallerInfo(r4, r3)     // Catch: org.json.JSONException -> L24
            com.facebook.secure.switchoff.IntentFieldMatcher r4 = r1.mCallerInfoMatcher     // Catch: org.json.JSONException -> L24
            if (r4 == 0) goto L1f
            if (r2 == 0) goto L1e
            com.facebook.secure.switchoff.IntentFieldMatcher r4 = r1.mCallerInfoMatcher     // Catch: org.json.JSONException -> L24
            org.json.JSONObject r2 = r2.toJson()     // Catch: org.json.JSONException -> L24
            boolean r2 = r4.match(r2)     // Catch: org.json.JSONException -> L24
            if (r2 != 0) goto L1f
        L1e:
            return r0
        L1f:
            boolean r2 = r1.matchIntentFieldAndUri(r3, r5)
            return r2
        L24:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.IntentMatcher.matches(java.lang.Object, android.content.Intent, android.content.Context, com.facebook.secure.intentparser.IntentParser$ParsedIntent):boolean");
    }

    public boolean matchIntentFieldAndUri(@Nullable Intent intent, @Nullable IntentParser.ParsedIntent parsedIntent) {
        if (intent == null && parsedIntent == null) {
            return false;
        }
        Intent selector = null;
        if (parsedIntent == null) {
            if (intent == null) {
                parsedIntent = null;
            } else {
                try {
                    parsedIntent = IntentParser.parseIntent(intent);
                } catch (JSONException unused) {
                    return false;
                }
            }
        }
        if (!matchesUriComponent(parsedIntent == null ? null : parsedIntent.mUris)) {
            return false;
        }
        JSONObject jSONObject = parsedIntent == null ? null : parsedIntent.mIntentContent;
        if (intent != null) {
            selector = intent.getSelector();
        }
        return matchesIntentField(jSONObject, selector);
    }

    public boolean matchesEndpointName(Object obj) {
        Pattern pattern = this.mEndpointClassNamePattern;
        return pattern == null || pattern.matcher(obj.getClass().getName()).matches();
    }

    private boolean matchesIntentField(@Nullable JSONObject jSONObject, @Nullable Intent intent) {
        IntentFieldMatcher intentFieldMatcher = this.mIntentFieldMatcher;
        if (intentFieldMatcher == null) {
            return true;
        }
        if (jSONObject == null) {
            return false;
        }
        return intentFieldMatcher.match(jSONObject, intent);
    }

    private boolean matchesUriComponent(@Nullable List<Uri> list) {
        if (this.mUriMatcher == null) {
            return true;
        }
        if (list != null && !list.isEmpty()) {
            Iterator<Uri> it = list.iterator();
            while (it.hasNext()) {
                if (this.mUriMatcher.match(it.next())) {
                    return true;
                }
            }
        }
        return false;
    }
}
