package com.oculus.http.core.interceptor;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;
import okhttp3.Interceptor;
import okhttp3.Request;
import okhttp3.Response;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class RequestHeadersInterceptor implements Interceptor {
    public final Map<String, String> requestHeaders;

    public RequestHeadersInterceptor(Map<String, String> map) {
        this.requestHeaders = map;
    }

    @Override // okhttp3.Interceptor
    public Response intercept(Interceptor.Chain chain) throws IOException {
        Request.Builder builder = new Request.Builder(chain.request());
        Iterator A0t = AnonymousClass001.A0t(this.requestHeaders);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            builder.header(AnonymousClass001.A0f(A0w), C1Ge.A0o(A0w));
        }
        return chain.proceed(builder.build());
    }
}
