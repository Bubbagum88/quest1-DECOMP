package okhttp3.internal.http;

import java.io.IOException;
import java.net.ProtocolException;
import okhttp3.Interceptor;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.Response;
import okhttp3.ResponseBody;
import okhttp3.internal.Util;
import okhttp3.internal.connection.StreamAllocation;
import okio.RealBufferedSink;

/* loaded from: classes.dex */
public final class CallServerInterceptor implements Interceptor {
    public final boolean forWebSocket;

    public CallServerInterceptor(boolean z) {
        this.forWebSocket = z;
    }

    @Override // okhttp3.Interceptor
    public Response intercept(RealInterceptorChain realInterceptorChain) throws IOException {
        Response build;
        RequestBody requestBody;
        HttpCodec httpCodec = realInterceptorChain.httpCodec;
        StreamAllocation streamAllocation = realInterceptorChain.streamAllocation;
        Request request = realInterceptorChain.request;
        long currentTimeMillis = System.currentTimeMillis();
        httpCodec.writeRequestHeaders(request);
        Response.Builder builder = null;
        if (HttpMethod.permitsRequestBody(request.method) && (requestBody = request.body) != null) {
            if ("100-continue".equalsIgnoreCase(request.header("Expect"))) {
                httpCodec.flushRequest();
                builder = httpCodec.readResponseHeaders(true);
            }
            if (builder == null) {
                RealBufferedSink realBufferedSink = new RealBufferedSink(httpCodec.createRequestBody(request, requestBody.contentLength()));
                requestBody.writeTo(realBufferedSink);
                realBufferedSink.close();
            }
        }
        httpCodec.finishRequest();
        if (builder == null) {
            builder = httpCodec.readResponseHeaders(false);
        }
        builder.request = request;
        builder.handshake = streamAllocation.connection().handshake;
        builder.sentRequestAtMillis = currentTimeMillis;
        builder.receivedResponseAtMillis = System.currentTimeMillis();
        Response build2 = builder.build();
        int i = build2.code;
        if (this.forWebSocket && i == 101) {
            Response.Builder builder2 = new Response.Builder(build2);
            builder2.body = Util.EMPTY_RESPONSE;
            build = builder2.build();
        } else {
            Response.Builder builder3 = new Response.Builder(build2);
            builder3.body = httpCodec.openResponseBody(build2);
            build = builder3.build();
        }
        if ("close".equalsIgnoreCase(build.request.header("Connection")) || "close".equalsIgnoreCase(build.header("Connection"))) {
            streamAllocation.noNewStreams();
        }
        if (i == 204 || i == 205) {
            ResponseBody responseBody = build.body;
            if (responseBody.contentLength() > 0) {
                throw new ProtocolException("HTTP " + i + " had non-zero Content-Length: " + responseBody.contentLength());
            }
        }
        return build;
    }
}
