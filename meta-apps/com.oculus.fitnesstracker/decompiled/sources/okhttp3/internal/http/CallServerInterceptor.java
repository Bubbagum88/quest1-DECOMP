package okhttp3.internal.http;

import X.AnonymousClass000;
import com.oculus.systemdialog.CommonSystemDialogActions;
import java.net.ProtocolException;
import okhttp3.Interceptor;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.ResponseBody;
import okhttp3.internal.Util;
import okhttp3.internal.connection.Exchange;
import okio.RealBufferedSink;

/* loaded from: classes2.dex */
public final class CallServerInterceptor implements Interceptor {
    public final boolean forWebSocket;

    @Override // okhttp3.Interceptor
    public Response intercept(Interceptor.Chain chain) {
        Response.Builder builder;
        ResponseBody openResponseBody;
        RealInterceptorChain realInterceptorChain = (RealInterceptorChain) chain;
        Exchange exchange = realInterceptorChain.exchange();
        Request request = realInterceptorChain.request();
        long currentTimeMillis = System.currentTimeMillis();
        exchange.writeRequestHeaders(request);
        Response.Builder builder2 = null;
        if (!HttpMethod.permitsRequestBody(request.method) || request.body == null) {
            exchange.noRequestBody();
        } else {
            if ("100-continue".equalsIgnoreCase(request.header("Expect"))) {
                exchange.flushRequest();
                builder2 = exchange.readResponseHeaders(true);
                if (builder2 != null) {
                    exchange.noRequestBody();
                    if (!AnonymousClass000.A1T(exchange.codec.connection().http2Connection)) {
                        exchange.noNewExchangesOnConnection();
                    }
                }
            }
            RealBufferedSink realBufferedSink = new RealBufferedSink(exchange.createRequestBody(request, false));
            request.body.writeTo(realBufferedSink);
            realBufferedSink.close();
        }
        exchange.finishRequest();
        if (builder2 == null) {
            builder2 = exchange.readResponseHeaders(false);
        }
        builder2.request = request;
        builder2.handshake = exchange.codec.connection().handshake();
        builder2.sentRequestAtMillis = currentTimeMillis;
        builder2.receivedResponseAtMillis = System.currentTimeMillis();
        Response build = builder2.build();
        int i = build.code;
        if (i == 100) {
            Response.Builder readResponseHeaders = exchange.readResponseHeaders(false);
            readResponseHeaders.request = request;
            readResponseHeaders.handshake = exchange.codec.connection().handshake();
            readResponseHeaders.sentRequestAtMillis = currentTimeMillis;
            readResponseHeaders.receivedResponseAtMillis = System.currentTimeMillis();
            build = readResponseHeaders.build();
            i = build.code;
        }
        if (this.forWebSocket && i == 101) {
            builder = new Response.Builder(build);
            openResponseBody = Util.EMPTY_RESPONSE;
        } else {
            builder = new Response.Builder(build);
            openResponseBody = exchange.openResponseBody(build);
        }
        builder.body = openResponseBody;
        Response build2 = builder.build();
        if (CommonSystemDialogActions.CLOSE.equalsIgnoreCase(build2.request.header("Connection")) || CommonSystemDialogActions.CLOSE.equalsIgnoreCase(build2.header("Connection", null))) {
            exchange.noNewExchangesOnConnection();
        }
        if (i == 204 || i == 205) {
            ResponseBody responseBody = build2.body;
            if (responseBody.contentLength() > 0) {
                StringBuilder A0h = AnonymousClass000.A0h("HTTP ");
                A0h.append(i);
                A0h.append(" had non-zero Content-Length: ");
                A0h.append(responseBody.contentLength());
                throw new ProtocolException(A0h.toString());
            }
        }
        return build2;
    }

    public CallServerInterceptor(boolean z) {
        this.forWebSocket = z;
    }
}
