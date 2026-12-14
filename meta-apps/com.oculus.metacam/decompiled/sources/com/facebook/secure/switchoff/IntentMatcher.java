package com.facebook.secure.switchoff;

import android.content.Intent;
import android.net.Uri;
import com.facebook.secure.intentparser.IntentParser;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.regex.Pattern;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class IntentMatcher {

    @Nullable
    public final IntentFieldMatcher mCallerInfoMatcher;

    @Nullable
    public final Pattern mEndpointClassNamePattern;

    @Nullable
    public final IntentFieldMatcher mIntentFieldMatcher;

    @Nullable
    public final UriMatcher mUriMatcher;

    public IntentMatcher(@Nullable String str, @Nullable IntentFieldMatcher intentFieldMatcher, @Nullable UriMatcher uriMatcher, @Nullable IntentFieldMatcher intentFieldMatcher2) {
        this.mEndpointClassNamePattern = str == null ? null : Pattern.compile(str, 32);
        this.mIntentFieldMatcher = intentFieldMatcher2;
        this.mCallerInfoMatcher = intentFieldMatcher;
        this.mUriMatcher = uriMatcher;
    }

    public boolean matchIntentFieldAndUri(@Nullable Intent intent, @Nullable IntentParser.ParsedIntent parsedIntent) {
        boolean match;
        boolean z;
        char c;
        String scheme;
        IntentParser.ParsedIntent parsedIntent2 = parsedIntent;
        if (intent == null && parsedIntent == null) {
            return false;
        }
        if (parsedIntent == null) {
            if (intent == null) {
                parsedIntent2 = null;
            } else {
                try {
                    parsedIntent2 = IntentParser.parseIntent(intent, null, null);
                } catch (JSONException unused) {
                    return false;
                }
            }
        }
        List<Uri> list = parsedIntent2 == null ? null : parsedIntent2.mUris;
        UriMatcher uriMatcher = this.mUriMatcher;
        boolean z2 = true;
        if (uriMatcher != null) {
            if (list != null && !list.isEmpty()) {
                for (Uri uri : list) {
                    Iterator<Map.Entry<String, RegexWithNegation>> it = uriMatcher.mUriComponentPattern.entrySet().iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            z = true;
                        } else {
                            Map.Entry<String, RegexWithNegation> next = it.next();
                            String key = next.getKey();
                            switch (key.hashCode()) {
                                case -907987547:
                                    if (key.equals("scheme")) {
                                        c = 0;
                                        break;
                                    }
                                    c = 65535;
                                    break;
                                case 3433509:
                                    if (key.equals("path")) {
                                        c = 2;
                                        break;
                                    }
                                    c = 65535;
                                    break;
                                case 107944136:
                                    if (key.equals("query")) {
                                        c = 3;
                                        break;
                                    }
                                    c = 65535;
                                    break;
                                case 1475610435:
                                    if (key.equals("authority")) {
                                        c = 1;
                                        break;
                                    }
                                    c = 65535;
                                    break;
                                default:
                                    c = 65535;
                                    break;
                            }
                            if (c == 0) {
                                scheme = uri.getScheme();
                            } else if (c == 1) {
                                scheme = uri.getAuthority();
                            } else if (c != 2) {
                                scheme = c != 3 ? null : uri.getQuery();
                            } else {
                                scheme = uri.getPath();
                            }
                            z = false;
                            if (scheme != null && next.getValue().match(scheme)) {
                            }
                        }
                    }
                    if (z) {
                    }
                }
            }
            z2 = false;
        }
        if (!z2) {
            return false;
        }
        JSONObject jSONObject = parsedIntent2 == null ? null : parsedIntent2.mIntentContent;
        Intent selector = intent != null ? intent.getSelector() : null;
        IntentFieldMatcher intentFieldMatcher = this.mIntentFieldMatcher;
        if (intentFieldMatcher == null) {
            match = true;
        } else {
            match = jSONObject == null ? false : intentFieldMatcher.match(jSONObject, selector);
        }
        return match;
    }

    public static IntentMatcher[] parseConfig(String str) {
        IntentFieldMatcher intentFieldMatcher;
        UriMatcher uriMatcher;
        try {
            JSONArray jSONArray = new JSONArray(str);
            if (jSONArray.length() > 0) {
                IntentMatcher[] intentMatcherArr = new IntentMatcher[jSONArray.length()];
                for (int i = 0; i < jSONArray.length(); i++) {
                    JSONObject jSONObject = jSONArray.getJSONObject(i);
                    IntentFieldMatcher intentFieldMatcher2 = null;
                    String string = jSONObject.has("endpoint_name") ? jSONObject.getString("endpoint_name") : null;
                    if (jSONObject.has("caller_info")) {
                        intentFieldMatcher = IntentFieldMatcher.parse(jSONObject.getJSONObject("caller_info"));
                    } else {
                        intentFieldMatcher = null;
                    }
                    if (jSONObject.has("uri_component")) {
                        uriMatcher = UriMatcher.parse(jSONObject.getJSONObject("uri_component"));
                    } else {
                        uriMatcher = null;
                    }
                    if (jSONObject.has("intent_field")) {
                        intentFieldMatcher2 = IntentFieldMatcher.parse(jSONObject.getJSONObject("intent_field"));
                    }
                    intentMatcherArr[i] = new IntentMatcher(string, intentFieldMatcher, uriMatcher, intentFieldMatcher2);
                }
                return intentMatcherArr;
            }
        } catch (JSONException unused) {
        }
        return new IntentMatcher[0];
    }
}
