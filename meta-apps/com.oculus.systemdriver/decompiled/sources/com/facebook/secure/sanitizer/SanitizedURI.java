package com.facebook.secure.sanitizer;

import android.text.TextUtils;
import com.facebook.analytics.structuredlogger.base.SemanticTypeConverter;
import com.facebook.secure.sanitizer.SanitizerConfig;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class SanitizedURI implements SemanticTypeConverter {
    public static final String AUTHORITY = "authority";
    public static final SanitizerConfig DEFAULT_CONFIG = new SanitizerConfig.Builder().build();
    public static final String PATH = "path";
    public static final String QUERY = "query";
    public static final String SCHEME = "scheme";

    @Nullable
    private String mAuthority;

    @Nullable
    private String mPath;

    @Nullable
    private String mQuery;

    @Nullable
    private String mScheme;

    private SanitizedURI(@Nullable String scheme, @Nullable String authority, @Nullable String path, @Nullable String query) {
        this.mScheme = scheme;
        this.mAuthority = authority;
        this.mPath = path;
        this.mQuery = query;
    }

    static class Builder {

        @Nullable
        private String mAuthority;

        @Nullable
        private String mPath;

        @Nullable
        private String mQuery;

        @Nullable
        private String mScheme;

        Builder() {
        }

        Builder setScheme(@Nullable String scheme) {
            this.mScheme = scheme;
            return this;
        }

        Builder setAuthority(@Nullable String authority) {
            this.mAuthority = authority;
            return this;
        }

        Builder setPath(@Nullable String path) {
            this.mPath = path;
            return this;
        }

        Builder setQuery(@Nullable String query) {
            this.mQuery = query;
            return this;
        }

        SanitizedURI build() {
            return new SanitizedURI(this.mScheme, this.mAuthority, this.mPath, this.mQuery);
        }
    }

    public JSONObject getURIJson() {
        JSONObject uriJson = new JSONObject();
        try {
            if (!TextUtils.isEmpty(this.mScheme)) {
                uriJson.put(SCHEME, this.mScheme);
            }
            if (!TextUtils.isEmpty(this.mAuthority)) {
                uriJson.put(AUTHORITY, this.mAuthority);
            }
            if (!TextUtils.isEmpty(this.mPath)) {
                uriJson.put(PATH, this.mPath);
            }
            if (!TextUtils.isEmpty(this.mQuery)) {
                uriJson.put(QUERY, this.mQuery);
            }
        } catch (JSONException e) {
        }
        return uriJson;
    }

    @Override // com.facebook.analytics.structuredlogger.base.SemanticTypeConverter
    public String toSerializableType() {
        StringBuilder builder = new StringBuilder();
        if (!TextUtils.isEmpty(this.mScheme)) {
            builder.append(this.mScheme);
            builder.append(':');
        }
        if (!TextUtils.isEmpty(this.mAuthority)) {
            builder.append("//");
            builder.append(this.mAuthority);
        }
        if (!TextUtils.isEmpty(this.mPath)) {
            builder.append(this.mPath);
        }
        if (!TextUtils.isEmpty(this.mQuery)) {
            builder.append('?');
            builder.append(this.mQuery);
        }
        return builder.toString();
    }

    @Nullable
    public String getPath() {
        return this.mPath;
    }

    public String getURIString() {
        return toSerializableType();
    }
}
