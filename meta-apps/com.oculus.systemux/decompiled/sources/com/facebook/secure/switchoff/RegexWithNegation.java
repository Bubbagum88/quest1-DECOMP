package com.facebook.secure.switchoff;

import com.oculus.panelapp.profile.SocialBundleConstants;
import java.util.regex.Pattern;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
class RegexWithNegation {
    private boolean mNegation;
    private Pattern mPattern;

    public RegexWithNegation(Pattern pattern, boolean z) {
        this.mPattern = pattern;
        this.mNegation = z;
    }

    public RegexWithNegation() {
        this(Pattern.compile(""), false);
    }

    public static RegexWithNegation parse(Object obj) throws JSONException {
        Pattern patternCompile = Pattern.compile("");
        boolean z = false;
        if (obj instanceof JSONObject) {
            JSONObject jSONObject = (JSONObject) obj;
            if (jSONObject.has("pattern")) {
                patternCompile = Pattern.compile(jSONObject.getString("pattern"), 32);
                if (jSONObject.has("negation") && jSONObject.getString("negation").equalsIgnoreCase(SocialBundleConstants.FB_UPSELL_MUST_INTERACT)) {
                    z = true;
                }
            }
        } else if (obj instanceof String) {
            patternCompile = Pattern.compile((String) obj, 32);
        }
        return new RegexWithNegation(patternCompile, z);
    }

    public boolean match(String str) {
        return this.mPattern.matcher(str).matches() ^ this.mNegation;
    }

    public Pattern getPattern() {
        return this.mPattern;
    }
}
