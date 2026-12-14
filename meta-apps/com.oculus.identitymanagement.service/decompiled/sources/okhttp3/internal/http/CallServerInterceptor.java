package okhttp3.internal.http;

import java.io.IOException;
import java.net.ProtocolException;
import okhttp3.Interceptor;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.internal.Util;
import okhttp3.internal.connection.StreamAllocation;
import okio.BufferedSink;
import okio.Okio;

/* loaded from: classes.dex */
public final class CallServerInterceptor implements Interceptor {
    private final boolean forWebSocket;

    public CallServerInterceptor(boolean z) {
        this.forWebSocket = z;
    }

    @Override // okhttp3.Interceptor
    public final Response intercept(Interceptor.Chain chain) throws IOException {
        Response build;
        RealInterceptorChain realInterceptorChain = (RealInterceptorChain) chain;
        HttpCodec httpCodec = realInterceptorChain.httpCodec;
        StreamAllocation streamAllocation = realInterceptorChain.streamAllocation;
        Request request = chain.request();
        long currentTimeMillis = System.currentTimeMillis();
        httpCodec.writeRequestHeaders(request);
        Response.Builder builder = null;
        if (HttpMethod.permitsRequestBody(request.method) && request.body != null) {
            if ("100-continue".equalsIgnoreCase(request.header("Expect"))) {
                httpCodec.flushRequest();
                builder = httpCodec.readResponseHeaders(true);
            }
            if (builder == null) {
                BufferedSink buffer = Okio.buffer(httpCodec.createRequestBody(request, request.body.contentLength()));
                request.body.writeTo(buffer);
                buffer.close();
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
            Response.Builder newBuilder = build2.newBuilder();
            newBuilder.body = Util.EMPTY_RESPONSE;
            build = newBuilder.build();
        } else {
            Response.Builder newBuilder2 = build2.newBuilder();
            newBuilder2.body = httpCodec.openResponseBody(build2);
            build = newBuilder2.build();
        }
        if ("close".equalsIgnoreCase(build.request.header("Connection")) || "close".equalsIgnoreCase(build.header("Connection"))) {
            streamAllocation.noNewStreams();
        }
        if ((i != 204 && i != 205) || build.body.contentLength() <= 0) {
            return build;
        }
        throw new ProtocolException("HTTP " + i + " had non-zero Content-Length: " + build.body.contentLength());
    }
}
