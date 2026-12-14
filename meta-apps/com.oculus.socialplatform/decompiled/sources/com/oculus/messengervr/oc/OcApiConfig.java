package com.oculus.messengervr.oc;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.app.Application;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.http.useragent.UserAgentBuilder;
import com.oculus.messengervr.fb.ApiConfig$Builder$$ExternalSyntheticBackport0;
import com.oculus.util.constants.OculusConstants;
import com.oculus.util.device.DeviceUtils;
import java.util.Locale;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OcApiConfig {
    public final String mAccessToken;
    public final String mAppId;

    @Nullable
    public final String mAppName;
    public final Application mContext;

    @Nullable
    public final PackageInfo mPackageInfo;
    public final String mUserId;

    public static final class Builder {

        @Nullable
        public String mAccessToken;

        @Nullable
        public String mAppId;

        @Nullable
        public String mAppName;

        @Nullable
        public Application mContext;

        @Nullable
        public String mUserId;

        public OcApiConfig build() {
            Application application = this.mContext;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(application, "OcApiConfig.Build: Must setContext.");
            String str = this.mUserId;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(str, "OcApiConfig.Build: Must setUserId.");
            String str2 = this.mAccessToken;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(str2, "OcApiConfig.Build: Must setAccessToken.");
            String str3 = this.mAppId;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(str3, "OcApiConfig.Build: Must setAppId.");
            return new OcApiConfig(application, str, str2, str3, this.mAppName);
        }

        public Builder setAccessToken(String str) {
            this.mAccessToken = str;
            return this;
        }

        public Builder setAppId(String str) {
            this.mAppId = str;
            return this;
        }

        public Builder setAppName(String str) {
            this.mAppName = str;
            return this;
        }

        public Builder setContext(Application application) {
            this.mContext = application;
            return this;
        }

        public Builder setUserId(String str) {
            this.mUserId = str;
            return this;
        }

        public /* synthetic */ Builder(AnonymousClass1 anonymousClass1) {
        }

        public Builder() {
        }
    }

    public static Builder newBuilder() {
        return new Builder();
    }

    public String getAccessToken() {
        return this.mAccessToken;
    }

    public String getAppId() {
        return this.mAppId;
    }

    @Nullable
    public String getAppName() {
        return this.mAppName;
    }

    public Application getContext() {
        return this.mContext;
    }

    public String getDbsPath() {
        return this.mContext.getFilesDir().toString();
    }

    public String getDeviceId() {
        String deviceId = DeviceUtils.getDeviceId(this.mContext);
        return deviceId == null ? "" : deviceId;
    }

    @SuppressLint({"BadMethodUse-java.util.Locale.getDefault"})
    public String getUserAgent() {
        Locale locale = this.mContext.getResources().getConfiguration().locale;
        if (locale == null) {
            locale = Locale.getDefault();
        }
        String property = System.getProperty("http.agent");
        UserAgentBuilder userAgentBuilder = new UserAgentBuilder(this.mContext);
        if (property == null) {
            property = "";
        }
        userAgentBuilder.mHttpAgent = property;
        userAgentBuilder.setPackageName(this.mContext.getPackageName());
        String str = this.mAppName;
        if (str == null) {
            str = OculusConstants.SOCIAL_PLATFORM_USER_AGENT_APP_NAME;
        }
        userAgentBuilder.setAppName(str);
        PackageInfo packageInfo = this.mPackageInfo;
        userAgentBuilder.setAppVersion(packageInfo != null ? packageInfo.versionName : "");
        PackageInfo packageInfo2 = this.mPackageInfo;
        userAgentBuilder.setBuildVersion(packageInfo2 != null ? String.valueOf(packageInfo2.versionCode) : "");
        userAgentBuilder.setLocale(locale.toString());
        userAgentBuilder.setUserAgentAppVersionMap("");
        return userAgentBuilder.build();
    }

    public String getUserId() {
        return this.mUserId;
    }

    public OcApiConfig(Application application, String str, String str2, String str3, @Nullable String str4) {
        this.mContext = application;
        this.mUserId = str;
        this.mAccessToken = str2;
        this.mAppId = str3;
        this.mAppName = str4;
        PackageInfo packageInfo = null;
        try {
            PackageManager packageManager = application.getPackageManager();
            if (packageManager != null) {
                packageInfo = packageManager.getPackageInfo(application.getPackageName(), 0);
            }
        } catch (PackageManager.NameNotFoundException unused) {
        }
        this.mPackageInfo = packageInfo;
    }
}
