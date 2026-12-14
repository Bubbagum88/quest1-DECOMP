package com.facebook.secure.switchoff;

import java.util.regex.Pattern;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class RegexWithNegation {
    public boolean mNegation;
    public Pattern mPattern;

    public RegexWithNegation() {
        this(Pattern.compile(""), false);
    }

    public RegexWithNegation(Pattern pattern, boolean z) {
        this.mPattern = pattern;
        this.mNegation = z;
    }

    public boolean match(String str) {
        return this.mPattern.matcher(str).matches() ^ this.mNegation;
    }

    public static RegexWithNegation parse(Object obj) throws JSONException {
        Pattern compile = Pattern.compile("");
        boolean z = false;
        if (obj instanceof JSONObject) {
            JSONObject jSONObject = (JSONObject) obj;
            if (jSONObject.has("pattern")) {
                compile = Pattern.compile(jSONObject.getString("pattern"), 32);
                if (jSONObject.has("negation") && jSONObject.getString("negation").equalsIgnoreCase("true")) {
                    z = true;
                }
            }
        } else if (obj instanceof String) {
            compile = Pattern.compile((String) obj, 32);
        }
        return new RegexWithNegation(compile, z);
    }
}
