package com.facebook.secure.switchoff;

import java.util.regex.Pattern;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class RegexWithNegation {
    private static final String NEGATION = "negation";
    private static final String PATTERN = "pattern";
    private boolean mNegation;
    private Pattern mPattern;

    public RegexWithNegation(Pattern pattern, boolean negation) {
        this.mPattern = pattern;
        this.mNegation = negation;
    }

    public RegexWithNegation() {
        this(Pattern.compile(""), false);
    }

    public static RegexWithNegation parse(Object regexComponent) throws JSONException {
        Pattern pattern = Pattern.compile("");
        boolean negation = false;
        if (regexComponent instanceof JSONObject) {
            JSONObject jsonObject = (JSONObject) regexComponent;
            if (jsonObject.has(PATTERN)) {
                pattern = Pattern.compile(jsonObject.getString(PATTERN), 32);
                if (jsonObject.has(NEGATION) && jsonObject.getString(NEGATION).equalsIgnoreCase("true")) {
                    negation = true;
                }
            }
        } else if (regexComponent instanceof String) {
            pattern = Pattern.compile((String) regexComponent, 32);
        }
        return new RegexWithNegation(pattern, negation);
    }

    public boolean match(String pattern) {
        return this.mPattern.matcher(pattern).matches() ^ this.mNegation;
    }

    public Pattern getPattern() {
        return this.mPattern;
    }

    public boolean isNegation() {
        return this.mNegation;
    }
}
