package com.squareup.okhttp.internal.io;

import com.facebook.acra.util.HttpRequestMultipart;
import com.squareup.okhttp.Address;
import com.squareup.okhttp.CertificatePinner;
import com.squareup.okhttp.Connection;
import com.squareup.okhttp.ConnectionSpec;
import com.squareup.okhttp.Handshake;
import com.squareup.okhttp.HttpUrl;
import com.squareup.okhttp.Protocol;
import com.squareup.okhttp.Request;
import com.squareup.okhttp.Response;
import com.squareup.okhttp.Route;
import com.squareup.okhttp.internal.ConnectionSpecSelector;
import com.squareup.okhttp.internal.Platform;
import com.squareup.okhttp.internal.Util;
import com.squareup.okhttp.internal.framed.FramedConnection;
import com.squareup.okhttp.internal.http.Http1xStream;
import com.squareup.okhttp.internal.http.OkHeaders;
import com.squareup.okhttp.internal.http.RouteException;
import com.squareup.okhttp.internal.http.StreamAllocation;
import com.squareup.okhttp.internal.tls.CertificateChainCleaner;
import com.squareup.okhttp.internal.tls.OkHostnameVerifier;
import com.squareup.okhttp.internal.tls.TrustRootIndex;
import java.io.IOException;
import java.lang.ref.Reference;
import java.net.ConnectException;
import java.net.Proxy;
import java.net.Socket;
import java.net.SocketTimeoutException;
import java.net.UnknownServiceException;
import java.security.cert.X509Certificate;
import java.util.List;
import java.util.concurrent.TimeUnit;
import javax.net.ssl.SSLPeerUnverifiedException;
import javax.net.ssl.SSLSocket;
import javax.net.ssl.SSLSocketFactory;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import kotlin.C0Z;
import kotlin.InterfaceC0124Wq;
import kotlin.Xf;
import kotlin.Zn;
import kotlin.aQ;
import kotlin.aT;
import kotlin.ab;

/* loaded from: classes2.dex */
public final class RealConnection implements Connection {
    public static SSLSocketFactory lastSslSocketFactory;
    public static TrustRootIndex lastTrustRootIndex;
    public volatile FramedConnection framedConnection;
    public Handshake handshake;
    public boolean noNewStreams;
    public Protocol protocol;
    public Socket rawSocket;
    public final Route route;
    public Xf sink;
    public Socket socket;
    public ab source;
    public int streamCount;
    public final List<Reference<StreamAllocation>> allocations = AnonymousClass00.A0P();
    public long idleAtNanos = Long.MAX_VALUE;

    private void connectSocket(int i, int i2, int i3, ConnectionSpecSelector connectionSpecSelector) throws IOException {
        this.rawSocket.setSoTimeout(i2);
        try {
            Platform.PLATFORM.connectSocket(this.rawSocket, this.route.inetSocketAddress, i);
            this.source = new aQ(Zn.A01(this.rawSocket));
            this.sink = new aT(Zn.A00(this.rawSocket));
            if (this.route.address.sslSocketFactory != null) {
                connectTls(i2, i3, connectionSpecSelector);
            } else {
                this.protocol = Protocol.HTTP_1_1;
                this.socket = this.rawSocket;
            }
            Protocol protocol = this.protocol;
            if (protocol == Protocol.SPDY_3 || protocol == Protocol.HTTP_2) {
                this.socket.setSoTimeout(0);
                FramedConnection.Builder builder = new FramedConnection.Builder(true);
                builder.socket(this.socket, this.route.address.url.host, this.source, this.sink);
                builder.protocol = this.protocol;
                FramedConnection framedConnection = new FramedConnection(builder);
                framedConnection.sendConnectionPreface();
                this.framedConnection = framedConnection;
            }
        } catch (ConnectException unused) {
            throw new ConnectException(AnonymousClass00.A0F(this.route.inetSocketAddress, AnonymousClass00.A0N("Failed to connect to ")));
        }
    }

    private void connectTls(int i, int i2, ConnectionSpecSelector connectionSpecSelector) throws IOException {
        SSLSocket sSLSocket;
        if (this.route.requiresTunnel()) {
            createTunnel(i, i2);
        }
        Address address = this.route.address;
        SSLSocketFactory sSLSocketFactory = address.sslSocketFactory;
        try {
            try {
                Socket socket = this.rawSocket;
                HttpUrl httpUrl = address.url;
                sSLSocket = (SSLSocket) sSLSocketFactory.createSocket(socket, httpUrl.host, httpUrl.port, true);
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
                Platform.PLATFORM.configureTlsExtensions(sSLSocket, address.url.host, address.protocols);
            }
            sSLSocket.startHandshake();
            Handshake handshake = Handshake.get(sSLSocket.getSession());
            if (address.hostnameVerifier.verify(address.url.host, sSLSocket.getSession())) {
                if (address.certificatePinner != CertificatePinner.DEFAULT) {
                    address.certificatePinner.check(address.url.host, new CertificateChainCleaner(trustRootIndex(address.sslSocketFactory)).clean(handshake.peerCertificates));
                }
                String selectedProtocol = configureSecureSocket.supportsTlsExtensions ? Platform.PLATFORM.getSelectedProtocol(sSLSocket) : null;
                this.socket = sSLSocket;
                this.source = new aQ(Zn.A01(sSLSocket));
                this.sink = new aT(Zn.A00(this.socket));
                this.handshake = handshake;
                this.protocol = selectedProtocol != null ? Protocol.get(selectedProtocol) : Protocol.HTTP_1_1;
                Platform.PLATFORM.afterHandshake(sSLSocket);
                return;
            }
            X509Certificate x509Certificate = (X509Certificate) handshake.peerCertificates.get(0);
            StringBuilder A0K = AnonymousClass00.A0K();
            A0K.append("Hostname ");
            A0K.append(address.url.host);
            A0K.append(" not verified:");
            A0K.append("\n    certificate: ");
            A0K.append(CertificatePinner.pin(x509Certificate));
            C0122Wf.A0R("\n    DN: ", A0K, x509Certificate);
            A0K.append("\n    subjectAltNames: ");
            throw new SSLPeerUnverifiedException(AnonymousClass00.A0F(OkHostnameVerifier.allSubjectAltNames(x509Certificate), A0K));
        } catch (AssertionError e2) {
            e = e2;
            if (!Util.isAndroidGetsocknameError(e)) {
                throw e;
            }
            throw new IOException(e);
        } catch (Throwable th2) {
            th = th2;
            if (sSLSocket != null) {
                Platform.PLATFORM.afterHandshake(sSLSocket);
            }
            Util.closeQuietly((Socket) sSLSocket);
            throw th;
        }
    }

    private Request createTunnelRequest() throws IOException {
        Request.Builder builder = new Request.Builder();
        HttpUrl httpUrl = this.route.address.url;
        builder.url(httpUrl);
        builder.header("Host", Util.hostHeader(httpUrl));
        builder.header("Proxy-Connection", "Keep-Alive");
        builder.header(HttpRequestMultipart.USER_AGENT, "okhttp/2.7.5");
        return builder.build();
    }

    public static synchronized TrustRootIndex trustRootIndex(SSLSocketFactory sSLSocketFactory) {
        TrustRootIndex trustRootIndex;
        synchronized (RealConnection.class) {
            if (sSLSocketFactory != lastSslSocketFactory) {
                Platform platform = Platform.PLATFORM;
                lastTrustRootIndex = platform.trustRootIndex(platform.trustManager(sSLSocketFactory));
                lastSslSocketFactory = sSLSocketFactory;
            }
            trustRootIndex = lastTrustRootIndex;
        }
        return trustRootIndex;
    }

    public int allocationLimit() {
        FramedConnection framedConnection = this.framedConnection;
        if (framedConnection != null) {
            return framedConnection.maxConcurrentStreams();
        }
        return 1;
    }

    public void cancel() {
        Util.closeQuietly(this.rawSocket);
    }

    public void connect(int i, int i2, int i3, List<ConnectionSpec> list, boolean z) throws RouteException {
        if (this.protocol != null) {
            throw AnonymousClass00.A0A("already connected");
        }
        ConnectionSpecSelector connectionSpecSelector = new ConnectionSpecSelector(list);
        Route route = this.route;
        Proxy proxy = route.proxy;
        Address address = route.address;
        if (address.sslSocketFactory == null && !list.contains(ConnectionSpec.CLEARTEXT)) {
            throw new RouteException(new UnknownServiceException(C0122Wf.A0B("CLEARTEXT communication not supported: ", list)));
        }
        RouteException routeException = null;
        while (this.protocol == null) {
            try {
                this.rawSocket = (proxy.type() == Proxy.Type.DIRECT || proxy.type() == Proxy.Type.HTTP) ? address.socketFactory.createSocket() : new Socket(proxy);
                connectSocket(i, i2, i3, connectionSpecSelector);
            } catch (IOException e) {
                Util.closeQuietly(this.socket);
                Util.closeQuietly(this.rawSocket);
                this.socket = null;
                this.rawSocket = null;
                this.source = null;
                this.sink = null;
                this.handshake = null;
                this.protocol = null;
                if (routeException == null) {
                    routeException = new RouteException(e);
                } else {
                    routeException.addConnectException(e);
                }
                if (!z) {
                    throw routeException;
                }
                if (!connectionSpecSelector.connectionFailed(e)) {
                    throw routeException;
                }
            }
        }
    }

    @Override // com.squareup.okhttp.Connection
    public Protocol getProtocol() {
        Protocol protocol = this.protocol;
        return protocol == null ? Protocol.HTTP_1_1 : protocol;
    }

    public boolean isConnected() {
        return AnonymousClass00.A0e(this.protocol);
    }

    public boolean isHealthy(boolean z) {
        if (this.socket.isClosed() || this.socket.isInputShutdown() || this.socket.isOutputShutdown()) {
            return false;
        }
        if (this.framedConnection == null && z) {
            try {
                int soTimeout = this.socket.getSoTimeout();
                try {
                    this.socket.setSoTimeout(1);
                    return !this.source.A11();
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
        return AnonymousClass00.A0e(this.framedConnection);
    }

    public String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("Connection{");
        Route route = this.route;
        HttpUrl httpUrl = route.address.url;
        C0122Wf.A0P(httpUrl.host, A0N);
        A0N.append(httpUrl.port);
        A0N.append(", proxy=");
        A0N.append(route.proxy);
        A0N.append(" hostAddress=");
        A0N.append(this.route.inetSocketAddress);
        A0N.append(" cipherSuite=");
        Handshake handshake = this.handshake;
        A0N.append(handshake != null ? handshake.cipherSuite : "none");
        A0N.append(" protocol=");
        A0N.append(this.protocol);
        return AnonymousClass00.A0H(A0N);
    }

    public RealConnection(Route route) {
        this.route = route;
    }

    private void createTunnel(int i, int i2) throws IOException {
        String str;
        Request createTunnelRequest = createTunnelRequest();
        HttpUrl httpUrl = createTunnelRequest.url;
        StringBuilder A0N = AnonymousClass00.A0N("CONNECT ");
        C0122Wf.A0P(httpUrl.host, A0N);
        A0N.append(httpUrl.port);
        String A0G = AnonymousClass00.A0G(" HTTP/1.1", A0N);
        while (true) {
            ab abVar = this.source;
            Http1xStream http1xStream = new Http1xStream(null, abVar, this.sink);
            TimeUnit timeUnit = TimeUnit.MILLISECONDS;
            abVar.timeout().timeout(i, timeUnit);
            this.sink.timeout().timeout(i2, timeUnit);
            http1xStream.writeRequest(createTunnelRequest.headers, A0G);
            http1xStream.finishRequest();
            Response.Builder readResponse = http1xStream.readResponse();
            readResponse.request = createTunnelRequest;
            Response build = readResponse.build();
            long contentLength = OkHeaders.contentLength(build.headers);
            if (contentLength == -1) {
                contentLength = 0;
            }
            InterfaceC0124Wq newFixedLengthSource = http1xStream.newFixedLengthSource(contentLength);
            Util.skipAll(newFixedLengthSource, Integer.MAX_VALUE, timeUnit);
            newFixedLengthSource.close();
            int i3 = build.code;
            if (i3 != 200) {
                if (i3 != 407) {
                    str = C0Z.A01("Unexpected response code for CONNECT: ", i3);
                    break;
                }
                Route route = this.route;
                createTunnelRequest = OkHeaders.processAuthHeader(route.address.authenticator, build, route.proxy);
                if (createTunnelRequest == null) {
                    str = "Failed to authenticate with proxy";
                    break;
                }
            } else if (this.source.A0i().A11() && this.sink.A0i().A11()) {
                return;
            } else {
                str = "TLS tunnel buffered too many bytes!";
            }
        }
        throw C0122Wf.A05(str);
    }

    @Override // com.squareup.okhttp.Connection
    public Handshake getHandshake() {
        return this.handshake;
    }

    @Override // com.squareup.okhttp.Connection
    public Route getRoute() {
        return this.route;
    }

    @Override // com.squareup.okhttp.Connection
    public Socket getSocket() {
        return this.socket;
    }
}
