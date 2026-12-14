package okhttp3.internal.http;

import X.AnonymousClass000;
import java.util.List;
import okhttp3.Cookie;
import okhttp3.CookieJar;
import okhttp3.Headers;
import okhttp3.Interceptor;
import okhttp3.MediaType;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.Response;
import okhttp3.internal.Util;
import okio.GzipSource;
import okio.RealBufferedSource;

/* loaded from: classes2.dex */
public final class BridgeInterceptor implements Interceptor {
    public final CookieJar cookieJar;

    public BridgeInterceptor(CookieJar cookieJar) {
        this.cookieJar = cookieJar;
    }

    private String cookieHeader(List list) {
        StringBuilder A0e = AnonymousClass000.A0e();
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (i > 0) {
                A0e.append("; ");
            }
            Cookie cookie = (Cookie) list.get(i);
            A0e.append(cookie.name);
            A0e.append('=');
            A0e.append(cookie.value);
        }
        return A0e.toString();
    }

    @Override // okhttp3.Interceptor
    public Response intercept(Interceptor.Chain chain) {
        Request request = chain.request();
        Request.Builder builder = new Request.Builder(request);
        RequestBody requestBody = request.body;
        if (requestBody != null) {
            MediaType contentType = requestBody.contentType();
            if (contentType != null) {
                builder.header("Content-Type", contentType.toString());
            }
            long contentLength = requestBody.contentLength();
            if (contentLength != -1) {
                builder.header("Content-Length", Long.toString(contentLength));
                builder.removeHeader("Transfer-Encoding");
            } else {
                builder.header("Transfer-Encoding", "chunked");
                builder.removeHeader("Content-Length");
            }
        }
        boolean z = false;
        if (request.header("Host") == null) {
            builder.header("Host", Util.hostHeader(request.url, false));
        }
        if (request.header("Connection") == null) {
            builder.header("Connection", "Keep-Alive");
        }
        if (request.header("Accept-Encoding") == null && request.header("Range") == null) {
            z = true;
            builder.header("Accept-Encoding", "gzip");
        }
        List loadForRequest = this.cookieJar.loadForRequest(request.url);
        if (!loadForRequest.isEmpty()) {
            builder.header("Cookie", cookieHeader(loadForRequest));
        }
        if (request.header("User-Agent") == null) {
            builder.header("User-Agent", "okhttp/3.14.9");
        }
        Response proceed = chain.proceed(builder.build());
        HttpHeaders.receiveHeaders(this.cookieJar, request.url, proceed.headers);
        Response.Builder builder2 = new Response.Builder(proceed);
        builder2.request = request;
        if (z && "gzip".equalsIgnoreCase(proceed.header("Content-Encoding", null)) && HttpHeaders.hasBody(proceed)) {
            GzipSource gzipSource = new GzipSource(proceed.body.source());
            Headers.Builder newBuilder = proceed.headers.newBuilder();
            newBuilder.removeAll("Content-Encoding");
            newBuilder.removeAll("Content-Length");
            builder2.headers(new Headers(newBuilder));
            builder2.body = new RealResponseBody(proceed.header("Content-Type", null), -1L, new RealBufferedSource(gzipSource));
        }
        return builder2.build();
    }
}
