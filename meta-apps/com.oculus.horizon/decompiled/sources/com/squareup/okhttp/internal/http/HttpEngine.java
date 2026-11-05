package com.squareup.okhttp.internal.http;

import com.facebook.tigon.iface.TigonRequest;
import com.squareup.okhttp.Address;
import com.squareup.okhttp.CertificatePinner;
import com.squareup.okhttp.Connection;
import com.squareup.okhttp.Headers;
import com.squareup.okhttp.HttpUrl;
import com.squareup.okhttp.Interceptor;
import com.squareup.okhttp.MediaType;
import com.squareup.okhttp.OkHttpClient;
import com.squareup.okhttp.Protocol;
import com.squareup.okhttp.Request;
import com.squareup.okhttp.Response;
import com.squareup.okhttp.ResponseBody;
import com.squareup.okhttp.Route;
import com.squareup.okhttp.internal.DiskLruCache;
import com.squareup.okhttp.internal.InternalCache;
import com.squareup.okhttp.internal.Util;
import com.squareup.okhttp.internal.http.CacheStrategy;
import com.squareup.okhttp.internal.io.RealConnection;
import java.io.IOException;
import java.net.CookieHandler;
import java.net.ProtocolException;
import java.net.Proxy;
import java.util.Date;
import java.util.concurrent.TimeUnit;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLSocketFactory;
import kotlin.AnonymousClass000;
import kotlin.C05230gw;
import kotlin.C06M;
import kotlin.C06N;
import kotlin.C06P;
import kotlin.C08540qd;
import kotlin.C0AR;
import kotlin.C0AW;
import kotlin.C0AY;
import kotlin.InterfaceC05180gr;
import kotlin.InterfaceC05190gs;

/* loaded from: classes2.dex */
public final class HttpEngine {
    public static final ResponseBody EMPTY_BODY = new ResponseBody() { // from class: com.squareup.okhttp.internal.http.HttpEngine.1
        @Override // com.squareup.okhttp.ResponseBody
        public long contentLength() {
            return 0L;
        }

        @Override // com.squareup.okhttp.ResponseBody
        public MediaType contentType() {
            return null;
        }

        @Override // com.squareup.okhttp.ResponseBody
        public C0AW source() {
            return new C06P();
        }
    };
    public static final int MAX_FOLLOW_UPS = 20;
    public final boolean bufferRequestBody;
    public C0AY bufferedRequestBody;
    public Response cacheResponse;
    public CacheStrategy cacheStrategy;
    public final boolean callerWritesRequestBody;
    public final OkHttpClient client;
    public final boolean forWebSocket;
    public HttpStream httpStream;
    public Request networkRequest;
    public final Response priorResponse;
    public InterfaceC05180gr requestBodyOut;
    public long sentRequestMillis = -1;
    public CacheRequest storeRequest;
    public final StreamAllocation streamAllocation;
    public boolean transparentGzip;
    public final Request userRequest;
    public Response userResponse;

    public class NetworkInterceptorChain implements Interceptor.Chain {
        public int calls;
        public final int index;
        public final Request request;

        public NetworkInterceptorChain(int i, Request request) {
            this.index = i;
            this.request = request;
        }

        @Override // com.squareup.okhttp.Interceptor.Chain
        public Connection connection() {
            return HttpEngine.this.streamAllocation.connection();
        }

        /* JADX WARN: Removed duplicated region for block: B:15:0x005a  */
        @Override // com.squareup.okhttp.Interceptor.Chain
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public com.squareup.okhttp.Response proceed(com.squareup.okhttp.Request r9) throws java.io.IOException {
            /*
                Method dump skipped, instructions count: 272
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.http.HttpEngine.NetworkInterceptorChain.proceed(com.squareup.okhttp.Request):com.squareup.okhttp.Response");
        }

        @Override // com.squareup.okhttp.Interceptor.Chain
        public Request request() {
            return this.request;
        }
    }

    public HttpEngine recover(IOException iOException, InterfaceC05180gr interfaceC05180gr) throws IOException {
        if (!this.streamAllocation.recover(iOException, interfaceC05180gr) || !this.client.retryOnConnectionFailure) {
            return null;
        }
        return new HttpEngine(this.client, this.userRequest, this.bufferRequestBody, this.callerWritesRequestBody, this.forWebSocket, close(), (RetryableSink) interfaceC05180gr, this.priorResponse);
    }

    private Response cacheWritingResponse(final CacheRequest cacheRequest, Response response) throws IOException {
        InterfaceC05180gr interfaceC05180grBody;
        if (cacheRequest == null || (interfaceC05180grBody = cacheRequest.body()) == null) {
            return response;
        }
        final C0AW c0awSource = response.body.source();
        final C06N c06n = new C06N(interfaceC05180grBody);
        InterfaceC05190gs interfaceC05190gs = new InterfaceC05190gs() { // from class: com.squareup.okhttp.internal.http.HttpEngine.2
            public boolean cacheRequestClosed;

            @Override // kotlin.InterfaceC05190gs
            public long read(C06P c06p, long j) throws IOException {
                try {
                    long j2 = c0awSource.read(c06p, j);
                    if (j2 != -1) {
                        c06p.A0K(c06n.A1O(), c06p.A00 - j2, j2);
                        c06n.A2B();
                        return j2;
                    }
                    if (!this.cacheRequestClosed) {
                        this.cacheRequestClosed = true;
                        c06n.close();
                    }
                    return -1L;
                } catch (IOException e) {
                    if (!this.cacheRequestClosed) {
                        this.cacheRequestClosed = true;
                        cacheRequest.abort();
                    }
                    throw e;
                }
            }

            @Override // kotlin.InterfaceC05190gs, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
            public void close() throws IOException {
                if (!this.cacheRequestClosed) {
                    if (!Util.skipAll(this, 100, TimeUnit.MILLISECONDS)) {
                        this.cacheRequestClosed = true;
                        cacheRequest.abort();
                    }
                }
                c0awSource.close();
            }

            @Override // kotlin.InterfaceC05190gs
            public C05230gw timeout() {
                return c0awSource.timeout();
            }
        };
        Response.Builder builder = new Response.Builder(response);
        builder.body = new RealResponseBody(response.headers, new C06M(interfaceC05190gs));
        return builder.build();
    }

    public static Headers combine(Headers headers, Headers headers2) throws IOException {
        Headers.Builder builder = new Headers.Builder();
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            String strName = headers.name(i);
            String strValue = headers.value(i);
            if ((!"Warning".equalsIgnoreCase(strName) || !strValue.startsWith(DiskLruCache.VERSION_1)) && (!OkHeaders.isEndToEnd(strName) || Headers.get(headers2.namesAndValues, strName) == null)) {
                builder.add(strName, strValue);
            }
        }
        int length2 = headers2.namesAndValues.length >> 1;
        for (int i2 = 0; i2 < length2; i2++) {
            String strName2 = headers2.name(i2);
            if (!"Content-Length".equalsIgnoreCase(strName2) && OkHeaders.isEndToEnd(strName2)) {
                builder.add(strName2, headers2.value(i2));
            }
        }
        return new Headers(builder);
    }

    private HttpStream connect() throws RouteException, RequestException, IOException {
        boolean z = !this.networkRequest.method.equals(TigonRequest.GET);
        StreamAllocation streamAllocation = this.streamAllocation;
        OkHttpClient okHttpClient = this.client;
        return streamAllocation.newStream(okHttpClient.connectTimeout, okHttpClient.readTimeout, okHttpClient.writeTimeout, okHttpClient.retryOnConnectionFailure, z);
    }

    public static Address createAddress(OkHttpClient okHttpClient, Request request) {
        HostnameVerifier hostnameVerifier;
        CertificatePinner certificatePinner;
        HttpUrl httpUrl = request.url;
        SSLSocketFactory sSLSocketFactory = null;
        if (httpUrl.isHttps()) {
            sSLSocketFactory = okHttpClient.sslSocketFactory;
            hostnameVerifier = okHttpClient.hostnameVerifier;
            certificatePinner = okHttpClient.certificatePinner;
        } else {
            hostnameVerifier = null;
            certificatePinner = null;
        }
        return new Address(httpUrl.host, httpUrl.port, okHttpClient.dns, okHttpClient.socketFactory, sSLSocketFactory, hostnameVerifier, certificatePinner, okHttpClient.authenticator, okHttpClient.proxy, okHttpClient.protocols, okHttpClient.connectionSpecs, okHttpClient.proxySelector);
    }

    public static boolean hasBody(Response response) {
        int i;
        return !response.request.method.equals(TigonRequest.HEAD) && ((i = response.code) < 100 || !((i < 200 || i == 204 || i == 304) && OkHeaders.contentLength(response.headers) == -1 && !"chunked".equalsIgnoreCase(response.header("Transfer-Encoding", null))));
    }

    private void maybeCache() throws IOException {
        InternalCache internalCache = this.client.internalCache;
        if (internalCache != null) {
            if (CacheStrategy.isCacheable(this.userResponse, this.networkRequest)) {
                this.storeRequest = internalCache.put(stripBody(this.userResponse));
                return;
            }
            Request request = this.networkRequest;
            if (HttpMethod.invalidatesCache(request.method)) {
                try {
                    internalCache.remove(request);
                } catch (IOException unused) {
                }
            }
        }
    }

    private Request networkRequest(Request request) throws IOException {
        Request.Builder builder = new Request.Builder(request);
        if (request.header("Host") == null) {
            builder.header("Host", Util.hostHeader(request.url));
        }
        if (request.header("Connection") == null) {
            builder.header("Connection", "Keep-Alive");
        }
        if (request.header("Accept-Encoding") == null) {
            this.transparentGzip = true;
            builder.header("Accept-Encoding", "gzip");
        }
        CookieHandler cookieHandler = this.client.cookieHandler;
        if (cookieHandler != null) {
            OkHeaders.addCookies(builder, cookieHandler.get(request.uri(), OkHeaders.toMultimap(builder.build().headers, null)));
        }
        if (request.header("User-Agent") == null) {
            builder.header("User-Agent", "okhttp/2.7.5");
        }
        return builder.build();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Response readNetworkResponse() throws IOException {
        this.httpStream.finishRequest();
        Response.Builder responseHeaders = this.httpStream.readResponseHeaders();
        responseHeaders.request = this.networkRequest;
        responseHeaders.handshake = this.streamAllocation.connection().getHandshake();
        responseHeaders.header(OkHeaders.SENT_MILLIS, Long.toString(this.sentRequestMillis));
        responseHeaders.header(OkHeaders.RECEIVED_MILLIS, Long.toString(System.currentTimeMillis()));
        Response responseBuild = responseHeaders.build();
        if (!this.forWebSocket) {
            Response.Builder builder = new Response.Builder(responseBuild);
            builder.body = this.httpStream.openResponseBody(responseBuild);
            responseBuild = builder.build();
        }
        if ("close".equalsIgnoreCase(responseBuild.request.header("Connection")) || "close".equalsIgnoreCase(responseBuild.header("Connection", null))) {
            this.streamAllocation.noNewStreams();
        }
        return responseBuild;
    }

    public static Response stripBody(Response response) {
        if (response == null || response.body == null) {
            return response;
        }
        Response.Builder builder = new Response.Builder(response);
        builder.body = null;
        return builder.build();
    }

    private Response unzip(Response response) throws IOException {
        ResponseBody responseBody;
        if (!this.transparentGzip || !"gzip".equalsIgnoreCase(this.userResponse.header("Content-Encoding", null)) || (responseBody = response.body) == null) {
            return response;
        }
        C0AR c0ar = new C0AR(responseBody.source());
        Headers.Builder builderNewBuilder = response.headers.newBuilder();
        builderNewBuilder.removeAll("Content-Encoding");
        builderNewBuilder.removeAll("Content-Length");
        Headers headers = new Headers(builderNewBuilder);
        Response.Builder builder = new Response.Builder(response);
        builder.headers(headers);
        builder.body = new RealResponseBody(headers, new C06M(c0ar));
        return builder.build();
    }

    public static boolean validate(Response response, Response response2) {
        Date date;
        Date date2;
        return response2.code == 304 || !((date = response.headers.getDate("Last-Modified")) == null || (date2 = response2.headers.getDate("Last-Modified")) == null || date2.getTime() >= date.getTime());
    }

    public void cancel() {
        this.streamAllocation.cancel();
    }

    public StreamAllocation close() throws IOException {
        C0AY c0ay = this.bufferedRequestBody;
        if (c0ay != null) {
            Util.closeQuietly(c0ay);
        } else {
            InterfaceC05180gr interfaceC05180gr = this.requestBodyOut;
            if (interfaceC05180gr != null) {
                Util.closeQuietly(interfaceC05180gr);
            }
        }
        Response response = this.userResponse;
        if (response != null) {
            Util.closeQuietly(response.body);
        } else {
            this.streamAllocation.connectionFailed();
        }
        return this.streamAllocation;
    }

    public Request followUpRequest() throws IOException {
        String strHeader;
        HttpUrl httpUrlResolve;
        Route route;
        if (this.userResponse == null) {
            throw new IllegalStateException();
        }
        RealConnection realConnectionConnection = this.streamAllocation.connection();
        Proxy proxy = (realConnectionConnection == null || (route = realConnectionConnection.getRoute()) == null) ? this.client.proxy : route.proxy;
        Response response = this.userResponse;
        int i = response.code;
        Request request = this.userRequest;
        String str = request.method;
        if (i != 307 && i != 308) {
            if (i != 401) {
                if (i != 407) {
                    switch (i) {
                        case 300:
                        case 301:
                        case 302:
                        case 303:
                            break;
                        default:
                            return null;
                    }
                } else if (proxy.type() != Proxy.Type.HTTP) {
                    throw new ProtocolException("Received HTTP_PROXY_AUTH (407) code while not using proxy");
                }
            }
            return OkHeaders.processAuthHeader(this.client.authenticator, this.userResponse, proxy);
        }
        if (!str.equals(TigonRequest.GET) && !str.equals(TigonRequest.HEAD)) {
            return null;
        }
        if (this.client.followRedirects && (strHeader = response.header("Location", null)) != null && (httpUrlResolve = request.url.resolve(strHeader)) != null) {
            String str2 = httpUrlResolve.scheme;
            Request request2 = this.userRequest;
            if (!str2.equals(request2.url.scheme) && !this.client.followSslRedirects) {
                return null;
            }
            Request.Builder builder = new Request.Builder(request2);
            if (HttpMethod.permitsRequestBody(str)) {
                if (!str.equals("PROPFIND")) {
                    builder.method(TigonRequest.GET, null);
                } else {
                    builder.method(str, null);
                }
                builder.removeHeader("Transfer-Encoding");
                builder.removeHeader("Content-Length");
                builder.removeHeader("Content-Type");
            }
            if (!sameConnection(httpUrlResolve)) {
                builder.removeHeader("Authorization");
            }
            builder.url = httpUrlResolve;
            return builder.build();
        }
        return null;
    }

    public C0AY getBufferedRequestBody() {
        C0AY c0ay = this.bufferedRequestBody;
        if (c0ay != null) {
            return c0ay;
        }
        InterfaceC05180gr requestBody = getRequestBody();
        if (requestBody == null) {
            return null;
        }
        C06N c06n = new C06N(requestBody);
        this.bufferedRequestBody = c06n;
        return c06n;
    }

    public Connection getConnection() {
        return this.streamAllocation.connection();
    }

    public InterfaceC05180gr getRequestBody() {
        if (this.cacheStrategy != null) {
            return this.requestBodyOut;
        }
        throw new IllegalStateException();
    }

    public Response getResponse() {
        Response response = this.userResponse;
        if (response != null) {
            return response;
        }
        throw new IllegalStateException();
    }

    public boolean hasResponse() {
        return AnonymousClass000.A1V(this.userResponse);
    }

    public boolean permitsRequestBody(Request request) {
        return HttpMethod.permitsRequestBody(request.method);
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x0029  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0084  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x00a8  */
    /* JADX WARN: Removed duplicated region for block: B:52:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void readResponse() throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 303
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.http.HttpEngine.readResponse():void");
    }

    public void receiveHeaders(Headers headers) throws IOException {
        CookieHandler cookieHandler = this.client.cookieHandler;
        if (cookieHandler != null) {
            cookieHandler.put(this.userRequest.uri(), OkHeaders.toMultimap(headers, null));
        }
    }

    public void releaseStreamAllocation() throws IOException {
        this.streamAllocation.release();
    }

    public boolean sameConnection(HttpUrl httpUrl) {
        HttpUrl httpUrl2 = this.userRequest.url;
        return httpUrl2.host.equals(httpUrl.host) && httpUrl2.port == httpUrl.port && httpUrl2.scheme.equals(httpUrl.scheme);
    }

    public void sendRequest() throws RouteException, IOException, NumberFormatException, RequestException {
        Response.Builder builder;
        InterfaceC05180gr interfaceC05180grCreateRequestBody;
        int i;
        if (this.cacheStrategy == null) {
            if (this.httpStream != null) {
                throw new IllegalStateException();
            }
            Request requestNetworkRequest = networkRequest(this.userRequest);
            InternalCache internalCache = this.client.internalCache;
            Response response = internalCache != null ? internalCache.get(requestNetworkRequest) : null;
            CacheStrategy cacheStrategy = new CacheStrategy.Factory(System.currentTimeMillis(), requestNetworkRequest, response).get();
            this.cacheStrategy = cacheStrategy;
            this.networkRequest = cacheStrategy.networkRequest;
            this.cacheResponse = cacheStrategy.cacheResponse;
            if (internalCache != null) {
                internalCache.trackResponse(cacheStrategy);
            }
            if (response != null && this.cacheResponse == null) {
                Util.closeQuietly(response.body);
            }
            if (this.networkRequest == null) {
                Response response2 = this.cacheResponse;
                if (response2 != null) {
                    builder = new Response.Builder(response2);
                    C08540qd.A1E(builder, this);
                    builder.cacheResponse(stripBody(this.cacheResponse));
                } else {
                    builder = new Response.Builder();
                    C08540qd.A1E(builder, this);
                    builder.protocol = Protocol.HTTP_1_1;
                    builder.code = 504;
                    builder.message = "Unsatisfiable Request (only-if-cached)";
                    builder.body = EMPTY_BODY;
                }
                Response responseBuild = builder.build();
                this.userResponse = responseBuild;
                this.userResponse = unzip(responseBuild);
                return;
            }
            HttpStream httpStreamConnect = connect();
            this.httpStream = httpStreamConnect;
            httpStreamConnect.setHttpEngine(this);
            if (this.callerWritesRequestBody) {
                Request request = this.networkRequest;
                if (HttpMethod.permitsRequestBody(request.method) && this.requestBodyOut == null) {
                    long jContentLength = OkHeaders.contentLength(requestNetworkRequest.headers);
                    if (!this.bufferRequestBody) {
                        this.httpStream.writeRequestHeaders(request);
                        interfaceC05180grCreateRequestBody = this.httpStream.createRequestBody(this.networkRequest, jContentLength);
                    } else {
                        if (jContentLength > 2147483647L) {
                            throw AnonymousClass000.A0J("Use setFixedLengthStreamingMode() or setChunkedStreamingMode() for requests larger than 2 GiB.");
                        }
                        if (jContentLength != -1) {
                            this.httpStream.writeRequestHeaders(request);
                            i = (int) jContentLength;
                        } else {
                            i = -1;
                        }
                        interfaceC05180grCreateRequestBody = new RetryableSink(i);
                    }
                    this.requestBodyOut = interfaceC05180grCreateRequestBody;
                }
            }
        }
    }

    public void writingRequestHeaders() {
        if (this.sentRequestMillis != -1) {
            throw new IllegalStateException();
        }
        this.sentRequestMillis = System.currentTimeMillis();
    }

    public HttpEngine(OkHttpClient okHttpClient, Request request, boolean z, boolean z2, boolean z3, StreamAllocation streamAllocation, RetryableSink retryableSink, Response response) {
        this.client = okHttpClient;
        this.userRequest = request;
        this.bufferRequestBody = z;
        this.callerWritesRequestBody = z2;
        this.forWebSocket = z3;
        this.streamAllocation = streamAllocation == null ? new StreamAllocation(okHttpClient.connectionPool, createAddress(okHttpClient, request)) : streamAllocation;
        this.requestBodyOut = retryableSink;
        this.priorResponse = response;
    }

    public Request getRequest() {
        return this.userRequest;
    }

    public HttpEngine recover(RouteException routeException) throws IOException {
        if (!this.streamAllocation.recover(routeException) || !this.client.retryOnConnectionFailure) {
            return null;
        }
        return new HttpEngine(this.client, this.userRequest, this.bufferRequestBody, this.callerWritesRequestBody, this.forWebSocket, close(), (RetryableSink) this.requestBodyOut, this.priorResponse);
    }

    public HttpEngine recover(IOException iOException) {
        return recover(iOException, this.requestBodyOut);
    }
}
