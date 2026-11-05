package com.oculus.common.socialtablet.util;

import android.content.Context;
import android.os.Build;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.certificatepinning.FbCertificatePinnerFactory;
import com.oculus.util.constants.OculusConstants;
import java.util.concurrent.TimeUnit;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class HttpClientUtil {
    private static final String TAG = "HttpClientUtil";

    public static OkHttpClient buildClient(Context context) {
        return buildClient(context, OculusConstants.SOCIAL_PLATFORM_USER_AGENT_APP_NAME);
    }

    public static OkHttpClient buildClient(Context context, String str) {
        return new OkHttpClient.Builder().addInterceptor(new UserAgentInterceptor(context, str)).certificatePinner(FbCertificatePinnerFactory.create(Build.TIME)).build();
    }

    public static OkHttpClient buildDebugClient(Context context, Long l) {
        if (!"userdebug".equals(Build.TYPE)) {
            Log.e(TAG, "Cannot use debug client, not on debug build");
            return buildClient(context);
        }
        Log.d(TAG, "Building a debug HTTP client");
        return new OkHttpClient.Builder().addInterceptor(new UserAgentInterceptor(context, OculusConstants.SOCIAL_PLATFORM_USER_AGENT_APP_NAME)).connectTimeout(l.longValue(), TimeUnit.SECONDS).readTimeout(l.longValue(), TimeUnit.SECONDS).writeTimeout(l.longValue(), TimeUnit.SECONDS).build();
    }
}
