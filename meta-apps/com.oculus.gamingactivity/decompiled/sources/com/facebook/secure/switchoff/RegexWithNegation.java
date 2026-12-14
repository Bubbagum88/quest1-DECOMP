package com.facebook.secure.switchoff;

import com.oculus.common.build.BuildConfig;
import java.util.regex.Pattern;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
final class RegexWithNegation {
    private boolean mNegation;
    Pattern mPattern;

    private RegexWithNegation(Pattern pattern, boolean z) {
        this.mPattern = pattern;
        this.mNegation = z;
    }

    public RegexWithNegation() {
        this(Pattern.compile(BuildConfig.PROVIDER_SUFFIX), false);
    }

    public static RegexWithNegation parse(Object obj) throws JSONException {
        Pattern compile = Pattern.compile(BuildConfig.PROVIDER_SUFFIX);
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

    public final boolean match(String str) {
        return this.mPattern.matcher(str).matches() ^ this.mNegation;
    }
}
