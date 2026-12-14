package com.oculus.http.core.interceptor;

import com.facebook.acra.util.HttpRequestMultipart;
import java.io.IOException;
import okhttp3.Interceptor;
import okhttp3.MediaType;
import okhttp3.Response;
import okhttp3.ResponseBody;
import okio.GzipSource;
import okio.RealBufferedSource;

/* loaded from: classes2.dex */
public class GzipInterceptor implements Interceptor {
    public static final String HEADER_CONTENT_ENCODING = "Content-Encoding";

    @Override // okhttp3.Interceptor
    public Response intercept(Interceptor.Chain chain) throws IOException {
        Response proceed = chain.proceed(chain.request());
        ResponseBody responseBody = proceed.body;
        if (responseBody == null || !"gzip".equalsIgnoreCase(proceed.header(HEADER_CONTENT_ENCODING, null))) {
            return proceed;
        }
        GzipSource gzipSource = new GzipSource(responseBody.source());
        String header = proceed.header(HttpRequestMultipart.CONTENT_TYPE, null);
        ResponseBody create = ResponseBody.create(header != null ? MediaType.parse(header) : null, -1L, new RealBufferedSource(gzipSource));
        Response.Builder builder = new Response.Builder(proceed);
        builder.body = create;
        builder.removeHeader(HEADER_CONTENT_ENCODING);
        return builder.build();
    }
}
