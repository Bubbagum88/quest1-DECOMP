package com.oculus.common.socialtablet.util;

import android.content.Context;
import android.content.pm.PackageManager;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigservice.verifiedapps.DeviceConfigVersionMapBuilder;
import com.oculus.localmedia.LocalMediaManager;
import com.oculus.notifications.UserAgentBuilder;
import com.oculus.util.constants.OculusConstants;
import java.io.IOException;
import java.util.Locale;
import okhttp3.Interceptor;
import okhttp3.Request;
import okhttp3.Response;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class UserAgentInterceptor extends Request.Builder implements Interceptor {
    private static final String HEADER_ACCEPT_KEY = "Accept";
    private static final String HEADER_ACCEPT_VALUE = "application/json";
    private static final String HEADER_USER_AGENT_KEY = "User-Agent";
    private final String mAppName;
    private final Context mContext;

    public UserAgentInterceptor(Context context, String str) {
        this.mContext = context;
        this.mAppName = str;
    }

    public UserAgentInterceptor(Context context) {
        this(context, OculusConstants.SOCIAL_PLATFORM_USER_AGENT_APP_NAME);
    }

    @Override // okhttp3.Interceptor
    public Response intercept(Interceptor.Chain chain) throws IOException {
        int i;
        PackageManager packageManager;
        UserAgentBuilder userAgentBuilderNewBuilder = UserAgentBuilder.newBuilder();
        String property = System.getProperty("http.agent");
        if (property == null) {
            property = "";
        }
        userAgentBuilderNewBuilder.setHttpAgent(property);
        userAgentBuilderNewBuilder.setAppName(this.mAppName);
        String str = LocalMediaManager.PROTOCOL_VERSION;
        try {
            packageManager = this.mContext.getPackageManager();
        } catch (PackageManager.NameNotFoundException unused) {
        }
        if (packageManager != null) {
            str = packageManager.getPackageInfo(this.mContext.getPackageName(), 0).versionName;
            i = packageManager.getPackageInfo(this.mContext.getPackageName(), 0).versionCode;
        } else {
            i = 0;
        }
        userAgentBuilderNewBuilder.setAppVersion(str);
        userAgentBuilderNewBuilder.setBuildVersion(Integer.toString(i));
        userAgentBuilderNewBuilder.setPackageName(this.mContext.getPackageName());
        userAgentBuilderNewBuilder.setUserAgentAppVersionMap(DeviceConfigVersionMapBuilder.getVersionMapString(this.mContext));
        Locale locale = this.mContext.getApplicationContext().getResources().getConfiguration().getLocales().get(0);
        if (locale == null) {
            locale = Locale.getDefault();
        }
        userAgentBuilderNewBuilder.setLocale(locale.toString());
        return chain.proceed(chain.request().newBuilder().addHeader(HEADER_USER_AGENT_KEY, userAgentBuilderNewBuilder.build()).addHeader(HEADER_ACCEPT_KEY, HEADER_ACCEPT_VALUE).build());
    }
}
