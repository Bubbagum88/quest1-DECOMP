package okhttp3.internal.http;

import java.io.IOException;
import java.net.ProtocolException;
import okhttp3.Interceptor;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.Response;
import okhttp3.internal.Util;
import okhttp3.internal.connection.Exchange;
import okhttp3.internal.connection.Exchange.RequestBodySink;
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
        Response responseBuild;
        RealInterceptorChain realInterceptorChain = (RealInterceptorChain) chain;
        if (realInterceptorChain.exchange == null) {
            throw new IllegalStateException();
        }
        Exchange exchange = realInterceptorChain.exchange;
        Request request = realInterceptorChain.request;
        long jCurrentTimeMillis = System.currentTimeMillis();
        try {
            exchange.codec.writeRequestHeaders(request);
            Response.Builder responseHeaders = null;
            if (HttpMethod.permitsRequestBody(request.method) && request.body != null) {
                if ("100-continue".equalsIgnoreCase(request.header("Expect"))) {
                    try {
                        exchange.codec.flushRequest();
                        responseHeaders = exchange.readResponseHeaders(true);
                    } catch (IOException e) {
                        exchange.trackFailure(e);
                        throw e;
                    }
                }
                if (responseHeaders != null) {
                    exchange.noRequestBody();
                    if (!exchange.connection().isMultiplexed()) {
                        exchange.noNewExchangesOnConnection();
                    }
                } else {
                    RequestBody requestBody = request.body;
                    exchange.duplex = false;
                    long jContentLength = request.body.contentLength();
                    BufferedSink bufferedSinkBuffer = Okio.buffer(exchange.new RequestBodySink(exchange.codec.createRequestBody(request, jContentLength), jContentLength));
                    request.body.writeTo(bufferedSinkBuffer);
                    bufferedSinkBuffer.close();
                }
            } else {
                exchange.noRequestBody();
            }
            if (request.body != null) {
                RequestBody requestBody2 = request.body;
            }
            try {
                exchange.codec.finishRequest();
                if (responseHeaders == null) {
                    responseHeaders = exchange.readResponseHeaders(false);
                }
                responseHeaders.request = request;
                responseHeaders.handshake = exchange.connection().handshake;
                responseHeaders.sentRequestAtMillis = jCurrentTimeMillis;
                responseHeaders.receivedResponseAtMillis = System.currentTimeMillis();
                Response responseBuild2 = responseHeaders.build();
                int i = responseBuild2.code;
                if (i == 100) {
                    Response.Builder responseHeaders2 = exchange.readResponseHeaders(false);
                    responseHeaders2.request = request;
                    responseHeaders2.handshake = exchange.connection().handshake;
                    responseHeaders2.sentRequestAtMillis = jCurrentTimeMillis;
                    responseHeaders2.receivedResponseAtMillis = System.currentTimeMillis();
                    responseBuild2 = responseHeaders2.build();
                    i = responseBuild2.code;
                }
                if (this.forWebSocket && i == 101) {
                    Response.Builder builderNewBuilder = responseBuild2.newBuilder();
                    builderNewBuilder.body = Util.EMPTY_RESPONSE;
                    responseBuild = builderNewBuilder.build();
                } else {
                    Response.Builder builderNewBuilder2 = responseBuild2.newBuilder();
                    builderNewBuilder2.body = exchange.openResponseBody(responseBuild2);
                    responseBuild = builderNewBuilder2.build();
                }
                if ("close".equalsIgnoreCase(responseBuild.request.header("Connection")) || "close".equalsIgnoreCase(responseBuild.header("Connection"))) {
                    exchange.noNewExchangesOnConnection();
                }
                if ((i != 204 && i != 205) || responseBuild.body.contentLength() <= 0) {
                    return responseBuild;
                }
                throw new ProtocolException("HTTP " + i + " had non-zero Content-Length: " + responseBuild.body.contentLength());
            } catch (IOException e2) {
                exchange.trackFailure(e2);
                throw e2;
            }
        } catch (IOException e3) {
            exchange.trackFailure(e3);
            throw e3;
        }
    }
}
