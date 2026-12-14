package com.facebook.secure.sanitizer;

import android.annotation.SuppressLint;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.webkit.URLUtil;
import com.facebook.secure.sanitizer.SanitizedURI;
import com.facebook.secure.sanitizer.intf.DataSanitizer;
import com.oculus.common.build.BuildConfig;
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
public final class SensitiveDataSanitizer implements DataSanitizer {
    private String sanitizeURIToString(Uri uri, @Nullable SanitizerConfig sanitizerConfig) {
        SanitizedURI sanitizeURI = sanitizeURI(uri, sanitizerConfig);
        StringBuilder sb = new StringBuilder();
        if (!TextUtils.isEmpty(sanitizeURI.mScheme)) {
            sb.append(sanitizeURI.mScheme);
            sb.append(':');
        }
        if (!TextUtils.isEmpty(sanitizeURI.mAuthority)) {
            sb.append("//");
            sb.append(sanitizeURI.mAuthority);
        }
        if (!TextUtils.isEmpty(sanitizeURI.mPath)) {
            sb.append(sanitizeURI.mPath);
        }
        if (!TextUtils.isEmpty(sanitizeURI.mQuery)) {
            sb.append('?');
            sb.append(sanitizeURI.mQuery);
        }
        return sb.toString();
    }

    @Override // com.facebook.secure.sanitizer.intf.DataSanitizer
    public final String sanitizeURIToString(Uri uri) {
        return sanitizeURIToString(uri, SanitizedURI.DEFAULT_CONFIG);
    }

    private String sanitizeEncodedUriString(String str, @Nullable SanitizerConfig sanitizerConfig) {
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

    @Nullable
    private static String sanitizeUriQueryParameters(Uri uri, @Nullable SanitizerConfig sanitizerConfig) {
        Set<String> set;
        List emptyList;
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
            set = uri.getQueryParameterNames();
        } catch (UnsupportedOperationException unused) {
            set = null;
        }
        if (set == null || set.isEmpty()) {
            return null;
        }
        StringBuilder sb = new StringBuilder();
        boolean z2 = (sanitizerConfig == null || !sanitizerConfig.mKeepValueWithConfig || Collections.unmodifiableList(sanitizerConfig.mFieldMatchers).isEmpty()) ? false : true;
        if (sanitizerConfig == null) {
            emptyList = Collections.emptyList();
        } else {
            emptyList = Collections.unmodifiableList(sanitizerConfig.mFieldMatchers);
        }
        for (String str : set) {
            if (sb.length() > 0) {
                sb.append('&');
            }
            sb.append(str);
            if (z2) {
                int i = 0;
                while (true) {
                    if (i >= emptyList.size()) {
                        z = false;
                        break;
                    }
                    List list = (List) emptyList.get(i);
                    if (((Pattern) list.get(0)).matcher(str).matches() && (queryParameter = uri.getQueryParameter(str)) != null) {
                        Matcher matcher = ((Pattern) list.get(1)).matcher(queryParameter);
                        if (matcher.matches()) {
                            sb.append('=');
                            int groupCount = matcher.groupCount();
                            if (groupCount > 0) {
                                for (int i2 = 1; i2 < groupCount; i2++) {
                                    sb.append(matcher.group(i2));
                                    sb.append(';');
                                }
                                sb.append(matcher.group(groupCount));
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

    @Nullable
    private static String sanitizeUriPath(Uri uri, @Nullable SanitizerConfig sanitizerConfig) {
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
                        int groupCount = matcher.groupCount();
                        if (groupCount > 0) {
                            for (int i = 1; i < groupCount; i++) {
                                sb.append(matcher.group(i));
                                sb.append(';');
                            }
                            sb.append(matcher.group(groupCount));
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
    public final JSONArray sanitizeIntentExtras(Bundle bundle, @Nullable SanitizerConfig sanitizerConfig, @Nullable SanitizerConfig sanitizerConfig2) throws JSONException {
        List emptyList;
        boolean z;
        Pattern pattern;
        SanitizerConfig sanitizerConfig3 = sanitizerConfig;
        SanitizerConfig sanitizerConfig4 = sanitizerConfig2;
        JSONArray jSONArray = new JSONArray();
        boolean z2 = sanitizerConfig3 != null && sanitizerConfig3.mKeepAllValue;
        boolean z3 = sanitizerConfig3 != null && sanitizerConfig3.mKeepValueWithConfig;
        int size = sanitizerConfig3 != null ? Collections.unmodifiableList(sanitizerConfig3.mFieldMatchers).size() : 0;
        if (sanitizerConfig3 == null) {
            emptyList = Collections.emptyList();
        } else {
            emptyList = Collections.unmodifiableList(sanitizerConfig3.mFieldMatchers);
        }
        for (String str : bundle.keySet()) {
            JSONObject jSONObject = new JSONObject();
            Object obj = bundle.get(str);
            String canonicalName = obj == null ? BuildConfig.PROVIDER_SUFFIX : obj.getClass().getCanonicalName();
            jSONObject.put("name", str);
            jSONObject.put("value_type", canonicalName);
            String obj2 = obj == null ? BuildConfig.PROVIDER_SUFFIX : obj.toString();
            if (obj != null && URLUtil.isValidUrl(obj2) && sanitizerConfig4 != null) {
                obj2 = sanitizeURIToString(Uri.parse(obj2), sanitizerConfig4);
            }
            if (z2) {
                jSONObject.put("value", obj2);
            } else if (z3 && sanitizerConfig3 != null && size > 0) {
                int i = 0;
                while (i < size) {
                    List list = (List) emptyList.get(i);
                    int size2 = list.size();
                    z = z2;
                    if (size2 != 0 && list.get(0) != null && str != null && ((Pattern) list.get(0)).matcher(str).matches() && size2 != 1 && list.get(1) != null && canonicalName != null && ((Pattern) list.get(1)).matcher(canonicalName).matches() && size2 != 2 && (pattern = (Pattern) list.get(2)) != null) {
                        Matcher matcher = pattern.matcher(obj == null ? BuildConfig.PROVIDER_SUFFIX : obj.toString());
                        if (matcher.matches()) {
                            int groupCount = matcher.groupCount();
                            if (groupCount > 0) {
                                StringBuilder sb = new StringBuilder();
                                for (int i2 = 1; i2 < groupCount; i2++) {
                                    sb.append(matcher.group(i));
                                    sb.append(';');
                                }
                                sb.append(matcher.group(groupCount));
                                jSONObject.put("value", sb.toString());
                                jSONArray.put(jSONObject);
                                sanitizerConfig3 = sanitizerConfig;
                                sanitizerConfig4 = sanitizerConfig2;
                                z2 = z;
                            } else {
                                jSONObject.put("value", matcher.group(0));
                                jSONArray.put(jSONObject);
                                sanitizerConfig3 = sanitizerConfig;
                                sanitizerConfig4 = sanitizerConfig2;
                                z2 = z;
                            }
                        }
                    }
                    i++;
                    z2 = z;
                }
            }
            z = z2;
            jSONArray.put(jSONObject);
            sanitizerConfig3 = sanitizerConfig;
            sanitizerConfig4 = sanitizerConfig2;
            z2 = z;
        }
        return jSONArray;
    }

    public final SanitizedURI sanitizeURI(Uri uri, @Nullable SanitizerConfig sanitizerConfig) {
        boolean z = sanitizerConfig != null && sanitizerConfig.mPreserveEncoding;
        String scheme = uri.getScheme();
        String encodedAuthority = z ? uri.getEncodedAuthority() : uri.getAuthority();
        if (scheme == null || BuildConfig.PROVIDER_SUFFIX.equals(scheme) || encodedAuthority == null || BuildConfig.PROVIDER_SUFFIX.equals(encodedAuthority)) {
            SanitizedURI.Builder builder = new SanitizedURI.Builder();
            builder.mPath = uri.getPath();
            builder.mScheme = scheme;
            builder.mAuthority = encodedAuthority;
            builder.mQuery = uri.getQuery();
            return builder.build();
        }
        String sanitizeUriPath = sanitizeUriPath(uri, sanitizerConfig);
        String sanitizeUriQueryParameters = sanitizeUriQueryParameters(uri, sanitizerConfig);
        SanitizedURI.Builder builder2 = new SanitizedURI.Builder();
        builder2.mScheme = scheme;
        builder2.mAuthority = encodedAuthority;
        builder2.mPath = sanitizeUriPath;
        builder2.mQuery = sanitizeUriQueryParameters;
        return builder2.build();
    }
}
