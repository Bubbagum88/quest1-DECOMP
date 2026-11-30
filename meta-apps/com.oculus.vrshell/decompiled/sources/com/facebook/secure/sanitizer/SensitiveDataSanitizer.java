package com.facebook.secure.sanitizer;

import android.annotation.SuppressLint;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.webkit.URLUtil;
import com.facebook.secure.sanitizer.SanitizedURI;
import com.facebook.secure.sanitizer.intf.DataSanitizer;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.Collections;
import java.util.List;
import java.util.Set;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class SensitiveDataSanitizer implements DataSanitizer {
    private String sanitizeURIToString(Uri uri, SanitizerConfig sanitizerConfig) {
        SanitizedURI sanitizedURISanitizeURI = sanitizeURI(uri, sanitizerConfig);
        StringBuilder sb = new StringBuilder();
        if (!TextUtils.isEmpty(sanitizedURISanitizeURI.mScheme)) {
            sb.append(sanitizedURISanitizeURI.mScheme);
            sb.append(':');
        }
        if (!TextUtils.isEmpty(sanitizedURISanitizeURI.mAuthority)) {
            sb.append("//");
            sb.append(sanitizedURISanitizeURI.mAuthority);
        }
        if (!TextUtils.isEmpty(sanitizedURISanitizeURI.mPath)) {
            sb.append(sanitizedURISanitizeURI.mPath);
        }
        if (!TextUtils.isEmpty(sanitizedURISanitizeURI.mQuery)) {
            sb.append('?');
            sb.append(sanitizedURISanitizeURI.mQuery);
        }
        return sb.toString();
    }

    @Override // com.facebook.secure.sanitizer.intf.DataSanitizer
    public final String sanitizeURIToString(Uri uri) {
        return sanitizeURIToString(uri, SanitizedURI.DEFAULT_CONFIG);
    }

    private String sanitizeEncodedUriString(String str, SanitizerConfig sanitizerConfig) {
        try {
            new URI(str);
            return sanitizeURIToString(Uri.parse(str), sanitizerConfig);
        } catch (NullPointerException | URISyntaxException unused) {
            return str;
        }
    }

    @Override // com.facebook.secure.sanitizer.intf.DataSanitizer
    public final String sanitizeEncodedUriString(String str) {
        return sanitizeEncodedUriString(str, SanitizedURI.DEFAULT_CONFIG);
    }

    private static String sanitizeUriQueryParameters(Uri uri, SanitizerConfig sanitizerConfig) {
        Set<String> queryParameterNames;
        List listEmptyList;
        boolean z;
        String queryParameter;
        String query = uri.getQuery();
        if (TextUtils.isEmpty(query)) {
            return null;
        }
        if (sanitizerConfig != null && sanitizerConfig.mKeepAllValue) {
            return query;
        }
        try {
            queryParameterNames = uri.getQueryParameterNames();
        } catch (UnsupportedOperationException unused) {
            queryParameterNames = null;
        }
        if (queryParameterNames == null || queryParameterNames.isEmpty()) {
            return null;
        }
        StringBuilder sb = new StringBuilder();
        boolean z2 = (sanitizerConfig == null || !sanitizerConfig.mKeepValueWithConfig || Collections.unmodifiableList(sanitizerConfig.mFieldMatchers).isEmpty()) ? false : true;
        if (sanitizerConfig == null) {
            listEmptyList = Collections.emptyList();
        } else {
            listEmptyList = Collections.unmodifiableList(sanitizerConfig.mFieldMatchers);
        }
        for (String str : queryParameterNames) {
            if (sb.length() > 0) {
                sb.append('&');
            }
            sb.append(str);
            if (z2) {
                int i = 0;
                while (true) {
                    if (i >= listEmptyList.size()) {
                        z = false;
                        break;
                    }
                    List list = (List) listEmptyList.get(i);
                    if (((Pattern) list.get(0)).matcher(str).matches() && (queryParameter = uri.getQueryParameter(str)) != null) {
                        Matcher matcher = ((Pattern) list.get(1)).matcher(queryParameter);
                        if (matcher.matches()) {
                            sb.append('=');
                            int iGroupCount = matcher.groupCount();
                            if (iGroupCount > 0) {
                                for (int i2 = 1; i2 < iGroupCount; i2++) {
                                    sb.append(matcher.group(i2));
                                    sb.append(';');
                                }
                                sb.append(matcher.group(iGroupCount));
                            } else {
                                sb.append(matcher.group(0));
                            }
                            z = true;
                        }
                    }
                    i++;
                }
                if (!z) {
                    sb.append("=--sanitized--");
                }
            } else {
                sb.append("=--sanitized--");
            }
        }
        return sb.toString();
    }

    private static String sanitizeUriPath(Uri uri, SanitizerConfig sanitizerConfig) {
        if (TextUtils.isEmpty(uri.getPath())) {
            return null;
        }
        if (sanitizerConfig != null && sanitizerConfig.mKeepUriPathWithConfig && !Collections.unmodifiableList(sanitizerConfig.mKeepUriPathMatchers).isEmpty()) {
            String encodedPath = sanitizerConfig.mPreserveEncoding ? uri.getEncodedPath() : uri.getPath();
            for (List list : Collections.unmodifiableList(sanitizerConfig.mKeepUriPathMatchers)) {
                Matcher matcher = ((Pattern) list.get(2)).matcher(encodedPath);
                if (matcher.matches() && ((Pattern) list.get(0)).matcher(uri.getScheme()).matches()) {
                    if (((Pattern) list.get(1)).matcher(uri.getAuthority()).matches()) {
                        StringBuilder sb = new StringBuilder();
                        int iGroupCount = matcher.groupCount();
                        if (iGroupCount > 0) {
                            for (int i = 1; i < iGroupCount; i++) {
                                sb.append(matcher.group(i));
                                sb.append(';');
                            }
                            sb.append(matcher.group(iGroupCount));
                        } else {
                            sb.append(matcher.group(0));
                        }
                        return sb.toString();
                    }
                }
            }
        }
        return "/--sanitized--";
    }

    @SuppressLint({"BadMethodUse-android.net.Uri.parse"})
    public final JSONArray sanitizeIntentExtras(Bundle bundle, SanitizerConfig sanitizerConfig, SanitizerConfig sanitizerConfig2) throws JSONException {
        List listEmptyList;
        boolean z;
        Pattern pattern;
        SanitizerConfig sanitizerConfig3 = sanitizerConfig;
        SanitizerConfig sanitizerConfig4 = sanitizerConfig2;
        JSONArray jSONArray = new JSONArray();
        boolean z2 = sanitizerConfig3 != null && sanitizerConfig3.mKeepAllValue;
        boolean z3 = sanitizerConfig3 != null && sanitizerConfig3.mKeepValueWithConfig;
        int size = sanitizerConfig3 != null ? Collections.unmodifiableList(sanitizerConfig3.mFieldMatchers).size() : 0;
        if (sanitizerConfig3 == null) {
            listEmptyList = Collections.emptyList();
        } else {
            listEmptyList = Collections.unmodifiableList(sanitizerConfig3.mFieldMatchers);
        }
        for (String str : bundle.keySet()) {
            JSONObject jSONObject = new JSONObject();
            Object obj = bundle.get(str);
            String canonicalName = obj == null ? "" : obj.getClass().getCanonicalName();
            jSONObject.put("name", str);
            jSONObject.put("value_type", canonicalName);
            String string = obj == null ? "" : obj.toString();
            if (obj != null && URLUtil.isValidUrl(string) && sanitizerConfig4 != null) {
                string = sanitizeURIToString(Uri.parse(string), sanitizerConfig4);
            }
            if (z2) {
                jSONObject.put("value", string);
            } else {
                if (z3 && sanitizerConfig3 != null && size > 0) {
                    int i = 0;
                    while (i < size) {
                        List list = (List) listEmptyList.get(i);
                        int size2 = list.size();
                        z = z2;
                        if (size2 != 0 && list.get(0) != null && str != null && ((Pattern) list.get(0)).matcher(str).matches() && size2 != 1 && list.get(1) != null && canonicalName != null && ((Pattern) list.get(1)).matcher(canonicalName).matches() && size2 != 2 && (pattern = (Pattern) list.get(2)) != null) {
                            Matcher matcher = pattern.matcher(obj == null ? "" : obj.toString());
                            if (matcher.matches()) {
                                int iGroupCount = matcher.groupCount();
                                if (iGroupCount > 0) {
                                    StringBuilder sb = new StringBuilder();
                                    for (int i2 = 1; i2 < iGroupCount; i2++) {
                                        sb.append(matcher.group(i));
                                        sb.append(';');
                                    }
                                    sb.append(matcher.group(iGroupCount));
                                    jSONObject.put("value", sb.toString());
                                } else {
                                    jSONObject.put("value", matcher.group(0));
                                }
                            }
                        }
                        i++;
                        z2 = z;
                    }
                }
                jSONArray.put(jSONObject);
                sanitizerConfig3 = sanitizerConfig;
                sanitizerConfig4 = sanitizerConfig2;
                z2 = z;
            }
            z = z2;
            jSONArray.put(jSONObject);
            sanitizerConfig3 = sanitizerConfig;
            sanitizerConfig4 = sanitizerConfig2;
            z2 = z;
        }
        return jSONArray;
    }

    public final SanitizedURI sanitizeURI(Uri uri, SanitizerConfig sanitizerConfig) {
        boolean z = sanitizerConfig != null && sanitizerConfig.mPreserveEncoding;
        String scheme = uri.getScheme();
        String encodedAuthority = z ? uri.getEncodedAuthority() : uri.getAuthority();
        if (scheme == null || "".equals(scheme) || encodedAuthority == null || "".equals(encodedAuthority)) {
            SanitizedURI.Builder builder = new SanitizedURI.Builder();
            builder.mPath = uri.getPath();
            builder.mScheme = scheme;
            builder.mAuthority = encodedAuthority;
            builder.mQuery = uri.getQuery();
            return builder.build();
        }
        String strSanitizeUriPath = sanitizeUriPath(uri, sanitizerConfig);
        String strSanitizeUriQueryParameters = sanitizeUriQueryParameters(uri, sanitizerConfig);
        SanitizedURI.Builder builder2 = new SanitizedURI.Builder();
        builder2.mScheme = scheme;
        builder2.mAuthority = encodedAuthority;
        builder2.mPath = strSanitizeUriPath;
        builder2.mQuery = strSanitizeUriQueryParameters;
        return builder2.build();
    }
}
