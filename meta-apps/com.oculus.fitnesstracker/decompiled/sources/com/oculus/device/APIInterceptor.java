package com.oculus.device;

import X.AnonymousClass000;
import android.content.Context;
import java.util.Iterator;
import java.util.Map;
import okhttp3.HttpUrl;
import okhttp3.Interceptor;
import okhttp3.Request;
import okhttp3.Response;

/* loaded from: classes2.dex */
public class APIInterceptor implements Interceptor {
    public static final String TAG = "APIInterceptor";
    public final Context mContext;
    public final Map mHeaderMap;
    public final boolean mInjectLocaleQueryParameter;

    private boolean requiresIntercept(String str) {
        return str.endsWith(".oculus.com") || str.endsWith(".meta.com") || str.endsWith(".facebook.com");
    }

    public APIInterceptor(Context context, boolean z) {
        this.mContext = context;
        this.mHeaderMap = NetworkHeaders.getHeaderMap(context);
        this.mInjectLocaleQueryParameter = z;
    }

    @Override // okhttp3.Interceptor
    public Response intercept(Interceptor.Chain chain) {
        Request request = chain.request();
        if (requiresIntercept(request.url.host)) {
            Request.Builder builder = new Request.Builder(request);
            Iterator A0o = AnonymousClass000.A0o(this.mHeaderMap);
            while (A0o.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(A0o);
                builder.header(AnonymousClass000.A0U(A0p), (String) A0p.getValue());
            }
            if (this.mInjectLocaleQueryParameter) {
                String deviceLocale = DeviceEnvironmentLib.getDeviceLocale(this.mContext);
                HttpUrl.Builder newBuilder = request.url.newBuilder();
                newBuilder.addQueryParameter("forced_locale", deviceLocale);
                builder.url(newBuilder.build());
            }
            request = builder.build();
        }
        return chain.proceed(request);
    }
}
