package com.oculus.notifications;

import android.content.Context;
import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.certificatepinning.FbCertificatePinnerFactory;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OkHttpClientFactory {
    public OkHttpClient mInstance;

    public static class Loader {
        public static volatile OkHttpClientFactory sInstance;

        public static final OkHttpClientFactory getInstance(Context context) {
            if (sInstance == null) {
                sInstance = new OkHttpClientFactory(context);
            }
            return sInstance;
        }
    }

    public OkHttpClient getClient() {
        return this.mInstance;
    }

    public static OkHttpClientFactory getInstance(Context context) {
        return Loader.getInstance(context);
    }

    public OkHttpClientFactory(Context context) {
        OkHttpClient.Builder builder = new OkHttpClient.Builder();
        builder.addInterceptor(new UserAgentInterceptor(context));
        builder.certificatePinner(FbCertificatePinnerFactory.create(Build.TIME));
        this.mInstance = new OkHttpClient(builder);
    }
}
