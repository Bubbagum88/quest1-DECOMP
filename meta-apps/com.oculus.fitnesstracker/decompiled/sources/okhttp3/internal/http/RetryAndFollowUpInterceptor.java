package okhttp3.internal.http;

import X.AnonymousClass000;
import X.C000200j;
import X.C06910gm;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.ProtocolException;
import java.net.SocketTimeoutException;
import java.security.cert.CertificateException;
import javax.net.ssl.SSLHandshakeException;
import javax.net.ssl.SSLPeerUnverifiedException;
import okhttp3.Interceptor;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.internal.Util;
import okhttp3.internal.connection.Exchange;
import okhttp3.internal.connection.RouteException;
import okhttp3.internal.connection.Transmitter;
import okhttp3.internal.http2.ConnectionShutdownException;

/* loaded from: classes2.dex */
public final class RetryAndFollowUpInterceptor implements Interceptor {
    public static final int MAX_FOLLOW_UPS = 20;
    public final OkHttpClient client;

    /* JADX WARN: Code restructure failed: missing block: B:71:0x004e, code lost:
    
        if (retryAfter(r8, Integer.MAX_VALUE) != 0) goto L16;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private okhttp3.Request followUpRequest(okhttp3.Response r8, okhttp3.Route r9) {
        /*
            Method dump skipped, instructions count: 272
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.http.RetryAndFollowUpInterceptor.followUpRequest(okhttp3.Response, okhttp3.Route):okhttp3.Request");
    }

    private boolean isRecoverable(IOException iOException, boolean z) {
        if (iOException instanceof ProtocolException) {
            return false;
        }
        return iOException instanceof InterruptedIOException ? (iOException instanceof SocketTimeoutException) && !z : (((iOException instanceof SSLHandshakeException) && (iOException.getCause() instanceof CertificateException)) || (iOException instanceof SSLPeerUnverifiedException)) ? false : true;
    }

    private boolean recover(IOException iOException, Transmitter transmitter, boolean z, Request request) {
        return this.client.retryOnConnectionFailure && !(z && (iOException instanceof FileNotFoundException)) && isRecoverable(iOException, z) && transmitter.canRetry();
    }

    private boolean requestIsOneShot(IOException iOException, Request request) {
        return AnonymousClass000.A1P(iOException instanceof FileNotFoundException ? 1 : 0);
    }

    private int retryAfter(Response response, int i) {
        String header = response.header("Retry-After", null);
        if (header == null) {
            return i;
        }
        if (header.matches("\\d+")) {
            return Integer.valueOf(header).intValue();
        }
        return Integer.MAX_VALUE;
    }

    public RetryAndFollowUpInterceptor(OkHttpClient okHttpClient) {
        this.client = okHttpClient;
    }

    @Override // okhttp3.Interceptor
    public Response intercept(Interceptor.Chain chain) {
        Response proceed;
        Exchange exchange;
        Request request = chain.request();
        RealInterceptorChain realInterceptorChain = (RealInterceptorChain) chain;
        Transmitter transmitter = realInterceptorChain.transmitter;
        Response response = null;
        int i = 0;
        while (true) {
            transmitter.prepareToConnect(request);
            if (transmitter.isCanceled()) {
                throw C06910gm.A0Y("Canceled");
            }
            try {
                try {
                    try {
                        proceed = realInterceptorChain.proceed(request, transmitter, null);
                        if (response != null) {
                            Response.Builder builder = new Response.Builder(proceed);
                            Response.Builder builder2 = new Response.Builder(response);
                            builder2.body = null;
                            builder.priorResponse(builder2.build());
                            proceed = builder.build();
                        }
                        response = proceed;
                        exchange = proceed.exchange;
                        request = followUpRequest(proceed, exchange != null ? exchange.codec.connection().route() : null);
                    } catch (RouteException e) {
                        if (!recover(e.lastException, transmitter, false, request)) {
                            throw e.firstException;
                        }
                    }
                } catch (IOException e2) {
                    if (!recover(e2, transmitter, AnonymousClass000.A1Q(e2 instanceof ConnectionShutdownException ? 1 : 0), request)) {
                        throw e2;
                    }
                }
                if (request == null) {
                    if (exchange != null && exchange.duplex) {
                        transmitter.timeoutEarlyExit();
                    }
                    return proceed;
                }
                Util.closeQuietly(proceed.body);
                if (transmitter.hasExchange()) {
                    exchange.detachWithViolence();
                }
                i++;
                if (i > 20) {
                    throw new ProtocolException(C000200j.A0C("Too many follow-up requests: ", i));
                }
            } finally {
                transmitter.exchangeDoneDueToException();
            }
        }
    }
}
