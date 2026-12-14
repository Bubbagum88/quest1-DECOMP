package okhttp3.internal.http;

import com.facebook.acra.util.HttpRequestMultipart;
import com.oculus.http.core.interceptor.GzipInterceptor;
import java.io.IOException;
import java.util.List;
import kotlin.AnonymousClass001;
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

/* loaded from: classes.dex */
public final class BridgeInterceptor implements Interceptor {
    public final CookieJar cookieJar;

    public BridgeInterceptor(CookieJar cookieJar) {
        this.cookieJar = cookieJar;
    }

    private String cookieHeader(List<Cookie> list) {
        StringBuilder A0g = AnonymousClass001.A0g();
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (i > 0) {
                A0g.append("; ");
            }
            Cookie cookie = list.get(i);
            A0g.append(cookie.name);
            A0g.append('=');
            A0g.append(cookie.value);
        }
        return A0g.toString();
    }

    @Override // okhttp3.Interceptor
    public Response intercept(Interceptor.Chain chain) throws IOException {
        Request request = chain.request();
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
        List<Cookie> loadForRequest = this.cookieJar.loadForRequest(request.url);
        if (!loadForRequest.isEmpty()) {
            builder.header("Cookie", cookieHeader(loadForRequest));
        }
        if (request.header("User-Agent") == null) {
            builder.header("User-Agent", "okhttp/3.6.0");
        }
        Response proceed = chain.proceed(builder.build());
        HttpHeaders.receiveHeaders(this.cookieJar, request.url, proceed.headers);
        Response.Builder builder2 = new Response.Builder(proceed);
        builder2.request = request;
        if (z && "gzip".equalsIgnoreCase(proceed.header(GzipInterceptor.HEADER_CONTENT_ENCODING, null)) && HttpHeaders.hasBody(proceed)) {
            GzipSource gzipSource = new GzipSource(proceed.body.source());
            Headers.Builder newBuilder = proceed.headers.newBuilder();
            newBuilder.removeAll(GzipInterceptor.HEADER_CONTENT_ENCODING);
            newBuilder.removeAll("Content-Length");
            Headers headers = new Headers(newBuilder);
            builder2.headers(headers);
            builder2.body = new RealResponseBody(headers, new RealBufferedSource(gzipSource));
        }
        return builder2.build();
    }
}
