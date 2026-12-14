package com.oculus.notifications;

import android.content.Context;
import android.content.pm.PackageManager;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import com.oculus.util.constants.OculusConstants;
import java.io.IOException;
import kotlin.C1Gd;
import okhttp3.Interceptor;
import okhttp3.Request;
import okhttp3.Response;

/* loaded from: classes2.dex */
public class UserAgentInterceptor extends Request.Builder implements Interceptor {
    public static final String HEADER_ACCEPT_KEY = "Accept";
    public static final String HEADER_ACCEPT_VALUE = "application/json";
    public static final String HEADER_USER_AGENT_KEY = "User-Agent";
    public Context mContext;

    @Override // okhttp3.Interceptor
    public Response intercept(Interceptor.Chain chain) throws IOException {
        int i;
        UserAgentBuilder userAgentBuilder = new UserAgentBuilder();
        userAgentBuilder.mHttpAgent = System.getProperty("http.agent");
        userAgentBuilder.setAppName(OculusConstants.SYSTEM_UX_FB_APP_NAME);
        String str = ConfigStorageCache.VERSION_JSON_VALUE;
        try {
            PackageManager packageManager = this.mContext.getPackageManager();
            str = packageManager.getPackageInfo(this.mContext.getPackageName(), 0).versionName;
            i = packageManager.getPackageInfo(this.mContext.getPackageName(), 0).versionCode;
        } catch (PackageManager.NameNotFoundException unused) {
            i = 0;
        }
        userAgentBuilder.setAppVersion(str);
        userAgentBuilder.setBuildVersion(Integer.toString(i));
        userAgentBuilder.setPackageName(this.mContext.getPackageName());
        userAgentBuilder.setLocale(C1Gd.A0C(this.mContext.getApplicationContext()).getLocales().get(0).toString());
        Request.Builder builder = new Request.Builder(chain.request());
        builder.addHeader("User-Agent", userAgentBuilder.build());
        builder.addHeader("Accept", "application/json");
        return chain.proceed(builder.build());
    }

    public UserAgentInterceptor(Context context) {
        this.mContext = context;
    }
}
