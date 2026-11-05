package com.oculus.device;

import android.content.Context;
import java.io.IOException;
import java.util.Map;
import okhttp3.Interceptor;
import okhttp3.Request;
import okhttp3.Response;

/* loaded from: classes.dex */
public class APIInterceptor implements Interceptor {
    private static final String TAG = "APIInterceptor";
    private final Context mContext;
    private final Map<String, String> mHeaderMap;
    private final boolean mInjectLocaleQueryParameter;

    public APIInterceptor(Context context, boolean z) {
        this.mContext = context;
        this.mHeaderMap = NetworkHeaders.getHeaderMap(context);
        this.mInjectLocaleQueryParameter = z;
    }

    private boolean requiresIntercept(String str) {
        return str.endsWith(".oculus.com") || str.endsWith(".meta.com") || str.endsWith(".facebook.com");
    }

    @Override // okhttp3.Interceptor
    public Response intercept(Interceptor.Chain chain) throws IOException {
        Request request = chain.request();
        if (!requiresIntercept(request.url().host())) {
            return chain.proceed(request);
        }
        Request.Builder builderNewBuilder = request.newBuilder();
        for (Map.Entry<String, String> entry : this.mHeaderMap.entrySet()) {
            builderNewBuilder = builderNewBuilder.header(entry.getKey(), entry.getValue());
        }
        if (this.mInjectLocaleQueryParameter) {
            builderNewBuilder.url(request.url().newBuilder().addQueryParameter("forced_locale", DeviceEnvironmentLib.getDeviceLocale(this.mContext)).build());
        }
        return chain.proceed(builderNewBuilder.build());
    }
}
