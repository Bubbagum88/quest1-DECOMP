package com.facebook.secure.sanitizer;

import android.text.TextUtils;
import com.facebook.secure.sanitizer.SanitizerConfig;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class SanitizedURI {
    public static final SanitizerConfig DEFAULT_CONFIG;

    @Nullable
    String mAuthority;

    @Nullable
    String mPath;

    @Nullable
    String mQuery;

    @Nullable
    String mScheme;

    /* synthetic */ SanitizedURI(String str, String str2, String str3, String str4, byte b) {
        this(str, str2, str3, str4);
    }

    static {
        SanitizerConfig.Builder builder = new SanitizerConfig.Builder();
        if (builder.mKeepValueWithConfig) {
            if (builder.mKeepAllValue) {
                throw new IllegalStateException("We cannot keep all value and keep value based on config.");
            }
            if (builder.mFieldMatchers.isEmpty()) {
                throw new IllegalStateException("Field matchers cannot be empty when we are keeping value baesd on config.");
            }
        }
        DEFAULT_CONFIG = new SanitizerConfig(builder.mKeepAllValue, builder.mKeepValueWithConfig, builder.mFieldMatchers, builder.mPreserveEncoding, builder.mKeepUriPathWithConfig, builder.mKeepUriPathMatchers, (byte) 0);
    }

    private SanitizedURI(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4) {
        this.mScheme = str;
        this.mAuthority = str2;
        this.mPath = str3;
        this.mQuery = str4;
    }

    static class Builder {

        @Nullable
        String mAuthority;

        @Nullable
        String mPath;

        @Nullable
        String mQuery;

        @Nullable
        String mScheme;

        Builder() {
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
}
