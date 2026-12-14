package com.facebook.secure.sanitizer;

import android.text.TextUtils;
import com.facebook.secure.sanitizer.SanitizerConfig;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class SanitizedURI {

    @Nullable
    private String mAuthority;

    @Nullable
    private String mPath;

    @Nullable
    private String mQuery;

    @Nullable
    private String mScheme;

    /* synthetic */ SanitizedURI(String str, String str2, String str3, String str4, byte b) {
        this(str, str2, str3, str4);
    }

    static {
        new SanitizerConfig.Builder().build();
    }

    private SanitizedURI(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4) {
        this.mScheme = str;
        this.mAuthority = str2;
        this.mPath = str3;
        this.mQuery = str4;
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

        final Builder setScheme(@Nullable String str) {
            this.mScheme = str;
            return this;
        }

        final Builder setAuthority(@Nullable String str) {
            this.mAuthority = str;
            return this;
        }

        final Builder setPath(@Nullable String str) {
            this.mPath = str;
            return this;
        }

        final Builder setQuery(@Nullable String str) {
            this.mQuery = str;
            return this;
        }

        final SanitizedURI build() {
            return new SanitizedURI(this.mScheme, this.mAuthority, this.mPath, this.mQuery, (byte) 0);
        }
    }

    public final JSONObject getURIJson() {
        JSONObject jSONObject = new JSONObject();
        try {
            if (!TextUtils.isEmpty(this.mScheme)) {
                jSONObject.put("scheme", this.mScheme);
            }
            if (!TextUtils.isEmpty(this.mAuthority)) {
                jSONObject.put("authority", this.mAuthority);
            }
            if (!TextUtils.isEmpty(this.mPath)) {
                jSONObject.put("path", this.mPath);
            }
            if (!TextUtils.isEmpty(this.mQuery)) {
                jSONObject.put("query", this.mQuery);
            }
        } catch (JSONException unused) {
        }
        return jSONObject;
    }

    public final String getURIString() {
        StringBuilder sb = new StringBuilder();
        if (!TextUtils.isEmpty(this.mScheme)) {
            sb.append(this.mScheme);
            sb.append(':');
        }
        if (!TextUtils.isEmpty(this.mAuthority)) {
            sb.append("//");
            sb.append(this.mAuthority);
        }
        if (!TextUtils.isEmpty(this.mPath)) {
            sb.append(this.mPath);
        }
        if (!TextUtils.isEmpty(this.mQuery)) {
            sb.append('?');
            sb.append(this.mQuery);
        }
        return sb.toString();
    }
}
