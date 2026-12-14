package com.facebook.secure.switchoff;

import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import com.facebook.secure.intentparser.IntentParser;
import java.util.List;
import java.util.regex.Pattern;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class IntentMatcher {
    private static final String CALLER_INFO = "caller_info";
    private static final String ENDPOINT_NAME = "endpoint_name";
    private static final String INTENT_FIELD = "intent_field";
    private static final String URI_COMPONENT = "uri_component";

    @Nullable
    private final IntentFieldMatcher mCallerInfoMatcher;

    @Nullable
    private final Pattern mEndpointClassNamePattern;

    @Nullable
    private final IntentFieldMatcher mIntentFieldMatcher;

    @Nullable
    private final UriMatcher mUriMatcher;

    public IntentMatcher(@Nullable String endpointClassNamePattern, @Nullable IntentFieldMatcher callerInfoMatcher, @Nullable UriMatcher uriMatcher, @Nullable IntentFieldMatcher intentFieldMatcher) {
        Pattern compile;
        if (endpointClassNamePattern == null) {
            compile = null;
        } else {
            compile = Pattern.compile(endpointClassNamePattern, 32);
        }
        this.mEndpointClassNamePattern = compile;
        this.mIntentFieldMatcher = intentFieldMatcher;
        this.mCallerInfoMatcher = callerInfoMatcher;
        this.mUriMatcher = uriMatcher;
    }

    public static IntentMatcher[] parseConfig(String rawConfig) {
        IntentFieldMatcher intentFieldMatcher;
        UriMatcher uriMatcher;
        try {
            JSONArray configs = new JSONArray(rawConfig);
            if (configs.length() > 0) {
                IntentMatcher[] results = new IntentMatcher[configs.length()];
                for (int i = 0; i < configs.length(); i++) {
                    JSONObject config = configs.getJSONObject(i);
                    String string = config.has(ENDPOINT_NAME) ? config.getString(ENDPOINT_NAME) : null;
                    if (config.has(CALLER_INFO)) {
                        intentFieldMatcher = IntentFieldMatcher.parse(config.getJSONObject(CALLER_INFO));
                    } else {
                        intentFieldMatcher = null;
                    }
                    if (config.has(URI_COMPONENT)) {
                        uriMatcher = UriMatcher.parse(config.getJSONObject(URI_COMPONENT));
                    } else {
                        uriMatcher = null;
                    }
                    results[i] = new IntentMatcher(string, intentFieldMatcher, uriMatcher, config.has(INTENT_FIELD) ? IntentFieldMatcher.parse(config.getJSONObject(INTENT_FIELD)) : null);
                }
                return results;
            }
        } catch (JSONException e) {
        }
        return new IntentMatcher[0];
    }

    public static boolean matches(Object endpoint, Intent intent, Context context, @Nullable IntentParser.ParsedIntent parsedIntent, @Nullable IntentMatcher[] intentMatchers) {
        if (intentMatchers == null || intentMatchers.length <= 0) {
            return false;
        }
        for (IntentMatcher intentMatcher : intentMatchers) {
            if (intentMatcher.matches(endpoint, intent, context, parsedIntent)) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001c, code lost:
    
        if (r4.mCallerInfoMatcher.match(r0.toJson()) == false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean matches(java.lang.Object r5, android.content.Intent r6, android.content.Context r7, @javax.annotation.Nullable com.facebook.secure.intentparser.IntentParser.ParsedIntent r8) {
        /*
            r4 = this;
            boolean r0 = r4.matchesEndpointName(r5)
            r1 = 0
            if (r0 != 0) goto L8
            return r1
        L8:
            com.facebook.secure.trustedapp.AppIdentity r0 = com.facebook.secure.trustedapp.CallerInfoHelper.getCallerInfo(r7, r6)     // Catch: org.json.JSONException -> L25
            com.facebook.secure.switchoff.IntentFieldMatcher r2 = r4.mCallerInfoMatcher     // Catch: org.json.JSONException -> L25
            if (r2 == 0) goto L1f
            if (r0 == 0) goto L1e
            com.facebook.secure.switchoff.IntentFieldMatcher r2 = r4.mCallerInfoMatcher     // Catch: org.json.JSONException -> L25
            org.json.JSONObject r3 = r0.toJson()     // Catch: org.json.JSONException -> L25
            boolean r2 = r2.match(r3)     // Catch: org.json.JSONException -> L25
            if (r2 != 0) goto L1f
        L1e:
            return r1
        L1f:
            boolean r0 = r4.matchIntentFieldAndUri(r6, r8)
            return r0
        L25:
            r0 = move-exception
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.IntentMatcher.matches(java.lang.Object, android.content.Intent, android.content.Context, com.facebook.secure.intentparser.IntentParser$ParsedIntent):boolean");
    }

    public boolean matchIntentFieldAndUri(@Nullable Intent intent, @Nullable IntentParser.ParsedIntent parsedIntent) {
        IntentParser.ParsedIntent intentContent;
        if (intent == null && parsedIntent == null) {
            return false;
        }
        Intent intent2 = null;
        if (parsedIntent == null) {
            if (intent != null) {
                try {
                    intentContent = IntentParser.parseIntent(intent);
                } catch (JSONException e) {
                    return false;
                }
            } else {
                intentContent = null;
            }
        } else {
            intentContent = parsedIntent;
        }
        if (!matchesUriComponent(intentContent == null ? null : intentContent.mUris)) {
            return false;
        }
        JSONObject jSONObject = intentContent == null ? null : intentContent.mIntentContent;
        if (intent != null) {
            intent2 = intent.getSelector();
        }
        if (!matchesIntentField(jSONObject, intent2)) {
            return false;
        }
        return true;
    }

    public boolean matchesEndpointName(Object endpoint) {
        Pattern pattern = this.mEndpointClassNamePattern;
        return pattern == null || pattern.matcher(endpoint.getClass().getName()).matches();
    }

    private boolean matchesIntentField(@Nullable JSONObject intentContent, @Nullable Intent selectorIntent) {
        IntentFieldMatcher intentFieldMatcher = this.mIntentFieldMatcher;
        if (intentFieldMatcher == null) {
            return true;
        }
        if (intentContent == null) {
            return false;
        }
        return intentFieldMatcher.match(intentContent, selectorIntent);
    }

    private boolean matchesUriComponent(@Nullable List<Uri> uris) {
        if (this.mUriMatcher == null) {
            return true;
        }
        if (uris == null || uris.isEmpty()) {
            return false;
        }
        for (Uri uri : uris) {
            if (this.mUriMatcher.match(uri)) {
                return true;
            }
        }
        return false;
    }
}
