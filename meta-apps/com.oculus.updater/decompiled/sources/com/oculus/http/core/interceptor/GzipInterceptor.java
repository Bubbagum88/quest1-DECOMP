package com.oculus.http.core.interceptor;

import java.io.IOException;
import okhttp3.Interceptor;
import okhttp3.MediaType;
import okhttp3.Response;
import okhttp3.ResponseBody;
import okio.GzipSource;
import okio.Okio;

/* loaded from: classes.dex */
public class GzipInterceptor implements Interceptor {
    @Override // okhttp3.Interceptor
    public Response intercept(Interceptor.Chain chain) throws IOException {
        Response responseProceed = chain.proceed(chain.request());
        ResponseBody responseBodyBody = responseProceed.body();
        if (responseBodyBody == null || !"gzip".equalsIgnoreCase(responseProceed.header("Content-Encoding"))) {
            return responseProceed;
        }
        GzipSource gzipSource = new GzipSource(responseBodyBody.source());
        String strHeader = responseProceed.header("Content-Type");
        return responseProceed.newBuilder().body(ResponseBody.create(strHeader != null ? MediaType.parse(strHeader) : null, -1L, Okio.buffer(gzipSource))).removeHeader("Content-Encoding").build();
    }
}
