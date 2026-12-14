package okhttp3.internal.connection;

import X.AnonymousClass000;
import X.C000200j;
import X.C06910gm;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.systemdialog.CommonSystemDialogActions;
import java.io.IOException;
import java.net.ConnectException;
import java.net.Proxy;
import java.net.Socket;
import java.net.SocketTimeoutException;
import java.security.cert.X509Certificate;
import java.util.List;
import java.util.concurrent.TimeUnit;
import javax.net.ssl.SSLPeerUnverifiedException;
import javax.net.ssl.SSLSession;
import javax.net.ssl.SSLSocket;
import javax.net.ssl.SSLSocketFactory;
import okhttp3.Address;
import okhttp3.Call;
import okhttp3.CertificatePinner;
import okhttp3.Connection;
import okhttp3.ConnectionSpec;
import okhttp3.EventListener;
import okhttp3.Handshake;
import okhttp3.HttpUrl;
import okhttp3.Interceptor;
import okhttp3.OkHttpClient;
import okhttp3.Protocol;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.Route;
import okhttp3.internal.Util;
import okhttp3.internal.http.ExchangeCodec;
import okhttp3.internal.http1.Http1ExchangeCodec;
import okhttp3.internal.http2.ConnectionShutdownException;
import okhttp3.internal.http2.ErrorCode;
import okhttp3.internal.http2.Http2Connection;
import okhttp3.internal.http2.Http2ExchangeCodec;
import okhttp3.internal.http2.Http2Stream;
import okhttp3.internal.http2.StreamResetException;
import okhttp3.internal.platform.Platform;
import okhttp3.internal.tls.OkHostnameVerifier;
import okhttp3.internal.ws.RealWebSocket;
import okio.BufferedSink;
import okio.BufferedSource;
import okio.Okio;
import okio.RealBufferedSink;
import okio.RealBufferedSource;
import okio.Timeout;

/* loaded from: classes2.dex */
public final class RealConnection extends Http2Connection.Listener implements Connection {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public static final int MAX_TUNNEL_ATTEMPTS = 21;
    public static final String NPE_THROW_WITH_NULL = "throw with null exception";
    public final RealConnectionPool connectionPool;
    public Handshake handshake;
    public Http2Connection http2Connection;
    public boolean noNewExchanges;
    public Protocol protocol;
    public Socket rawSocket;
    public int refusedStreamCount;
    public final Route route;
    public int routeFailureCount;
    public BufferedSink sink;
    public Socket socket;
    public BufferedSource source;
    public int successCount;
    public int allocationLimit = 1;
    public final List transmitters = AnonymousClass000.A0i();
    public long idleAtNanos = RecyclerView.FOREVER_NS;

    /* JADX WARN: Removed duplicated region for block: B:29:0x00cd  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00dd A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void connect(int r12, int r13, int r14, int r15, boolean r16, okhttp3.Call r17, okhttp3.EventListener r18) {
        /*
            Method dump skipped, instructions count: 230
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.connection.RealConnection.connect(int, int, int, int, boolean, okhttp3.Call, okhttp3.EventListener):void");
    }

    public RealWebSocket.Streams newWebSocketStreams(final Exchange exchange) {
        this.socket.setSoTimeout(0);
        noNewExchanges();
        return new RealWebSocket.Streams(true, this.source, this.sink) { // from class: okhttp3.internal.connection.RealConnection.1
            @Override // java.io.Closeable, java.lang.AutoCloseable
            public void close() {
                Exchange exchange2 = exchange;
                exchange2.transmitter.exchangeMessageDone(exchange2, true, true, null);
            }
        };
    }

    private void connectSocket(int i, int i2, Call call, EventListener eventListener) {
        Route route = this.route;
        Proxy proxy = route.proxy;
        Socket createSocket = (proxy.type() == Proxy.Type.DIRECT || proxy.type() == Proxy.Type.HTTP) ? route.address.socketFactory.createSocket() : new Socket(proxy);
        this.rawSocket = createSocket;
        createSocket.setSoTimeout(i2);
        try {
            Platform.PLATFORM.connectSocket(this.rawSocket, this.route.inetSocketAddress, i);
            try {
                this.source = new RealBufferedSource(Okio.source(this.rawSocket));
                this.sink = new RealBufferedSink(Okio.sink(this.rawSocket));
            } catch (NullPointerException e) {
                if (NPE_THROW_WITH_NULL.equals(e.getMessage())) {
                    throw new IOException(e);
                }
            }
        } catch (ConnectException e2) {
            ConnectException connectException = new ConnectException(AnonymousClass000.A0M(this.route.inetSocketAddress, AnonymousClass000.A0h("Failed to connect to ")));
            connectException.initCause(e2);
            throw connectException;
        }
    }

    private void connectTls(ConnectionSpecSelector connectionSpecSelector) {
        SSLSocket sSLSocket;
        Address address = this.route.address;
        SSLSocketFactory sSLSocketFactory = address.sslSocketFactory;
        SSLSocket sSLSocket2 = null;
        try {
            try {
                Socket socket = this.rawSocket;
                HttpUrl httpUrl = address.url;
                sSLSocket = (SSLSocket) sSLSocketFactory.createSocket(socket, httpUrl.host, httpUrl.port, true);
            } catch (Throwable th) {
                th = th;
            }
        } catch (AssertionError e) {
            e = e;
        }
        try {
            ConnectionSpec configureSecureSocket = connectionSpecSelector.configureSecureSocket(sSLSocket);
            if (configureSecureSocket.supportsTlsExtensions) {
                Platform.PLATFORM.configureTlsExtensions(sSLSocket, address.url.host, address.protocols);
            }
            sSLSocket.startHandshake();
            SSLSession session = sSLSocket.getSession();
            Handshake handshake = Handshake.get(session);
            if (address.hostnameVerifier.verify(address.url.host, session)) {
                address.certificatePinner.check(address.url.host, handshake.peerCertificates);
                String selectedProtocol = configureSecureSocket.supportsTlsExtensions ? Platform.PLATFORM.getSelectedProtocol(sSLSocket) : null;
                this.socket = sSLSocket;
                this.source = new RealBufferedSource(Okio.source(sSLSocket));
                this.sink = new RealBufferedSink(Okio.sink(this.socket));
                this.handshake = handshake;
                this.protocol = selectedProtocol != null ? Protocol.get(selectedProtocol) : Protocol.HTTP_1_1;
                Platform.PLATFORM.afterHandshake(sSLSocket);
                return;
            }
            List list = handshake.peerCertificates;
            if (list.isEmpty()) {
                throw new SSLPeerUnverifiedException(C000200j.A0H("Hostname ", address.url.host, " not verified (no certificates)"));
            }
            X509Certificate x509Certificate = (X509Certificate) list.get(0);
            StringBuilder A0g = AnonymousClass000.A0g("Hostname ");
            A0g.append(address.url.host);
            A0g.append(" not verified:\n    certificate: ");
            A0g.append(CertificatePinner.pin(x509Certificate));
            A0g.append("\n    DN: ");
            A0g.append(x509Certificate.getSubjectDN().getName());
            A0g.append("\n    subjectAltNames: ");
            throw new SSLPeerUnverifiedException(AnonymousClass000.A0M(OkHostnameVerifier.allSubjectAltNames(x509Certificate), A0g));
        } catch (AssertionError e2) {
            e = e2;
            if (!Util.isAndroidGetsocknameError(e)) {
                throw e;
            }
            throw new IOException(e);
        } catch (Throwable th2) {
            th = th2;
            sSLSocket2 = sSLSocket;
            if (sSLSocket2 != null) {
                Platform.PLATFORM.afterHandshake(sSLSocket2);
            }
            Util.closeQuietly((Socket) sSLSocket2);
            throw th;
        }
    }

    private Request createTunnel(int i, int i2, Request request, HttpUrl httpUrl) {
        Response build;
        String str;
        String A0H = C000200j.A0H("CONNECT ", Util.hostHeader(httpUrl, true), " HTTP/1.1");
        do {
            BufferedSource bufferedSource = this.source;
            Http1ExchangeCodec http1ExchangeCodec = new Http1ExchangeCodec(null, null, bufferedSource, this.sink);
            TimeUnit timeUnit = TimeUnit.MILLISECONDS;
            bufferedSource.timeout().timeout(i, timeUnit);
            this.sink.timeout().timeout(i2, timeUnit);
            http1ExchangeCodec.writeRequest(request.headers, A0H);
            http1ExchangeCodec.finishRequest();
            Response.Builder readResponseHeaders = http1ExchangeCodec.readResponseHeaders(false);
            readResponseHeaders.request = request;
            build = readResponseHeaders.build();
            http1ExchangeCodec.skipConnectBody(build);
            int i3 = build.code;
            if (i3 != 200) {
                if (i3 == 407) {
                    Route route = this.route;
                    request = route.address.proxyAuthenticator.authenticate(route, build);
                    if (request == null) {
                        str = "Failed to authenticate with proxy";
                    }
                } else {
                    str = C000200j.A0C("Unexpected response code for CONNECT: ", i3);
                }
            } else {
                if (this.source.getBuffer().exhausted() && this.sink.buffer().exhausted()) {
                    return null;
                }
                str = "TLS tunnel buffered too many bytes!";
            }
            throw C06910gm.A0Y(str);
        } while (!CommonSystemDialogActions.CLOSE.equalsIgnoreCase(build.header("Connection", null)));
        return request;
    }

    private Request createTunnelRequest() {
        Request.Builder builder = new Request.Builder();
        HttpUrl httpUrl = this.route.address.url;
        builder.url(httpUrl);
        builder.method("CONNECT", null);
        builder.header("Host", Util.hostHeader(httpUrl, true));
        builder.header("Proxy-Connection", "Keep-Alive");
        builder.header("User-Agent", "okhttp/3.14.9");
        Request build = builder.build();
        Response.Builder builder2 = new Response.Builder();
        builder2.request = build;
        builder2.protocol = Protocol.HTTP_1_1;
        builder2.code = 407;
        builder2.message = "Preemptive Authenticate";
        builder2.body = Util.EMPTY_RESPONSE;
        builder2.sentRequestAtMillis = -1L;
        builder2.receivedResponseAtMillis = -1L;
        builder2.header("Proxy-Authenticate", "OkHttp-Preemptive");
        Response build2 = builder2.build();
        Route route = this.route;
        Request authenticate = route.address.proxyAuthenticator.authenticate(route, build2);
        return authenticate != null ? authenticate : build;
    }

    private void establishProtocol(ConnectionSpecSelector connectionSpecSelector, int i, Call call, EventListener eventListener) {
        Address address = this.route.address;
        if (address.sslSocketFactory == null) {
            List list = address.protocols;
            Protocol protocol = Protocol.H2_PRIOR_KNOWLEDGE;
            boolean contains = list.contains(protocol);
            this.socket = this.rawSocket;
            if (!contains) {
                this.protocol = Protocol.HTTP_1_1;
                return;
            }
            this.protocol = protocol;
        } else {
            connectTls(connectionSpecSelector);
            if (this.protocol != Protocol.HTTP_2) {
                return;
            }
        }
        startHttp2(i);
    }

    private void startHttp2(int i) {
        this.socket.setSoTimeout(0);
        Http2Connection.Builder builder = new Http2Connection.Builder(true);
        builder.socket(this.socket, this.route.address.url.host, this.source, this.sink);
        builder.listener = this;
        builder.pingIntervalMillis = i;
        Http2Connection http2Connection = new Http2Connection(builder);
        this.http2Connection = http2Connection;
        http2Connection.start(true);
    }

    public static RealConnection testConnection(RealConnectionPool realConnectionPool, Route route, Socket socket, long j) {
        RealConnection realConnection = new RealConnection(realConnectionPool, route);
        realConnection.socket = socket;
        realConnection.idleAtNanos = j;
        return realConnection;
    }

    public void cancel() {
        Util.closeQuietly(this.rawSocket);
    }

    public boolean isEligible(Address address, List list) {
        if (this.transmitters.size() < this.allocationLimit && !this.noNewExchanges && this.route.address.equalsNonHost(address)) {
            if (!address.url.host.equals(route().address.url.host)) {
                if (this.http2Connection != null && list != null && routeMatchesAny(list) && address.hostnameVerifier == OkHostnameVerifier.INSTANCE && supportsUrl(address.url)) {
                    try {
                        address.certificatePinner.check(address.url.host, handshake().peerCertificates);
                    } catch (SSLPeerUnverifiedException unused) {
                        return false;
                    }
                }
            }
            return true;
        }
        return false;
    }

    public boolean isHealthy(boolean z) {
        if (this.socket.isClosed() || this.socket.isInputShutdown() || this.socket.isOutputShutdown()) {
            return false;
        }
        Http2Connection http2Connection = this.http2Connection;
        if (http2Connection != null) {
            return http2Connection.isHealthy(System.nanoTime());
        }
        if (z) {
            try {
                int soTimeout = this.socket.getSoTimeout();
                try {
                    this.socket.setSoTimeout(1);
                    return !this.source.exhausted();
                } finally {
                    this.socket.setSoTimeout(soTimeout);
                }
            } catch (SocketTimeoutException unused) {
            } catch (IOException unused2) {
                return false;
            }
        }
        return true;
    }

    public boolean isMultiplexed() {
        return AnonymousClass000.A1T(this.http2Connection);
    }

    public ExchangeCodec newCodec(OkHttpClient okHttpClient, Interceptor.Chain chain) {
        Http2Connection http2Connection = this.http2Connection;
        if (http2Connection != null) {
            return new Http2ExchangeCodec(okHttpClient, this, chain, http2Connection);
        }
        this.socket.setSoTimeout(chain.readTimeoutMillis());
        Timeout timeout = this.source.timeout();
        long readTimeoutMillis = chain.readTimeoutMillis();
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        timeout.timeout(readTimeoutMillis, timeUnit);
        this.sink.timeout().timeout(chain.writeTimeoutMillis(), timeUnit);
        return new Http1ExchangeCodec(okHttpClient, this, this.source, this.sink);
    }

    public void noNewExchanges() {
        synchronized (this.connectionPool) {
            this.noNewExchanges = true;
        }
    }

    @Override // okhttp3.internal.http2.Http2Connection.Listener
    public void onSettings(Http2Connection http2Connection) {
        synchronized (this.connectionPool) {
            this.allocationLimit = http2Connection.maxConcurrentStreams();
        }
    }

    @Override // okhttp3.internal.http2.Http2Connection.Listener
    public void onStream(Http2Stream http2Stream) {
        http2Stream.close(ErrorCode.REFUSED_STREAM, null);
    }

    public boolean supportsUrl(HttpUrl httpUrl) {
        int i = httpUrl.port;
        HttpUrl httpUrl2 = this.route.address.url;
        if (i != httpUrl2.port) {
            return false;
        }
        String str = httpUrl.host;
        if (str.equals(httpUrl2.host)) {
            return true;
        }
        Handshake handshake = this.handshake;
        return handshake != null && OkHostnameVerifier.INSTANCE.verify(str, (X509Certificate) handshake.peerCertificates.get(0));
    }

    public String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("Connection{");
        Route route = this.route;
        HttpUrl httpUrl = route.address.url;
        A0h.append(httpUrl.host);
        A0h.append(":");
        A0h.append(httpUrl.port);
        A0h.append(", proxy=");
        A0h.append(route.proxy);
        A0h.append(" hostAddress=");
        A0h.append(this.route.inetSocketAddress);
        A0h.append(" cipherSuite=");
        Handshake handshake = this.handshake;
        A0h.append(handshake != null ? handshake.cipherSuite : "none");
        A0h.append(" protocol=");
        A0h.append(this.protocol);
        return C06910gm.A0o(A0h, '}');
    }

    public void trackFailure(IOException iOException) {
        synchronized (this.connectionPool) {
            if (iOException instanceof StreamResetException) {
                ErrorCode errorCode = ((StreamResetException) iOException).errorCode;
                if (errorCode == ErrorCode.REFUSED_STREAM) {
                    int i = this.refusedStreamCount + 1;
                    this.refusedStreamCount = i;
                    if (i > 1) {
                        this.noNewExchanges = true;
                        this.routeFailureCount++;
                    }
                } else if (errorCode != ErrorCode.CANCEL) {
                    this.noNewExchanges = true;
                    this.routeFailureCount++;
                }
            } else if (!AnonymousClass000.A1T(this.http2Connection) || (iOException instanceof ConnectionShutdownException)) {
                this.noNewExchanges = true;
                if (this.successCount == 0) {
                    if (iOException != null) {
                        this.connectionPool.connectFailed(this.route, iOException);
                    }
                    this.routeFailureCount++;
                }
            }
        }
    }

    public RealConnection(RealConnectionPool realConnectionPool, Route route) {
        this.connectionPool = realConnectionPool;
        this.route = route;
    }

    private void connectTunnel(int i, int i2, int i3, Call call, EventListener eventListener) {
        Request createTunnelRequest = createTunnelRequest();
        HttpUrl httpUrl = createTunnelRequest.url;
        int i4 = 0;
        do {
            connectSocket(i, i2, call, eventListener);
            createTunnelRequest = createTunnel(i2, i3, createTunnelRequest, httpUrl);
            if (createTunnelRequest == null) {
                return;
            }
            Util.closeQuietly(this.rawSocket);
            this.rawSocket = null;
            this.sink = null;
            this.source = null;
            i4++;
        } while (i4 < 21);
    }

    private boolean routeMatchesAny(List list) {
        int size = list.size();
        for (int i = 0; i < size; i++) {
            Route route = (Route) list.get(i);
            Proxy.Type type = route.proxy.type();
            Proxy.Type type2 = Proxy.Type.DIRECT;
            if (type == type2 && this.route.proxy.type() == type2 && this.route.inetSocketAddress.equals(route.inetSocketAddress)) {
                return true;
            }
        }
        return false;
    }

    @Override // okhttp3.Connection
    public Handshake handshake() {
        return this.handshake;
    }

    @Override // okhttp3.Connection
    public Protocol protocol() {
        return this.protocol;
    }

    @Override // okhttp3.Connection
    public Route route() {
        return this.route;
    }

    @Override // okhttp3.Connection
    public Socket socket() {
        return this.socket;
    }
}
