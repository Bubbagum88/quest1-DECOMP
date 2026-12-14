package com.facebook.secure.sanitizer;

import android.text.TextUtils;
import com.facebook.secure.sanitizer.SanitizerConfig;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class SanitizedURI {
    public static final SanitizerConfig DEFAULT_CONFIG = new SanitizerConfig.Builder().build();

    @Nullable
    public String mAuthority;

    @Nullable
    public String mPath;

    @Nullable
    public String mQuery;

    @Nullable
    public String mScheme;

    public static class Builder {

        @Nullable
        public String mAuthority;

        @Nullable
        public String mPath;

        @Nullable
        public String mQuery;

        @Nullable
        public String mScheme;

        public SanitizedURI build() {
            return new SanitizedURI(this.mScheme, this.mAuthority, this.mPath, this.mQuery);
        }
    }

    public SanitizedURI(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4) {
        this.mScheme = str;
        this.mAuthority = str2;
        this.mPath = str3;
        this.mQuery = str4;
    }

    public JSONObject getURIJson() {
        JSONObject jSONObject = new JSONObject();
        try {
            String str = this.mScheme;
            if (!TextUtils.isEmpty(str)) {
                jSONObject.put("scheme", str);
            }
            String str2 = this.mAuthority;
            if (!TextUtils.isEmpty(str2)) {
                jSONObject.put("authority", str2);
            }
            String str3 = this.mPath;
            if (!TextUtils.isEmpty(str3)) {
                jSONObject.put("path", str3);
            }
            String str4 = this.mQuery;
            if (!TextUtils.isEmpty(str4)) {
                jSONObject.put("query", str4);
            }
        } catch (JSONException unused) {
        }
        return jSONObject;
    }
}
