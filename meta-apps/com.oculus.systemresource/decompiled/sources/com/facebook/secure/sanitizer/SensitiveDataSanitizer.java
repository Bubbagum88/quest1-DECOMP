package com.facebook.secure.sanitizer;

import android.annotation.SuppressLint;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.webkit.URLUtil;
import androidx.constraintlayout.widget.SharedValues;
import com.facebook.secure.sanitizer.SanitizedURI;
import java.util.Collections;
import java.util.Set;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class SensitiveDataSanitizer implements SharedValues.SharedValuesListener {
    public static SanitizedURI sanitizeURI(Uri uri, @Nullable SanitizerConfig sanitizerConfig) {
        String scheme = uri.getScheme();
        String authority = uri.getAuthority();
        if (scheme == null || "".equals(scheme) || authority == null || "".equals(authority)) {
            return new SanitizedURI.Builder().setPath(uri.getPath()).setScheme(scheme).setAuthority(authority).setQuery(uri.getQuery()).build();
        }
        return new SanitizedURI.Builder().setScheme(scheme).setAuthority(authority).setPath(TextUtils.isEmpty(uri.getPath()) ? null : "/--sanitized--").setQuery(sanitizeUriQueryParameters(uri, sanitizerConfig)).build();
    }

    @Nullable
    private static String sanitizeUriQueryParameters(Uri uri, @Nullable SanitizerConfig sanitizerConfig) {
        Set<String> set;
        if (TextUtils.isEmpty(uri.getQuery())) {
            return null;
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
        if (sanitizerConfig != null) {
            sanitizerConfig.getFieldMatchers();
        } else {
            Collections.emptyList();
        }
        for (String str : set) {
            if (sb.length() > 0) {
                sb.append('&');
            }
            sb.append(str);
            sb.append("=--sanitized--");
        }
        return sb.toString();
    }

    @SuppressLint({"BadMethodUse-android.net.Uri.parse"})
    public static JSONArray sanitizeIntentExtras(Bundle bundle, @Nullable SanitizerConfig sanitizerConfig, @Nullable SanitizerConfig sanitizerConfig2) throws JSONException {
        JSONArray jSONArray = new JSONArray();
        if (sanitizerConfig != null) {
            sanitizerConfig.getFieldMatchers().size();
        }
        if (sanitizerConfig != null) {
            sanitizerConfig.getFieldMatchers();
        } else {
            Collections.emptyList();
        }
        for (String str : bundle.keySet()) {
            JSONObject jSONObject = new JSONObject();
            Object obj = bundle.get(str);
            String canonicalName = obj == null ? "" : obj.getClass().getCanonicalName();
            jSONObject.put("name", str);
            jSONObject.put("value_type", canonicalName);
            String obj2 = obj != null ? obj.toString() : "";
            if (obj != null && URLUtil.isValidUrl(obj2) && sanitizerConfig2 != null) {
                sanitizeURI(Uri.parse(obj2), sanitizerConfig2).getURIString();
            }
            jSONArray.put(jSONObject);
        }
        return jSONArray;
    }
}
