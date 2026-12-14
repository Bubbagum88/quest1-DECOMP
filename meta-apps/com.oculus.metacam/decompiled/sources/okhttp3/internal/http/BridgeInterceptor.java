package okhttp3.internal.http;

import com.facebook.acra.util.HttpRequestMultipart;
import java.io.IOException;
import java.util.List;
import okhttp3.Cookie;
import okhttp3.CookieJar;
import okhttp3.Headers;
import okhttp3.HttpUrl;
import okhttp3.Interceptor;
import okhttp3.MediaType;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.Response;
import okhttp3.internal.Util;
import okio.GzipSource;
import okio.RealBufferedSource;

/* loaded from: classes.dex */
public final class BridgeInterceptor implements Interceptor {
    public final CookieJar cookieJar;

    public BridgeInterceptor(CookieJar cookieJar) {
        this.cookieJar = cookieJar;
    }

    @Override // okhttp3.Interceptor
    public Response intercept(RealInterceptorChain realInterceptorChain) throws IOException {
        Request request = realInterceptorChain.request;
        Request.Builder builder = new Request.Builder(request);
        RequestBody requestBody = request.body;
        if (requestBody != null) {
            MediaType contentType = requestBody.contentType();
            if (contentType != null) {
                builder.header(HttpRequestMultipart.CONTENT_TYPE, contentType.toString());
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
        CookieJar cookieJar = this.cookieJar;
        HttpUrl httpUrl = request.url;
        List<Cookie> loadForRequest = cookieJar.loadForRequest(httpUrl);
        if (!loadForRequest.isEmpty()) {
            StringBuilder sb = new StringBuilder();
            int size = loadForRequest.size();
            for (int i = 0; i < size; i++) {
                if (i > 0) {
                    sb.append("; ");
                }
                Cookie cookie = loadForRequest.get(i);
                sb.append(cookie.name);
                sb.append('=');
                sb.append(cookie.value);
            }
            builder.header("Cookie", sb.toString());
        }
        if (request.header(HttpRequestMultipart.USER_AGENT) == null) {
            builder.header(HttpRequestMultipart.USER_AGENT, "okhttp/3.6.0");
        }
        Response proceed = realInterceptorChain.proceed(builder.build());
        Headers headers = proceed.headers;
        HttpHeaders.receiveHeaders(cookieJar, httpUrl, headers);
        Response.Builder builder2 = new Response.Builder(proceed);
        builder2.request = request;
        if (z && "gzip".equalsIgnoreCase(proceed.header("Content-Encoding")) && HttpHeaders.hasBody(proceed)) {
            GzipSource gzipSource = new GzipSource(proceed.body.source());
            Headers.Builder newBuilder = headers.newBuilder();
            newBuilder.removeAll("Content-Encoding");
            newBuilder.removeAll("Content-Length");
            Headers headers2 = new Headers(newBuilder);
            builder2.headers(headers2);
            builder2.body = new RealResponseBody(headers2, new RealBufferedSource(gzipSource));
        }
        return builder2.build();
    }
}
