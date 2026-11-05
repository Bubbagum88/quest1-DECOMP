package com.oculus.notifications;

import android.content.Context;
import android.content.pm.PackageManager;
import com.oculus.localmedia.LocalMediaManager;
import com.oculus.util.constants.OculusConstants;
import java.io.IOException;
import okhttp3.Interceptor;
import okhttp3.Request;
import okhttp3.Response;

/* loaded from: classes.dex */
public class UserAgentInterceptor extends Request.Builder implements Interceptor {
    private static final String HEADER_ACCEPT_KEY = "Accept";
    private static final String HEADER_ACCEPT_VALUE = "application/json";
    private static final String HEADER_USER_AGENT_KEY = "User-Agent";
    private Context mContext;

    public UserAgentInterceptor(Context context) {
        this.mContext = context;
    }

    @Override // okhttp3.Interceptor
    public Response intercept(Interceptor.Chain chain) throws IOException {
        int i;
        UserAgentBuilder userAgentBuilderNewBuilder = UserAgentBuilder.newBuilder();
        userAgentBuilderNewBuilder.setHttpAgent(System.getProperty("http.agent"));
        userAgentBuilderNewBuilder.setAppName(OculusConstants.SYSTEM_UX_FB_APP_NAME);
        String str = LocalMediaManager.PROTOCOL_VERSION;
        try {
            PackageManager packageManager = this.mContext.getPackageManager();
            str = packageManager.getPackageInfo(this.mContext.getPackageName(), 0).versionName;
            i = packageManager.getPackageInfo(this.mContext.getPackageName(), 0).versionCode;
        } catch (PackageManager.NameNotFoundException unused) {
            i = 0;
        }
        userAgentBuilderNewBuilder.setAppVersion(str);
        userAgentBuilderNewBuilder.setBuildVersion(Integer.toString(i));
        userAgentBuilderNewBuilder.setPackageName(this.mContext.getPackageName());
        userAgentBuilderNewBuilder.setLocale(this.mContext.getApplicationContext().getResources().getConfiguration().getLocales().get(0).toString());
        return chain.proceed(chain.request().newBuilder().addHeader(HEADER_USER_AGENT_KEY, userAgentBuilderNewBuilder.build()).addHeader(HEADER_ACCEPT_KEY, HEADER_ACCEPT_VALUE).build());
    }
}
