package com.oculus.common.socialtablet.util;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.util.constants.OculusConstants;
import okhttp3.Interceptor;
import okhttp3.Request;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UserAgentInterceptor extends Request.Builder implements Interceptor {
    public static final String HEADER_ACCEPT_KEY = "Accept";
    public static final String HEADER_ACCEPT_VALUE = "application/json";
    public static final String HEADER_USER_AGENT_KEY = "User-Agent";
    public final String mAppName;
    public final Context mContext;

    /* JADX WARN: Removed duplicated region for block: B:11:0x006b  */
    @Override // okhttp3.Interceptor
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public okhttp3.Response intercept(okhttp3.Interceptor.Chain r6) throws java.io.IOException {
        /*
            r5 = this;
            com.oculus.notifications.UserAgentBuilder r1 = new com.oculus.notifications.UserAgentBuilder
            r1.<init>()
            java.lang.String r0 = "http.agent"
            java.lang.String r0 = java.lang.System.getProperty(r0)
            if (r0 != 0) goto Lf
            java.lang.String r0 = ""
        Lf:
            r1.mHttpAgent = r0
            java.lang.String r0 = r5.mAppName
            r1.setAppName(r0)
            java.lang.String r4 = "1.0"
            r2 = 0
            android.content.Context r0 = r5.mContext     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3a
            android.content.pm.PackageManager r3 = r0.getPackageManager()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3a
            if (r3 == 0) goto L3a
            android.content.Context r0 = r5.mContext     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3a
            java.lang.String r0 = r0.getPackageName()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3a
            android.content.pm.PackageInfo r0 = r3.getPackageInfo(r0, r2)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3a
            java.lang.String r4 = r0.versionName     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3a
            android.content.Context r0 = r5.mContext     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3a
            java.lang.String r0 = r0.getPackageName()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3a
            android.content.pm.PackageInfo r0 = r3.getPackageInfo(r0, r2)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3a
            int r0 = r0.versionCode     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3a
            goto L3b
        L3a:
            r0 = 0
        L3b:
            r1.setAppVersion(r4)
            java.lang.String r0 = java.lang.Integer.toString(r0)
            r1.setBuildVersion(r0)
            android.content.Context r0 = r5.mContext
            java.lang.String r0 = r0.getPackageName()
            r1.setPackageName(r0)
            android.content.Context r0 = r5.mContext
            java.lang.String r0 = com.oculus.deviceconfigservice.verifiedapps.DeviceConfigVersionMapBuilder.getVersionMapString(r0)
            r1.setUserAgentAppVersionMap(r0)
            android.content.Context r0 = r5.mContext
            android.content.Context r0 = r0.getApplicationContext()
            android.content.res.Configuration r0 = kotlin.C1Gd.A0C(r0)
            android.os.LocaleList r0 = r0.getLocales()
            java.util.Locale r0 = r0.get(r2)
            if (r0 != 0) goto L6f
            java.util.Locale r0 = java.util.Locale.getDefault()
        L6f:
            java.lang.String r0 = r0.toString()
            r1.setLocale(r0)
            java.lang.String r1 = r1.build()
            okhttp3.Request r0 = r6.request()
            okhttp3.Request$Builder r2 = new okhttp3.Request$Builder
            r2.<init>(r0)
            java.lang.String r0 = "User-Agent"
            r2.addHeader(r0, r1)
            java.lang.String r1 = "Accept"
            java.lang.String r0 = "application/json"
            r2.addHeader(r1, r0)
            okhttp3.Request r0 = r2.build()
            okhttp3.Response r0 = r6.proceed(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.util.UserAgentInterceptor.intercept(okhttp3.Interceptor$Chain):okhttp3.Response");
    }

    public UserAgentInterceptor(Context context, String str) {
        this.mContext = context;
        this.mAppName = str;
    }

    public UserAgentInterceptor(Context context) {
        this(context, OculusConstants.SOCIAL_PLATFORM_USER_AGENT_APP_NAME);
    }
}
