package com.oculus.backuptransportservice.crypto;

import android.os.Build;
import android.util.Log;
import android.util.Pair;
import com.facebook.netlite.certificatepinning.okhttp.FbCertificatePinnerFactory;
import com.oculus.backuptransportservice.plugins.proxy.AuthServerProxy;
import java.util.concurrent.TimeUnit;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public class Utility {
    private static final int HTTP_CONNECTION_TIMEOUT_IN_SECONDS = 10;
    private static final int HTTP_READ_TIMEOUT_IN_SECONDS = 10;
    private static final int HTTP_WRITE_TIMEOUT_IN_SECONDS = 10;
    private static final String TAG = "Utility";

    public static Pair<String, String> getCredential(AuthServerProxy authServerProxy) {
        if (authServerProxy == null) {
            return null;
        }
        String accessToken = authServerProxy.getAccessToken();
        String userId = authServerProxy.getUserId();
        if (accessToken == null || accessToken.isEmpty()) {
            Log.e(TAG, "Utility: OcToken is missing");
            return null;
        }
        if (userId == null || userId.isEmpty()) {
            Log.e(TAG, "Utility: UserId is missing");
            return null;
        }
        return new Pair<>(accessToken, userId);
    }

    public static OkHttpClient getOkHttpClient() {
        OkHttpClient.Builder builder = new OkHttpClient.Builder();
        builder.connectTimeout(10L, TimeUnit.SECONDS);
        builder.readTimeout(10L, TimeUnit.SECONDS);
        builder.writeTimeout(10L, TimeUnit.SECONDS);
        builder.certificatePinner(FbCertificatePinnerFactory.create(Build.TIME));
        return builder.build();
    }
}
