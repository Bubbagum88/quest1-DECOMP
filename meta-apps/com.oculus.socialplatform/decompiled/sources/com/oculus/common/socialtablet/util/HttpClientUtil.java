package com.oculus.common.socialtablet.util;

import android.content.Context;
import android.os.Build;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.certificatepinning.FbCertificatePinnerFactory;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.util.constants.OculusConstants;
import java.util.concurrent.TimeUnit;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class HttpClientUtil {
    public static final String TAG = "HttpClientUtil";

    public static OkHttpClient buildClient(Context context, String str) {
        OkHttpClient.Builder builder = new OkHttpClient.Builder();
        builder.addInterceptor(new UserAgentInterceptor(context, str));
        builder.certificatePinner(FbCertificatePinnerFactory.create(Build.TIME));
        return new OkHttpClient(builder);
    }

    public static OkHttpClient buildDebugClient(Context context, Long l) {
        if (!OVRLibrary.BUILD_TYPE_USER_DEBUG.equals(Build.TYPE)) {
            Log.e(TAG, "Cannot use debug client, not on debug build");
            return buildClient(context, OculusConstants.SOCIAL_PLATFORM_USER_AGENT_APP_NAME);
        }
        OkHttpClient.Builder builder = new OkHttpClient.Builder();
        builder.addInterceptor(new UserAgentInterceptor(context, OculusConstants.SOCIAL_PLATFORM_USER_AGENT_APP_NAME));
        long longValue = l.longValue();
        TimeUnit timeUnit = TimeUnit.SECONDS;
        builder.connectTimeout(longValue, timeUnit);
        builder.readTimeout(longValue, timeUnit);
        builder.writeTimeout(longValue, timeUnit);
        return new OkHttpClient(builder);
    }

    public static OkHttpClient buildClient(Context context) {
        return buildClient(context, OculusConstants.SOCIAL_PLATFORM_USER_AGENT_APP_NAME);
    }
}
