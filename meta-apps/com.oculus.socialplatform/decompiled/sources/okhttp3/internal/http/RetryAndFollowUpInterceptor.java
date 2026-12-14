package okhttp3.internal.http;

import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.tigon.iface.TigonRequest;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.HttpRetryException;
import java.net.ProtocolException;
import java.net.Proxy;
import java.net.SocketTimeoutException;
import java.security.cert.CertificateException;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLHandshakeException;
import javax.net.ssl.SSLPeerUnverifiedException;
import javax.net.ssl.SSLSocketFactory;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import okhttp3.Address;
import okhttp3.Authenticator;
import okhttp3.CertificatePinner;
import okhttp3.HttpUrl;
import okhttp3.Interceptor;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.Route;
import okhttp3.internal.Util;
import okhttp3.internal.connection.RealConnection;
import okhttp3.internal.connection.RouteException;
import okhttp3.internal.connection.StreamAllocation;
import okhttp3.internal.http2.ConnectionShutdownException;

/* loaded from: classes.dex */
public final class RetryAndFollowUpInterceptor implements Interceptor {
    public static final int MAX_FOLLOW_UPS = 20;
    public Object callStackTrace;
    public volatile boolean canceled;
    public final OkHttpClient client;
    public final boolean forWebSocket;
    public StreamAllocation streamAllocation;

    public void cancel() {
        this.canceled = true;
        StreamAllocation streamAllocation = this.streamAllocation;
        if (streamAllocation != null) {
            streamAllocation.cancel();
        }
    }

    private Request followUpRequest(Response response) throws IOException {
        String header;
        HttpUrl resolve;
        Authenticator authenticator;
        if (response == null) {
            throw AnonymousClass002.A03();
        }
        RealConnection connection = this.streamAllocation.connection();
        Route route = connection != null ? connection.route() : null;
        int i = response.code;
        Request request = response.request;
        String str = request.method;
        if (i != 307 && i != 308) {
            if (i == 401) {
                authenticator = this.client.authenticator;
            } else if (i == 407) {
                if ((route != null ? route.proxy : this.client.proxy).type() != Proxy.Type.HTTP) {
                    throw new ProtocolException("Received HTTP_PROXY_AUTH (407) code while not using proxy");
                }
                authenticator = this.client.proxyAuthenticator;
            } else {
                if (i == 408) {
                    if (request.body instanceof UnrepeatableRequestBody) {
                        return null;
                    }
                    return request;
                }
                switch (i) {
                    case 300:
                    case 301:
                    case 302:
                    case 303:
                        break;
                    default:
                        return null;
                }
            }
            return authenticator.authenticate(route, response);
        }
        if (!str.equals(TigonRequest.GET) && !str.equals(TigonRequest.HEAD)) {
            return null;
        }
        if (this.client.followRedirects && (header = response.header("Location", null)) != null && (resolve = request.url.resolve(header)) != null) {
            String str2 = resolve.scheme;
            Request request2 = response.request;
            if (!str2.equals(request2.url.scheme) && !this.client.followSslRedirects) {
                return null;
            }
            Request.Builder builder = new Request.Builder(request2);
            if (HttpMethod.permitsRequestBody(str)) {
                boolean equals = str.equals("PROPFIND");
                if (!equals) {
                    builder.method(TigonRequest.GET, null);
                } else {
                    builder.method(str, equals ? response.request.body : null);
                }
                if (!equals) {
                    builder.removeHeader("Transfer-Encoding");
                    builder.removeHeader("Content-Length");
                    builder.removeHeader(HttpRequestMultipart.CONTENT_TYPE);
                }
            }
            if (!sameConnection(response, resolve)) {
                builder.removeHeader("Authorization");
            }
            builder.url = resolve;
            return builder.build();
        }
        return null;
    }

    private boolean isRecoverable(IOException iOException, boolean z) {
        if (iOException instanceof ProtocolException) {
            return false;
        }
        return iOException instanceof InterruptedIOException ? (iOException instanceof SocketTimeoutException) && !z : (((iOException instanceof SSLHandshakeException) && (iOException.getCause() instanceof CertificateException)) || (iOException instanceof SSLPeerUnverifiedException)) ? false : true;
    }

    private boolean recover(IOException iOException, boolean z, Request request) {
        this.streamAllocation.streamFailed(iOException);
        return this.client.retryOnConnectionFailure && !(z && (request.body instanceof UnrepeatableRequestBody)) && isRecoverable(iOException, z) && this.streamAllocation.hasMoreRoutes();
    }

    private boolean sameConnection(Response response, HttpUrl httpUrl) {
        HttpUrl httpUrl2 = response.request.url;
        return httpUrl2.host.equals(httpUrl.host) && httpUrl2.port == httpUrl.port && httpUrl2.scheme.equals(httpUrl.scheme);
    }

    public RetryAndFollowUpInterceptor(OkHttpClient okHttpClient, boolean z) {
        this.client = okHttpClient;
        this.forWebSocket = z;
    }

    private Address createAddress(HttpUrl httpUrl) {
        HostnameVerifier hostnameVerifier;
        CertificatePinner certificatePinner;
        SSLSocketFactory sSLSocketFactory = null;
        if (httpUrl.isHttps()) {
            OkHttpClient okHttpClient = this.client;
            sSLSocketFactory = okHttpClient.sslSocketFactory;
            hostnameVerifier = okHttpClient.hostnameVerifier;
            certificatePinner = okHttpClient.certificatePinner;
        } else {
            hostnameVerifier = null;
            certificatePinner = null;
        }
        String str = httpUrl.host;
        int i = httpUrl.port;
        OkHttpClient okHttpClient2 = this.client;
        return new Address(str, i, okHttpClient2.dns, okHttpClient2.socketFactory, sSLSocketFactory, hostnameVerifier, certificatePinner, okHttpClient2.proxyAuthenticator, okHttpClient2.proxy, okHttpClient2.protocols, okHttpClient2.connectionSpecs, okHttpClient2.proxySelector);
    }

    @Override // okhttp3.Interceptor
    public Response intercept(Interceptor.Chain chain) throws IOException {
        Response proceed;
        Request request = chain.request();
        this.streamAllocation = new StreamAllocation(this.client.connectionPool, createAddress(request.url), this.callStackTrace);
        Response response = null;
        int i = 0;
        while (!this.canceled) {
            try {
                try {
                    proceed = ((RealInterceptorChain) chain).proceed(request, this.streamAllocation, null, null);
                    if (response != null) {
                        Response.Builder builder = new Response.Builder(proceed);
                        Response.Builder builder2 = new Response.Builder(response);
                        builder2.body = null;
                        builder.priorResponse(builder2.build());
                        proceed = builder.build();
                    }
                    response = proceed;
                    request = followUpRequest(proceed);
                } catch (IOException e) {
                    if (!recover(e, AnonymousClass001.A1P(e instanceof ConnectionShutdownException ? 1 : 0), request)) {
                        throw e;
                    }
                } catch (RouteException e2) {
                    if (!recover(e2.lastException, false, request)) {
                        throw e2.lastException;
                    }
                }
                if (request == null) {
                    if (!this.forWebSocket) {
                        this.streamAllocation.release();
                    }
                    return proceed;
                }
                Util.closeQuietly(proceed.body);
                i++;
                if (i > 20) {
                    this.streamAllocation.release();
                    throw new ProtocolException(C03K.A03("Too many follow-up requests: ", i));
                }
                if (request.body instanceof UnrepeatableRequestBody) {
                    this.streamAllocation.release();
                    throw new HttpRetryException("Cannot retry streamed HTTP body", proceed.code);
                }
                boolean sameConnection = sameConnection(proceed, request.url);
                StreamAllocation streamAllocation = this.streamAllocation;
                if (!sameConnection) {
                    streamAllocation.release();
                    this.streamAllocation = new StreamAllocation(this.client.connectionPool, createAddress(request.url), this.callStackTrace);
                } else if (streamAllocation.codec() != null) {
                    throw AnonymousClass001.A0N(AnonymousClass001.A0Z(" didn't close its backing stream. Bad interceptor?", AnonymousClass001.A0h(proceed, "Closing the body of ")));
                }
            } catch (Throwable th) {
                this.streamAllocation.streamFailed(null);
                this.streamAllocation.release();
                throw th;
            }
        }
        this.streamAllocation.release();
        throw AnonymousClass001.A0J("Canceled");
    }

    public boolean isCanceled() {
        return this.canceled;
    }

    public StreamAllocation streamAllocation() {
        return this.streamAllocation;
    }

    public void setCallStackTrace(Object obj) {
        this.callStackTrace = obj;
    }
}
