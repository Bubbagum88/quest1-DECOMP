package com.squareup.okhttp.internal.http;

import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.tigon.iface.TigonRequest;
import com.oculus.http.core.interceptor.GzipInterceptor;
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
import com.squareup.okhttp.RequestBody;
import com.squareup.okhttp.Response;
import com.squareup.okhttp.ResponseBody;
import com.squareup.okhttp.Route;
import com.squareup.okhttp.internal.InternalCache;
import com.squareup.okhttp.internal.Util;
import com.squareup.okhttp.internal.http.CacheStrategy;
import com.squareup.okhttp.internal.io.RealConnection;
import java.io.IOException;
import java.net.CookieHandler;
import java.net.ProtocolException;
import java.net.Proxy;
import java.util.Date;
import javax.net.ssl.HostnameVerifier;
import javax.net.ssl.SSLSocketFactory;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;
import kotlin.C1Gf;
import okio.Buffer;
import okio.BufferedSink;
import okio.BufferedSource;
import okio.GzipSource;
import okio.RealBufferedSink;
import okio.RealBufferedSource;
import okio.Sink;
import okio.Source;
import okio.Timeout;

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
        public BufferedSource source() {
            return AnonymousClass001.A12();
        }
    };
    public static final int MAX_FOLLOW_UPS = 20;
    public final boolean bufferRequestBody;
    public BufferedSink bufferedRequestBody;
    public Response cacheResponse;
    public CacheStrategy cacheStrategy;
    public final boolean callerWritesRequestBody;
    public final OkHttpClient client;
    public final boolean forWebSocket;
    public HttpStream httpStream;
    public Request networkRequest;
    public final Response priorResponse;
    public Sink requestBodyOut;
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

        @Override // com.squareup.okhttp.Interceptor.Chain
        public Response proceed(Request request) throws IOException {
            RequestBody requestBody;
            StringBuilder A0i;
            String str;
            this.calls++;
            int i = this.index;
            if (i > 0) {
                Interceptor interceptor = HttpEngine.this.client.networkInterceptors.get(i - 1);
                Address address = connection().getRoute().address;
                HttpUrl httpUrl = request.url;
                String str2 = httpUrl.host;
                HttpUrl httpUrl2 = address.url;
                if (!str2.equals(httpUrl2.host) || httpUrl.port != httpUrl2.port) {
                    StringBuilder A0i2 = AnonymousClass001.A0i("network interceptor ");
                    A0i2.append(interceptor);
                    str = AnonymousClass001.A0Z(" must retain the same host and port", A0i2);
                    throw AnonymousClass001.A0N(str);
                }
                if (this.calls > 1) {
                    A0i = AnonymousClass001.A0i("network interceptor ");
                    A0i.append(interceptor);
                    str = AnonymousClass001.A0Z(" must call proceed() exactly once", A0i);
                    throw AnonymousClass001.A0N(str);
                }
            }
            if (this.index < HttpEngine.this.client.networkInterceptors.size()) {
                NetworkInterceptorChain networkInterceptorChain = HttpEngine.this.new NetworkInterceptorChain(this.index + 1, request);
                Interceptor interceptor2 = HttpEngine.this.client.networkInterceptors.get(this.index);
                Response intercept = interceptor2.intercept(networkInterceptorChain);
                if (networkInterceptorChain.calls != 1) {
                    A0i = AnonymousClass001.A0i("network interceptor ");
                    A0i.append(interceptor2);
                    str = AnonymousClass001.A0Z(" must call proceed() exactly once", A0i);
                    throw AnonymousClass001.A0N(str);
                }
                if (intercept != null) {
                    return intercept;
                }
                StringBuilder A0i3 = AnonymousClass001.A0i("network interceptor ");
                A0i3.append(interceptor2);
                throw AnonymousClass001.A0O(AnonymousClass001.A0Z(" returned null", A0i3));
            }
            HttpEngine.this.httpStream.writeRequestHeaders(request);
            HttpEngine httpEngine = HttpEngine.this;
            httpEngine.networkRequest = request;
            if (HttpMethod.permitsRequestBody(request.method) && (requestBody = request.body) != null) {
                RealBufferedSink realBufferedSink = new RealBufferedSink(httpEngine.httpStream.createRequestBody(request, requestBody.contentLength()));
                request.body.writeTo(realBufferedSink);
                realBufferedSink.close();
            }
            Response readNetworkResponse = HttpEngine.this.readNetworkResponse();
            int i2 = readNetworkResponse.code;
            if (i2 == 204 || i2 == 205) {
                ResponseBody responseBody = readNetworkResponse.body;
                if (responseBody.contentLength() > 0) {
                    StringBuilder A0j = AnonymousClass001.A0j("HTTP ");
                    A0j.append(i2);
                    A0j.append(" had non-zero Content-Length: ");
                    throw new ProtocolException(C1Gf.A0R(A0j, responseBody.contentLength()));
                }
            }
            return readNetworkResponse;
        }

        @Override // com.squareup.okhttp.Interceptor.Chain
        public Request request() {
            return this.request;
        }
    }

    public HttpEngine recover(IOException iOException, Sink sink) {
        if (!this.streamAllocation.recover(iOException, sink) || !this.client.retryOnConnectionFailure) {
            return null;
        }
        return new HttpEngine(this.client, this.userRequest, this.bufferRequestBody, this.callerWritesRequestBody, this.forWebSocket, close(), (RetryableSink) sink, this.priorResponse);
    }

    private Response cacheWritingResponse(final CacheRequest cacheRequest, Response response) throws IOException {
        Sink body;
        if (cacheRequest == null || (body = cacheRequest.body()) == null) {
            return response;
        }
        final BufferedSource source = response.body.source();
        final RealBufferedSink realBufferedSink = new RealBufferedSink(body);
        Source source2 = new Source() { // from class: com.squareup.okhttp.internal.http.HttpEngine.2
            public boolean cacheRequestClosed;

            @Override // okio.Source
            public long read(Buffer buffer, long j) throws IOException {
                try {
                    long read = source.read(buffer, j);
                    if (read != -1) {
                        buffer.copyTo(realBufferedSink.buffer(), buffer.size - read, read);
                        realBufferedSink.emitCompleteSegments();
                        return read;
                    }
                    if (!this.cacheRequestClosed) {
                        this.cacheRequestClosed = true;
                        realBufferedSink.close();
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

            /* JADX WARN: Code restructure failed: missing block: B:6:0x000c, code lost:
            
                if (com.squareup.okhttp.internal.Util.skipAll(r2, 100, java.util.concurrent.TimeUnit.MILLISECONDS) == false) goto L7;
             */
            @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public void close() throws java.io.IOException {
                /*
                    r2 = this;
                    boolean r0 = r2.cacheRequestClosed
                    if (r0 != 0) goto L16
                    java.util.concurrent.TimeUnit r1 = java.util.concurrent.TimeUnit.MILLISECONDS
                    r0 = 100
                    boolean r0 = com.squareup.okhttp.internal.Util.skipAll(r2, r0, r1)     // Catch: java.io.IOException -> Le
                    if (r0 != 0) goto L16
                Le:
                    r0 = 1
                    r2.cacheRequestClosed = r0
                    com.squareup.okhttp.internal.http.CacheRequest r0 = r3
                    r0.abort()
                L16:
                    okio.BufferedSource r0 = r2
                    r0.close()
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.http.HttpEngine.AnonymousClass2.close():void");
            }

            @Override // okio.Source
            public Timeout timeout() {
                return source.timeout();
            }
        };
        Response.Builder builder = new Response.Builder(response);
        builder.body = new RealResponseBody(response.headers, new RealBufferedSource(source2));
        return builder.build();
    }

    public static Headers combine(Headers headers, Headers headers2) throws IOException {
        Headers.Builder builder = new Headers.Builder();
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            String name = headers.name(i);
            String value = headers.value(i);
            if ((!"Warning".equalsIgnoreCase(name) || !value.startsWith("1")) && (!OkHeaders.isEndToEnd(name) || Headers.get(headers2.namesAndValues, name) == null)) {
                builder.add(name, value);
            }
        }
        int length2 = headers2.namesAndValues.length >> 1;
        for (int i2 = 0; i2 < length2; i2++) {
            String name2 = headers2.name(i2);
            if (!"Content-Length".equalsIgnoreCase(name2) && OkHeaders.isEndToEnd(name2)) {
                builder.add(name2, headers2.value(i2));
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
        Response.Builder readResponseHeaders = this.httpStream.readResponseHeaders();
        readResponseHeaders.request = this.networkRequest;
        readResponseHeaders.handshake = this.streamAllocation.connection().getHandshake();
        readResponseHeaders.header(OkHeaders.SENT_MILLIS, Long.toString(this.sentRequestMillis));
        readResponseHeaders.header(OkHeaders.RECEIVED_MILLIS, Long.toString(System.currentTimeMillis()));
        Response build = readResponseHeaders.build();
        if (!this.forWebSocket) {
            Response.Builder builder = new Response.Builder(build);
            builder.body = this.httpStream.openResponseBody(build);
            build = builder.build();
        }
        if ("close".equalsIgnoreCase(build.request.header("Connection")) || "close".equalsIgnoreCase(build.header("Connection", null))) {
            this.streamAllocation.noNewStreams();
        }
        return build;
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
        if (!this.transparentGzip || !"gzip".equalsIgnoreCase(this.userResponse.header(GzipInterceptor.HEADER_CONTENT_ENCODING, null)) || (responseBody = response.body) == null) {
            return response;
        }
        GzipSource gzipSource = new GzipSource(responseBody.source());
        Headers.Builder newBuilder = response.headers.newBuilder();
        newBuilder.removeAll(GzipInterceptor.HEADER_CONTENT_ENCODING);
        newBuilder.removeAll("Content-Length");
        Headers headers = new Headers(newBuilder);
        Response.Builder builder = new Response.Builder(response);
        builder.headers(headers);
        builder.body = new RealResponseBody(headers, new RealBufferedSource(gzipSource));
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

    public StreamAllocation close() {
        BufferedSink bufferedSink = this.bufferedRequestBody;
        if (bufferedSink != null) {
            Util.closeQuietly(bufferedSink);
        } else {
            Sink sink = this.requestBodyOut;
            if (sink != null) {
                Util.closeQuietly(sink);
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
        String header;
        HttpUrl resolve;
        Route route;
        if (this.userResponse == null) {
            throw new IllegalStateException();
        }
        RealConnection connection = this.streamAllocation.connection();
        Proxy proxy = (connection == null || (route = connection.getRoute()) == null) ? this.client.proxy : route.proxy;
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
        if (this.client.followRedirects && (header = response.header("Location", null)) != null && (resolve = request.url.resolve(header)) != null) {
            String str2 = resolve.scheme;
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
                builder.removeHeader(HttpRequestMultipart.CONTENT_TYPE);
            }
            if (!sameConnection(resolve)) {
                builder.removeHeader("Authorization");
            }
            builder.url = resolve;
            return builder.build();
        }
        return null;
    }

    public BufferedSink getBufferedRequestBody() {
        BufferedSink bufferedSink = this.bufferedRequestBody;
        if (bufferedSink != null) {
            return bufferedSink;
        }
        Sink requestBody = getRequestBody();
        if (requestBody == null) {
            return null;
        }
        RealBufferedSink realBufferedSink = new RealBufferedSink(requestBody);
        this.bufferedRequestBody = realBufferedSink;
        return realBufferedSink;
    }

    public Connection getConnection() {
        return this.streamAllocation.connection();
    }

    public Request getRequest() {
        return this.userRequest;
    }

    public Sink getRequestBody() {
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
        return AnonymousClass001.A1W(this.userResponse);
    }

    public boolean permitsRequestBody(Request request) {
        return HttpMethod.permitsRequestBody(request.method);
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0029  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x00a8  */
    /* JADX WARN: Removed duplicated region for block: B:26:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void readResponse() throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 305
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

    public void sendRequest() throws RequestException, RouteException, IOException {
        Response.Builder builder;
        Sink createRequestBody;
        int i;
        if (this.cacheStrategy == null) {
            if (this.httpStream != null) {
                throw new IllegalStateException();
            }
            Request networkRequest = networkRequest(this.userRequest);
            InternalCache internalCache = this.client.internalCache;
            Response response = internalCache != null ? internalCache.get(networkRequest) : null;
            CacheStrategy cacheStrategy = new CacheStrategy.Factory(System.currentTimeMillis(), networkRequest, response).get();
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
                    C1Ge.A1H(builder, this);
                    builder.cacheResponse(stripBody(this.cacheResponse));
                } else {
                    builder = new Response.Builder();
                    C1Ge.A1H(builder, this);
                    builder.protocol = Protocol.HTTP_1_1;
                    builder.code = 504;
                    builder.message = "Unsatisfiable Request (only-if-cached)";
                    builder.body = EMPTY_BODY;
                }
                Response build = builder.build();
                this.userResponse = build;
                this.userResponse = unzip(build);
                return;
            }
            HttpStream connect = connect();
            this.httpStream = connect;
            connect.setHttpEngine(this);
            if (this.callerWritesRequestBody) {
                Request request = this.networkRequest;
                if (HttpMethod.permitsRequestBody(request.method) && this.requestBodyOut == null) {
                    long contentLength = OkHeaders.contentLength(networkRequest.headers);
                    if (!this.bufferRequestBody) {
                        this.httpStream.writeRequestHeaders(request);
                        createRequestBody = this.httpStream.createRequestBody(this.networkRequest, contentLength);
                    } else {
                        if (contentLength > 2147483647L) {
                            throw AnonymousClass001.A0N("Use setFixedLengthStreamingMode() or setChunkedStreamingMode() for requests larger than 2 GiB.");
                        }
                        if (contentLength != -1) {
                            this.httpStream.writeRequestHeaders(request);
                            i = (int) contentLength;
                        } else {
                            i = -1;
                        }
                        createRequestBody = new RetryableSink(i);
                    }
                    this.requestBodyOut = createRequestBody;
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

    public HttpEngine recover(RouteException routeException) {
        if (!this.streamAllocation.recover(routeException) || !this.client.retryOnConnectionFailure) {
            return null;
        }
        return new HttpEngine(this.client, this.userRequest, this.bufferRequestBody, this.callerWritesRequestBody, this.forWebSocket, close(), (RetryableSink) this.requestBodyOut, this.priorResponse);
    }

    public HttpEngine recover(IOException iOException) {
        return recover(iOException, this.requestBodyOut);
    }
}
