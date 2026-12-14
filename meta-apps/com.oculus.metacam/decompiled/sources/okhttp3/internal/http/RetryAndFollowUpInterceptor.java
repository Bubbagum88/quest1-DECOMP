package okhttp3.internal.http;

import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.tigon.iface.TigonRequest;
import java.io.IOException;
import java.net.HttpRetryException;
import java.net.ProtocolException;
import java.net.Proxy;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLSocketFactory;
import okhttp3.Address;
import okhttp3.CertificatePinner;
import okhttp3.ConnectionPool;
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
    public Object callStackTrace;
    public volatile boolean canceled;
    public final OkHttpClient client;
    public final boolean forWebSocket;
    public StreamAllocation streamAllocation;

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

    private Request followUpRequest(Response response) throws IOException {
        Route route;
        String header;
        HttpUrl httpUrl;
        Proxy proxy;
        if (response != null) {
            RealConnection connection = this.streamAllocation.connection();
            if (connection != null) {
                route = connection.route;
            } else {
                route = null;
            }
            int i = response.code;
            Request request = response.request;
            String str = request.method;
            if (i == 307 || i == 308) {
                if (!str.equals(TigonRequest.GET) && !str.equals(TigonRequest.HEAD)) {
                    return null;
                }
            } else {
                if (i == 401) {
                    return this.client.authenticator.authenticate(route, response);
                }
                if (i == 407) {
                    if (route != null) {
                        proxy = route.proxy;
                    } else {
                        proxy = this.client.proxy;
                    }
                    if (proxy.type() == Proxy.Type.HTTP) {
                        return this.client.proxyAuthenticator.authenticate(route, response);
                    }
                    throw new ProtocolException("Received HTTP_PROXY_AUTH (407) code while not using proxy");
                }
                if (i == 408) {
                    if (0 != 0) {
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
            OkHttpClient okHttpClient = this.client;
            if (!okHttpClient.followRedirects || (header = response.header("Location")) == null) {
                return null;
            }
            HttpUrl httpUrl2 = request.url;
            HttpUrl.Builder newBuilder = httpUrl2.newBuilder(header);
            if (newBuilder != null) {
                httpUrl = newBuilder.build();
            } else {
                httpUrl = null;
            }
            if (httpUrl == null) {
                return null;
            }
            if (!httpUrl.scheme.equals(httpUrl2.scheme) && !okHttpClient.followSslRedirects) {
                return null;
            }
            Request.Builder builder = new Request.Builder(request);
            if (HttpMethod.permitsRequestBody(str)) {
                boolean equals = str.equals("PROPFIND");
                if (!equals) {
                    builder.method(TigonRequest.GET, null);
                } else {
                    builder.method(str, equals ? request.body : null);
                }
                if (!equals) {
                    builder.removeHeader("Transfer-Encoding");
                    builder.removeHeader("Content-Length");
                    builder.removeHeader(HttpRequestMultipart.CONTENT_TYPE);
                }
            }
            if (!sameConnection(response, httpUrl)) {
                builder.removeHeader("Authorization");
            }
            builder.url(httpUrl);
            return builder.build();
        }
        throw new IllegalStateException();
    }

    @Override // okhttp3.Interceptor
    public Response intercept(RealInterceptorChain realInterceptorChain) throws IOException {
        Response proceed;
        Request request = realInterceptorChain.request;
        ConnectionPool connectionPool = this.client.connectionPool;
        this.streamAllocation = new StreamAllocation(connectionPool, createAddress(request.url), this.callStackTrace);
        Response response = null;
        int i = 0;
        while (!this.canceled) {
            try {
                try {
                    proceed = realInterceptorChain.proceed(request, this.streamAllocation, null, (RealConnection) null);
                    if (response != null) {
                        Response.Builder builder = new Response.Builder(proceed);
                        Response.Builder builder2 = new Response.Builder(response);
                        builder2.body = null;
                        Response build = builder2.build();
                        if (build != null) {
                            Response.Builder.checkPriorResponse(builder, build);
                        }
                        builder.priorResponse = build;
                        proceed = builder.build();
                    }
                    response = proceed;
                    request = followUpRequest(proceed);
                } catch (IOException e) {
                    if (!recover(e, !(e instanceof ConnectionShutdownException), request)) {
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
                    return response;
                }
                Util.closeQuietly(proceed.body);
                i++;
                if (i <= 20) {
                    if (0 == 0) {
                        HttpUrl httpUrl = request.url;
                        if (!sameConnection(response, httpUrl)) {
                            this.streamAllocation.release();
                            this.streamAllocation = new StreamAllocation(connectionPool, createAddress(httpUrl), this.callStackTrace);
                        } else if (this.streamAllocation.codec() != null) {
                            throw new IllegalStateException("Closing the body of " + response + " didn't close its backing stream. Bad interceptor?");
                        }
                    } else {
                        this.streamAllocation.release();
                        throw new HttpRetryException("Cannot retry streamed HTTP body", response.code());
                    }
                } else {
                    this.streamAllocation.release();
                    throw new ProtocolException("Too many follow-up requests: " + i);
                }
            } catch (Throwable th) {
                this.streamAllocation.streamFailed(null);
                this.streamAllocation.release();
                throw th;
            }
        }
        this.streamAllocation.release();
        throw new IOException("Canceled");
    }

    /* JADX WARN: Removed duplicated region for block: B:38:0x005e A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:39:0x0063 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean recover(java.io.IOException r5, boolean r6, okhttp3.Request r7) {
        /*
            r4 = this;
            okhttp3.internal.connection.StreamAllocation r0 = r4.streamAllocation
            r0.streamFailed(r5)
            okhttp3.OkHttpClient r0 = r4.client
            boolean r0 = r0.retryOnConnectionFailure
            r3 = 0
            if (r0 != 0) goto Ld
            return r3
        Ld:
            if (r6 == 0) goto L13
            r0 = 0
            if (r0 == 0) goto L13
            return r3
        L13:
            boolean r0 = r5 instanceof java.net.ProtocolException
            r2 = 0
            if (r0 != 0) goto L24
            boolean r0 = r5 instanceof java.io.InterruptedIOException
            r1 = 1
            if (r0 == 0) goto L27
            boolean r0 = r5 instanceof java.net.SocketTimeoutException
            if (r0 == 0) goto L24
            if (r6 != 0) goto L24
            r2 = 1
        L24:
            if (r2 != 0) goto L3a
            return r3
        L27:
            boolean r0 = r5 instanceof javax.net.ssl.SSLHandshakeException
            if (r0 == 0) goto L34
            java.lang.Throwable r0 = r5.getCause()
            boolean r0 = r0 instanceof java.security.cert.CertificateException
            if (r0 == 0) goto L34
            goto L24
        L34:
            boolean r0 = r5 instanceof javax.net.ssl.SSLPeerUnverifiedException
            if (r0 != 0) goto L24
            r2 = r1
            goto L24
        L3a:
            okhttp3.internal.connection.StreamAllocation r1 = r4.streamAllocation
            okhttp3.Route r0 = r1.route
            if (r0 != 0) goto L61
            okhttp3.internal.connection.RouteSelector r1 = r1.routeSelector
            boolean r0 = okhttp3.internal.connection.RouteSelector.hasNextInetSocketAddress(r1)
            if (r0 != 0) goto L5f
            boolean r0 = okhttp3.internal.connection.RouteSelector.hasNextProxy(r1)
            if (r0 != 0) goto L5f
            java.util.List<okhttp3.Route> r0 = r1.postponedRoutes
            boolean r0 = r0.isEmpty()
            r0 = r0 ^ 1
            if (r0 != 0) goto L5f
            r0 = 0
        L59:
            if (r0 != 0) goto L61
            r0 = 0
        L5c:
            if (r0 != 0) goto L63
            return r3
        L5f:
            r0 = 1
            goto L59
        L61:
            r0 = 1
            goto L5c
        L63:
            r0 = 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.http.RetryAndFollowUpInterceptor.recover(java.io.IOException, boolean, okhttp3.Request):boolean");
    }

    private boolean sameConnection(Response response, HttpUrl httpUrl) {
        HttpUrl httpUrl2 = response.request.url;
        return httpUrl2.host.equals(httpUrl.host) && httpUrl2.port == httpUrl.port && httpUrl2.scheme.equals(httpUrl.scheme);
    }
}
