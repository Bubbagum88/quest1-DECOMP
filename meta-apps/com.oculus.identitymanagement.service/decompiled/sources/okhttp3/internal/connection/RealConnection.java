package okhttp3.internal.connection;

import java.io.IOException;
import java.io.InterruptedIOException;
import java.lang.ref.Reference;
import java.net.ConnectException;
import java.net.ProtocolException;
import java.net.Proxy;
import java.net.Socket;
import java.net.SocketTimeoutException;
import java.net.UnknownServiceException;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.TimeUnit;
import javax.net.ssl.SSLHandshakeException;
import javax.net.ssl.SSLPeerUnverifiedException;
import javax.net.ssl.SSLProtocolException;
import javax.net.ssl.SSLSocket;
import okhttp3.Address;
import okhttp3.Authenticator;
import okhttp3.CertificatePinner;
import okhttp3.Connection;
import okhttp3.ConnectionPool;
import okhttp3.ConnectionSpec;
import okhttp3.Handshake;
import okhttp3.HttpUrl;
import okhttp3.Protocol;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.Route;
import okhttp3.internal.Util;
import okhttp3.internal.http.HttpHeaders;
import okhttp3.internal.http1.Http1Codec;
import okhttp3.internal.http2.ErrorCode;
import okhttp3.internal.http2.Http2Connection;
import okhttp3.internal.http2.Http2Stream;
import okhttp3.internal.platform.Platform;
import okhttp3.internal.tls.OkHostnameVerifier;
import okio.BufferedSink;
import okio.BufferedSource;
import okio.Okio;
import okio.Source;

/* loaded from: classes.dex */
public final class RealConnection extends Http2Connection.Listener implements Connection {
    private final ConnectionPool connectionPool;
    public Handshake handshake;
    Http2Connection http2Connection;
    public boolean noNewStreams;
    private Protocol protocol;
    public Socket rawSocket;
    public final Route route;
    BufferedSink sink;
    public Socket socket;
    BufferedSource source;
    public int successCount;
    public int allocationLimit = 1;
    public final List<Reference<StreamAllocation>> allocations = new ArrayList();
    public long idleAtNanos = Long.MAX_VALUE;

    public RealConnection(ConnectionPool connectionPool, Route route) {
        this.connectionPool = connectionPool;
        this.route = route;
    }

    public final void connect(int i, int i2, int i3, boolean z) {
        boolean z2;
        boolean z3;
        if (this.protocol != null) {
            throw new IllegalStateException("already connected");
        }
        List<ConnectionSpec> list = this.route.address.connectionSpecs;
        ConnectionSpecSelector connectionSpecSelector = new ConnectionSpecSelector(list);
        if (this.route.address.sslSocketFactory == null) {
            if (!list.contains(ConnectionSpec.CLEARTEXT)) {
                throw new RouteException(new UnknownServiceException("CLEARTEXT communication not enabled for client"));
            }
            String str = this.route.address.url.host;
            if (!Platform.get().isCleartextTrafficPermitted(str)) {
                throw new RouteException(new UnknownServiceException("CLEARTEXT communication to " + str + " not permitted by network security policy"));
            }
        }
        RouteException routeException = null;
        do {
            z2 = true;
            try {
                Route route = this.route;
                if (route.address.sslSocketFactory != null && route.proxy.type() == Proxy.Type.HTTP) {
                    connectTunnel(i, i2, i3);
                } else {
                    connectSocket(i, i2);
                }
                if (this.route.address.sslSocketFactory == null) {
                    this.protocol = Protocol.HTTP_1_1;
                    this.socket = this.rawSocket;
                } else {
                    connectTls(connectionSpecSelector);
                    if (this.protocol == Protocol.HTTP_2) {
                        this.socket.setSoTimeout(0);
                        Http2Connection.Builder builder = new Http2Connection.Builder(true);
                        Socket socket = this.socket;
                        String str2 = this.route.address.url.host;
                        BufferedSource bufferedSource = this.source;
                        BufferedSink bufferedSink = this.sink;
                        builder.socket = socket;
                        builder.hostname = str2;
                        builder.source = bufferedSource;
                        builder.sink = bufferedSink;
                        builder.listener = this;
                        this.http2Connection = new Http2Connection(builder);
                        Http2Connection http2Connection = this.http2Connection;
                        http2Connection.writer.connectionPreface();
                        http2Connection.writer.settings(http2Connection.okHttpSettings);
                        if (http2Connection.okHttpSettings.getInitialWindowSize() != 65535) {
                            http2Connection.writer.windowUpdate(0, r6 - 65535);
                        }
                        new Thread(http2Connection.readerRunnable).start();
                    }
                }
                if (this.http2Connection != null) {
                    synchronized (this.connectionPool) {
                        this.allocationLimit = this.http2Connection.maxConcurrentStreams();
                    }
                    return;
                }
                return;
            } catch (IOException e) {
                Util.closeQuietly(this.socket);
                Util.closeQuietly(this.rawSocket);
                this.socket = null;
                this.rawSocket = null;
                this.source = null;
                this.sink = null;
                this.handshake = null;
                this.protocol = null;
                this.http2Connection = null;
                if (routeException == null) {
                    routeException = new RouteException(e);
                } else {
                    RouteException.addSuppressedIfPossible(e, routeException.lastException);
                    routeException.lastException = e;
                }
                if (!z) {
                    throw routeException;
                }
                connectionSpecSelector.isFallback = true;
                if (!connectionSpecSelector.isFallbackPossible || (e instanceof ProtocolException) || (e instanceof InterruptedIOException) || ((((z3 = e instanceof SSLHandshakeException)) && (e.getCause() instanceof CertificateException)) || (e instanceof SSLPeerUnverifiedException) || (!z3 && !(e instanceof SSLProtocolException)))) {
                    z2 = false;
                }
            }
        } while (z2);
        throw routeException;
    }

    private void connectSocket(int i, int i2) throws IOException {
        Socket createSocket;
        Proxy proxy = this.route.proxy;
        Address address = this.route.address;
        if (proxy.type() == Proxy.Type.DIRECT || proxy.type() == Proxy.Type.HTTP) {
            createSocket = address.socketFactory.createSocket();
        } else {
            createSocket = new Socket(proxy);
        }
        this.rawSocket = createSocket;
        this.rawSocket.setSoTimeout(i2);
        try {
            Platform.get().connectSocket(this.rawSocket, this.route.inetSocketAddress, i);
            this.source = Okio.buffer(Okio.source(this.rawSocket));
            this.sink = Okio.buffer(Okio.sink(this.rawSocket));
        } catch (ConnectException e) {
            ConnectException connectException = new ConnectException("Failed to connect to " + this.route.inetSocketAddress);
            connectException.initCause(e);
            throw connectException;
        }
    }

    private void connectTls(ConnectionSpecSelector connectionSpecSelector) throws IOException {
        SSLSocket sSLSocket;
        Protocol protocol;
        Address address = this.route.address;
        try {
            try {
                sSLSocket = (SSLSocket) address.sslSocketFactory.createSocket(this.rawSocket, address.url.host, address.url.port, true);
            } catch (AssertionError e) {
                e = e;
            }
        } catch (Throwable th) {
            th = th;
            sSLSocket = null;
        }
        try {
            ConnectionSpec configureSecureSocket = connectionSpecSelector.configureSecureSocket(sSLSocket);
            if (configureSecureSocket.supportsTlsExtensions) {
                Platform.get().configureTlsExtensions(sSLSocket, address.url.host, address.protocols);
            }
            sSLSocket.startHandshake();
            Handshake handshake = Handshake.get(sSLSocket.getSession());
            if (!address.hostnameVerifier.verify(address.url.host, sSLSocket.getSession())) {
                X509Certificate x509Certificate = (X509Certificate) handshake.peerCertificates.get(0);
                throw new SSLPeerUnverifiedException("Hostname " + address.url.host + " not verified:\n    certificate: " + CertificatePinner.pin(x509Certificate) + "\n    DN: " + x509Certificate.getSubjectDN().getName() + "\n    subjectAltNames: " + OkHostnameVerifier.allSubjectAltNames(x509Certificate));
            }
            address.certificatePinner.check(address.url.host, handshake.peerCertificates);
            String selectedProtocol = configureSecureSocket.supportsTlsExtensions ? Platform.get().getSelectedProtocol(sSLSocket) : null;
            this.socket = sSLSocket;
            this.source = Okio.buffer(Okio.source(this.socket));
            this.sink = Okio.buffer(Okio.sink(this.socket));
            this.handshake = handshake;
            if (selectedProtocol != null) {
                protocol = Protocol.get(selectedProtocol);
            } else {
                protocol = Protocol.HTTP_1_1;
            }
            this.protocol = protocol;
            Platform.get().afterHandshake(sSLSocket);
        } catch (AssertionError e2) {
            e = e2;
            if (!Util.isAndroidGetsocknameError(e)) {
                throw e;
            }
            throw new IOException(e);
        } catch (Throwable th2) {
            th = th2;
            if (sSLSocket != null) {
                Platform.get().afterHandshake(sSLSocket);
            }
            Util.closeQuietly((Socket) sSLSocket);
            throw th;
        }
    }

    public final boolean isEligible(Address address) {
        return this.allocations.size() < this.allocationLimit && address.equals(this.route.address) && !this.noNewStreams;
    }

    @Override // okhttp3.Connection
    public final Route route() {
        return this.route;
    }

    public final boolean isHealthy(boolean z) {
        if (this.socket.isClosed() || this.socket.isInputShutdown() || this.socket.isOutputShutdown()) {
            return false;
        }
        Http2Connection http2Connection = this.http2Connection;
        if (http2Connection != null) {
            return !http2Connection.isShutdown();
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

    @Override // okhttp3.internal.http2.Http2Connection.Listener
    public final void onStream(Http2Stream http2Stream) throws IOException {
        http2Stream.close(ErrorCode.REFUSED_STREAM);
    }

    @Override // okhttp3.internal.http2.Http2Connection.Listener
    public final void onSettings(Http2Connection http2Connection) {
        synchronized (this.connectionPool) {
            this.allocationLimit = http2Connection.maxConcurrentStreams();
        }
    }

    public final boolean isMultiplexed() {
        return this.http2Connection != null;
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder("Connection{");
        sb.append(this.route.address.url.host);
        sb.append(":");
        sb.append(this.route.address.url.port);
        sb.append(", proxy=");
        sb.append(this.route.proxy);
        sb.append(" hostAddress=");
        sb.append(this.route.inetSocketAddress);
        sb.append(" cipherSuite=");
        Handshake handshake = this.handshake;
        sb.append(handshake != null ? handshake.cipherSuite : "none");
        sb.append(" protocol=");
        sb.append(this.protocol);
        sb.append('}');
        return sb.toString();
    }

    private void connectTunnel(int i, int i2, int i3) throws IOException {
        Request build = new Request.Builder().url(this.route.address.url).header("Host", Util.hostHeader(this.route.address.url, true)).header("Proxy-Connection", "Keep-Alive").header("User-Agent", "okhttp/3.6.0").build();
        HttpUrl httpUrl = build.url;
        connectSocket(i, i2);
        String str = "CONNECT " + Util.hostHeader(httpUrl, true) + " HTTP/1.1";
        Http1Codec http1Codec = new Http1Codec(null, null, this.source, this.sink);
        this.source.timeout().timeout(i2, TimeUnit.MILLISECONDS);
        this.sink.timeout().timeout(i3, TimeUnit.MILLISECONDS);
        http1Codec.writeRequest(build.headers, str);
        http1Codec.finishRequest();
        Response.Builder readResponseHeaders = http1Codec.readResponseHeaders(false);
        readResponseHeaders.request = build;
        Response build2 = readResponseHeaders.build();
        long contentLength = HttpHeaders.contentLength(build2);
        if (contentLength == -1) {
            contentLength = 0;
        }
        Source newFixedLengthSource = http1Codec.newFixedLengthSource(contentLength);
        Util.skipAll(newFixedLengthSource, Integer.MAX_VALUE, TimeUnit.MILLISECONDS);
        newFixedLengthSource.close();
        int i4 = build2.code;
        if (i4 == 200) {
            if (!this.source.buffer().exhausted() || !this.sink.buffer().exhausted()) {
                throw new IOException("TLS tunnel buffered too many bytes!");
            }
        } else {
            if (i4 != 407) {
                throw new IOException("Unexpected response code for CONNECT: " + build2.code);
            }
            Authenticator authenticator = this.route.address.proxyAuthenticator;
            throw new IOException("Failed to authenticate with proxy");
        }
    }
}
