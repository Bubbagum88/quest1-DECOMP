package com.facebook.secure.sanitizer;

import java.lang.reflect.Array;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.regex.Pattern;
import java.util.regex.PatternSyntaxException;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class SanitizerConfig {
    private static final String KEEP_ALL_VALUE = "keep_all_value";
    private static final String KEEP_PATH_WITH_CONFIG = "keep_path_with_config";
    private static final String KEEP_VALUE_WITH_CONFIG = "keep_value_with_config";
    private static final String MATCHERS = "matchers";
    public static final int NUM_FIELD_EXTRA = 3;
    public static final int NUM_FIELD_URL_QUERY_PARAM = 2;
    private static final String PATH_MATCHERS = "path_matchers";
    private static final String PRESERVE_ENCODING = "preserve_encoding";
    private final List<List<Pattern>> mFieldMatchers;
    private final boolean mKeepAllValue;
    private final List<List<Pattern>> mKeepUriPathMatchers;
    private final boolean mKeepUriPathWithConfig;
    private final boolean mKeepValueWithConfig;
    private final boolean mPreserveEncoding;

    private SanitizerConfig(boolean keepAllValue, boolean keepValueWithConfig, List<List<Pattern>> fieldMatchers, boolean preserveEncoding, boolean keepUriPathWithConfig, List<List<Pattern>> keepUriPathMatchers) {
        this.mKeepAllValue = keepAllValue;
        this.mKeepValueWithConfig = keepValueWithConfig;
        this.mFieldMatchers = fieldMatchers;
        this.mPreserveEncoding = preserveEncoding;
        this.mKeepUriPathWithConfig = keepUriPathWithConfig;
        this.mKeepUriPathMatchers = keepUriPathMatchers;
    }

    public boolean isKeepAllValue() {
        return this.mKeepAllValue;
    }

    public boolean isKeepValueWithConfig() {
        return this.mKeepValueWithConfig;
    }

    public List<List<Pattern>> getFieldMatchers() {
        return Collections.unmodifiableList(this.mFieldMatchers);
    }

    public boolean isPreserveEncoding() {
        return this.mPreserveEncoding;
    }

    public boolean isKeepUriPathWithConfig() {
        return this.mKeepUriPathWithConfig;
    }

    public List<List<Pattern>> getKeepUriPathMatchers() {
        return Collections.unmodifiableList(this.mKeepUriPathMatchers);
    }

    public static class Builder {
        private boolean mKeepAllValue = false;
        private boolean mKeepValueWithConfig = false;
        private List<List<Pattern>> mFieldMatchers = Collections.emptyList();
        private boolean mPreserveEncoding = false;
        private boolean mKeepUriPathWithConfig = false;
        private List<List<Pattern>> mKeepUriPathMatchers = new ArrayList();

        public Builder setKeepAllValue(boolean keepAllValue) {
            this.mKeepAllValue = keepAllValue;
            return this;
        }

        public Builder setKeepValueWithConfig(boolean keepValueWithConfig) {
            this.mKeepValueWithConfig = keepValueWithConfig;
            return this;
        }

        public Builder setFieldMatchers(@Nullable String[][] fieldMatchersString) {
            if (fieldMatchersString == null || fieldMatchersString.length == 0) {
                return this;
            }
            try {
                this.mFieldMatchers = new ArrayList(fieldMatchersString.length);
                for (String[] currStrs : fieldMatchersString) {
                    List<Pattern> currPatterns = new ArrayList<>(currStrs.length);
                    for (String str : currStrs) {
                        Pattern p = Pattern.compile(str);
                        currPatterns.add(p);
                    }
                    this.mFieldMatchers.add(currPatterns);
                }
            } catch (PatternSyntaxException e) {
            }
            return this;
        }

        public Builder setFieldMatchers(List<List<Pattern>> fieldMatchers) {
            this.mFieldMatchers = fieldMatchers;
            return this;
        }

        public Builder setKeepAllUriParamsMatchingName(String[] matcherStrings) {
            setKeepValueWithConfig(true);
            int lenParams = matcherStrings.length;
            String[][] matchers = (String[][]) Array.newInstance((Class<?>) String.class, lenParams, 2);
            for (int i = 0; i < lenParams; i++) {
                matchers[i] = new String[]{matcherStrings[i], ".*"};
            }
            setFieldMatchers(matchers);
            return this;
        }

        public Builder setKeepAllExtrasMatchingName(String[] matcherStrings) {
            setKeepValueWithConfig(true);
            int lenParams = matcherStrings.length;
            String[][] matchers = (String[][]) Array.newInstance((Class<?>) String.class, lenParams, 3);
            for (int i = 0; i < lenParams; i++) {
                matchers[i] = new String[]{matcherStrings[i], ".*", ".*"};
            }
            setFieldMatchers(matchers);
            return this;
        }

        public Builder setPreserveEncoding(boolean preserveEncoding) {
            this.mPreserveEncoding = preserveEncoding;
            return this;
        }

        public Builder setKeepUriPathWithConfig(boolean keepUriPathWithConfig) {
            this.mKeepUriPathWithConfig = keepUriPathWithConfig;
            return this;
        }

        public Builder setKeepUriPathMatchers(List<List<Pattern>> keepUriPathMatchers) {
            this.mKeepUriPathMatchers = keepUriPathMatchers;
            return this;
        }

        public Builder addKeepUriPathMatchers(String schemePattern, String authorityPattern, String pathPattern) {
            List<Pattern> patterns = new ArrayList<>();
            patterns.add(Pattern.compile(schemePattern));
            patterns.add(Pattern.compile(authorityPattern));
            patterns.add(Pattern.compile(pathPattern));
            this.mKeepUriPathMatchers.add(patterns);
            return this;
        }

        public Builder addKeepUriPathMatchers() {
            return addKeepUriPathMatchers(".*", ".*", ".*");
        }

        public SanitizerConfig build() {
            if (this.mKeepValueWithConfig) {
                if (this.mKeepAllValue) {
                    throw new IllegalStateException("We cannot keep all value and keep value based on config.");
                }
                if (this.mFieldMatchers.isEmpty()) {
                    throw new IllegalStateException("Field matchers cannot be empty when we are keeping value baesd on config.");
                }
            }
            return new SanitizerConfig(this.mKeepAllValue, this.mKeepValueWithConfig, this.mFieldMatchers, this.mPreserveEncoding, this.mKeepUriPathWithConfig, this.mKeepUriPathMatchers);
        }
    }

    @Nullable
    public static SanitizerConfig parse(String rawConfig, int numOfFieldsToMatch) {
        try {
            JSONObject config = new JSONObject(rawConfig);
            boolean z = true;
            boolean keepAllValue = config.has(KEEP_ALL_VALUE) && config.getBoolean(KEEP_ALL_VALUE);
            boolean keepValueWithConfig = config.has(KEEP_VALUE_WITH_CONFIG) && config.getBoolean(KEEP_VALUE_WITH_CONFIG);
            boolean preserveEncoding = config.has(PRESERVE_ENCODING) && config.getBoolean(PRESERVE_ENCODING);
            if (!config.has(KEEP_PATH_WITH_CONFIG) || !config.getBoolean(KEEP_PATH_WITH_CONFIG)) {
                z = false;
            }
            boolean keepUriPathWithConfig = z;
            List<List<Pattern>> matchers = Collections.emptyList();
            if (config.has(MATCHERS)) {
                matchers = parseMatchers(config.getJSONArray(MATCHERS), numOfFieldsToMatch);
            }
            List<List<Pattern>> pathMatchers = Collections.emptyList();
            if (config.has(PATH_MATCHERS)) {
                pathMatchers = parseMatchers(config.getJSONArray(PATH_MATCHERS), 3);
            }
            return new Builder().setKeepAllValue(keepAllValue).setKeepValueWithConfig(keepValueWithConfig).setFieldMatchers(matchers).setPreserveEncoding(preserveEncoding).setKeepUriPathWithConfig(keepUriPathWithConfig).setKeepUriPathMatchers(pathMatchers).build();
        } catch (JSONException e) {
            return null;
        }
    }

    private static List<List<Pattern>> parseMatchers(JSONArray input, int numberOfPatterns) throws JSONException {
        List<List<Pattern>> matchers = new ArrayList<>(input.length());
        for (int i = 0; i < input.length(); i++) {
            JSONArray patternJson = input.getJSONArray(i);
            if (patternJson.length() != numberOfPatterns) {
                break;
            }
            List<Pattern> patterns = new ArrayList<>(numberOfPatterns);
            for (int j = 0; j < numberOfPatterns; j++) {
                patterns.add(Pattern.compile(patternJson.getString(j)));
            }
            matchers.add(patterns);
        }
        return matchers;
    }
}
