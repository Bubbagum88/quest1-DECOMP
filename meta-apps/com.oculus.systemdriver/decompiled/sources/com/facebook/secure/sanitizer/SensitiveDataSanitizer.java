package com.facebook.secure.sanitizer;

import android.annotation.SuppressLint;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.webkit.URLUtil;
import com.facebook.quicklog.identifiers.PerformanceEventFields;
import com.facebook.secure.sanitizer.SanitizedURI;
import com.facebook.secure.sanitizer.SanitizerConfig;
import com.facebook.secure.sanitizer.intf.DataSanitizer;
import com.facebook.secure.uriparser.SecureUriParser;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.Collections;
import java.util.List;
import java.util.Set;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class SensitiveDataSanitizer implements DataSanitizer {
    public static final String PATH_SANITIZED_MARKER = "/--sanitized--";
    public static final String QUERY_SANITIZED_MARKER = "=--sanitized--";

    public SanitizedURI sanitizeURI(Uri uri, @Nullable SanitizerConfig config) {
        boolean preserveEncoding = config != null && config.isPreserveEncoding();
        String scheme = uri.getScheme();
        String authority = preserveEncoding ? uri.getEncodedAuthority() : uri.getAuthority();
        if (scheme == null || "".equals(scheme) || authority == null || "".equals(authority)) {
            return new SanitizedURI.Builder().setPath(uri.getPath()).setScheme(scheme).setAuthority(authority).setQuery(uri.getQuery()).build();
        }
        String sanitizedPath = sanitizeUriPath(uri, config);
        String query = sanitizeUriQueryParameters(uri, config);
        return new SanitizedURI.Builder().setScheme(scheme).setAuthority(authority).setPath(sanitizedPath).setQuery(query).build();
    }

    public SanitizedURI sanitizeURI(Uri uri) {
        return sanitizeURI(uri, SanitizedURI.DEFAULT_CONFIG);
    }

    public String sanitizeURIToString(Uri uri, @Nullable SanitizerConfig config) {
        return sanitizeURI(uri, config).getURIString();
    }

    @Override // com.facebook.secure.sanitizer.intf.DataSanitizer
    public String sanitizeURIToString(Uri uri) {
        return sanitizeURIToString(uri, SanitizedURI.DEFAULT_CONFIG);
    }

    public String sanitizeEncodedUriString(String uriString, @Nullable SanitizerConfig config) {
        try {
            new URI(uriString);
            return sanitizeURIToString(Uri.parse(uriString), config);
        } catch (NullPointerException | URISyntaxException e) {
            return uriString;
        }
    }

    @Override // com.facebook.secure.sanitizer.intf.DataSanitizer
    public String sanitizeEncodedUriString(String uriString) {
        return sanitizeEncodedUriString(uriString, SanitizedURI.DEFAULT_CONFIG);
    }

    @Nullable
    private String sanitizeUriQueryParameters(Uri uri, @Nullable SanitizerConfig config) {
        Set<String> paramNames;
        Set<String> paramNames2;
        int i;
        String parameterValue;
        String query = uri.getQuery();
        if (TextUtils.isEmpty(query)) {
            return null;
        }
        if (config != null && config.isKeepAllValue()) {
            return query;
        }
        try {
            paramNames = uri.getQueryParameterNames();
        } catch (UnsupportedOperationException e) {
            paramNames = null;
        }
        if (paramNames != null && !paramNames.isEmpty()) {
            StringBuilder queryToRecord = new StringBuilder();
            int i2 = 0;
            int i3 = 1;
            boolean parseValue = (config == null || !config.isKeepValueWithConfig() || config.getFieldMatchers().isEmpty()) ? false : true;
            List<List<Pattern>> fieldMatchers = config != null ? config.getFieldMatchers() : Collections.emptyList();
            for (String paramName : paramNames) {
                if (queryToRecord.length() > 0) {
                    queryToRecord.append('&');
                }
                queryToRecord.append(paramName);
                if (!parseValue) {
                    queryToRecord.append(QUERY_SANITIZED_MARKER);
                } else {
                    boolean isValueRecorded = false;
                    int i4 = 0;
                    while (true) {
                        if (i4 >= fieldMatchers.size()) {
                            paramNames2 = paramNames;
                            i = i2;
                            break;
                        }
                        List<Pattern> patterns = fieldMatchers.get(i4);
                        if (patterns.get(i2).matcher(paramName).matches() && (parameterValue = uri.getQueryParameter(paramName)) != null) {
                            Matcher valueMatcher = patterns.get(i3).matcher(parameterValue);
                            if (valueMatcher.matches()) {
                                queryToRecord.append('=');
                                int groupCount = valueMatcher.groupCount();
                                if (groupCount > 0) {
                                    int j = 1;
                                    while (j < groupCount) {
                                        queryToRecord.append(valueMatcher.group(j));
                                        queryToRecord.append(';');
                                        j++;
                                        paramNames = paramNames;
                                    }
                                    paramNames2 = paramNames;
                                    queryToRecord.append(valueMatcher.group(groupCount));
                                    i = 0;
                                } else {
                                    paramNames2 = paramNames;
                                    i = 0;
                                    queryToRecord.append(valueMatcher.group(0));
                                }
                                isValueRecorded = true;
                            }
                        }
                        i4++;
                    }
                    if (!isValueRecorded) {
                        queryToRecord.append(QUERY_SANITIZED_MARKER);
                    }
                    i2 = i;
                    paramNames = paramNames2;
                    i3 = 1;
                }
            }
            return queryToRecord.toString();
        }
        return null;
    }

    @Nullable
    private String sanitizeUriPath(Uri uri, @Nullable SanitizerConfig config) {
        if (TextUtils.isEmpty(uri.getPath())) {
            return null;
        }
        if (config == null || !config.isKeepUriPathWithConfig() || config.getKeepUriPathMatchers().isEmpty()) {
            return PATH_SANITIZED_MARKER;
        }
        String path = config.isPreserveEncoding() ? uri.getEncodedPath() : uri.getPath();
        List<List<Pattern>> pathMatchers = config.getKeepUriPathMatchers();
        for (List<Pattern> patterns : pathMatchers) {
            Matcher pathPatternMatcher = patterns.get(2).matcher(path);
            if (pathPatternMatcher.matches() && patterns.get(0).matcher(uri.getScheme()).matches() && patterns.get(1).matcher(uri.getAuthority()).matches()) {
                StringBuilder pathToKeep = new StringBuilder();
                int groupCount = pathPatternMatcher.groupCount();
                if (groupCount > 0) {
                    for (int j = 1; j < groupCount; j++) {
                        pathToKeep.append(pathPatternMatcher.group(j));
                        pathToKeep.append(';');
                    }
                    pathToKeep.append(pathPatternMatcher.group(groupCount));
                } else {
                    pathToKeep.append(pathPatternMatcher.group(0));
                }
                return pathToKeep.toString();
            }
        }
        return PATH_SANITIZED_MARKER;
    }

    public JSONArray sanitizeIntentExtras(Bundle extras, @Nullable SanitizerConfig extrasParsingConfig) throws JSONException {
        return sanitizeIntentExtras(extras, extrasParsingConfig, new SanitizerConfig.Builder().build());
    }

    public JSONArray sanitizeIntentExtras(Bundle extras) throws JSONException {
        return sanitizeIntentExtras(extras, new SanitizerConfig.Builder().build(), new SanitizerConfig.Builder().build());
    }

    @SuppressLint({"BadMethodUse-android.net.Uri.parse"})
    public JSONArray sanitizeIntentExtras(Bundle extras, @Nullable SanitizerConfig extrasParsingConfig, @Nullable SanitizerConfig queryParamParsingConfig) throws JSONException {
        List<List<Pattern>> fieldMatchers;
        boolean parseAllValues;
        boolean parseSomeValues;
        int matcherSize;
        int matcherSize2;
        SanitizerConfig sanitizerConfig = queryParamParsingConfig;
        JSONArray jSONArray = new JSONArray();
        boolean parseAllValues2 = extrasParsingConfig != null && extrasParsingConfig.isKeepAllValue();
        boolean parseSomeValues2 = extrasParsingConfig != null && extrasParsingConfig.isKeepValueWithConfig();
        int matcherSize3 = extrasParsingConfig != null ? extrasParsingConfig.getFieldMatchers().size() : 0;
        if (extrasParsingConfig != null) {
            fieldMatchers = extrasParsingConfig.getFieldMatchers();
        } else {
            fieldMatchers = Collections.emptyList();
        }
        for (String extraName : extras.keySet()) {
            JSONObject extra = new JSONObject();
            Object extraValue = extras.get(extraName);
            String extraValueTypeString = extraValue == null ? "" : extraValue.getClass().getCanonicalName();
            extra.put(PerformanceEventFields.POINT_NAME, extraName);
            extra.put("value_type", extraValueTypeString);
            String extraValueString = extraValue == null ? "" : extraValue.toString();
            if (extraValue != null) {
                if (URLUtil.isValidUrl(extraValueString) && sanitizerConfig != null) {
                    extraValueString = sanitizeURIToString(Uri.parse(extraValueString), sanitizerConfig);
                }
            }
            if (parseAllValues2) {
                extra.put(PerformanceEventFields.VALUE, extraValueString);
                parseAllValues = parseAllValues2;
                parseSomeValues = parseSomeValues2;
                matcherSize = matcherSize3;
            } else if (!parseSomeValues2 || extrasParsingConfig == null || matcherSize3 <= 0) {
                parseAllValues = parseAllValues2;
                parseSomeValues = parseSomeValues2;
                matcherSize = matcherSize3;
            } else {
                int i = 0;
                while (true) {
                    if (i >= matcherSize3) {
                        parseAllValues = parseAllValues2;
                        parseSomeValues = parseSomeValues2;
                        matcherSize = matcherSize3;
                        break;
                    }
                    List<Pattern> patterns = fieldMatchers.get(i);
                    parseAllValues = parseAllValues2;
                    int lenPatterns = patterns.size();
                    if (lenPatterns != 0) {
                        parseSomeValues = parseSomeValues2;
                        if (patterns.get(0) == null || extraName == null) {
                            matcherSize2 = matcherSize3;
                        } else if (!patterns.get(0).matcher(extraName).matches()) {
                            matcherSize2 = matcherSize3;
                        } else if (lenPatterns == 1) {
                            matcherSize2 = matcherSize3;
                        } else if (patterns.get(1) == null || extraValueTypeString == null) {
                            matcherSize2 = matcherSize3;
                        } else if (!patterns.get(1).matcher(extraValueTypeString).matches()) {
                            matcherSize2 = matcherSize3;
                        } else if (lenPatterns == 2) {
                            matcherSize2 = matcherSize3;
                        } else {
                            Pattern valueRegex = patterns.get(2);
                            if (valueRegex == null) {
                                matcherSize2 = matcherSize3;
                            } else {
                                Matcher valueMatcher = valueRegex.matcher(extraValue == null ? "" : extraValue.toString());
                                if (!valueMatcher.matches()) {
                                    matcherSize2 = matcherSize3;
                                } else {
                                    int groupCount = valueMatcher.groupCount();
                                    if (groupCount <= 0) {
                                        matcherSize = matcherSize3;
                                        extra.put(PerformanceEventFields.VALUE, valueMatcher.group(0));
                                    } else {
                                        StringBuilder value = new StringBuilder();
                                        int lenPatterns2 = 1;
                                        while (lenPatterns2 < groupCount) {
                                            value.append(valueMatcher.group(i));
                                            value.append(';');
                                            lenPatterns2++;
                                            valueRegex = valueRegex;
                                            matcherSize3 = matcherSize3;
                                        }
                                        matcherSize = matcherSize3;
                                        value.append(valueMatcher.group(groupCount));
                                        extra.put(PerformanceEventFields.VALUE, value.toString());
                                    }
                                }
                            }
                        }
                    } else {
                        parseSomeValues = parseSomeValues2;
                        matcherSize2 = matcherSize3;
                    }
                    i++;
                    parseAllValues2 = parseAllValues;
                    parseSomeValues2 = parseSomeValues;
                    matcherSize3 = matcherSize2;
                }
            }
            jSONArray.put(extra);
            sanitizerConfig = queryParamParsingConfig;
            parseAllValues2 = parseAllValues;
            parseSomeValues2 = parseSomeValues;
            matcherSize3 = matcherSize;
        }
        return jSONArray;
    }

    public SanitizedURI parseAndSanitizeToURI(String uri, @Nullable SanitizerConfig config) {
        return sanitizeURI(SecureUriParser.parseEncodedRFC2396(uri), config);
    }

    public SanitizedURI parseAndSanitizeToURI(String uri) {
        return parseAndSanitizeToURI(uri, null);
    }

    public String parseAndSanitizeToString(String uri, @Nullable SanitizerConfig config) {
        return sanitizeURIToString(SecureUriParser.parseEncodedRFC2396(uri), config);
    }

    public String parseAndSanitizeToString(String uri) {
        return parseAndSanitizeToString(uri, null);
    }
}
