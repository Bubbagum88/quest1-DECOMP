package com.squareup.okhttp.internal.io;

import com.oculus.ocms.eventhub.EventTelemetryHandler;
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
import java.net.SocketException;
import java.net.SocketTimeoutException;
import java.net.UnknownServiceException;
import java.security.cert.X509Certificate;
import java.util.List;
import java.util.concurrent.TimeUnit;
import javax.net.ssl.SSLPeerUnverifiedException;
import javax.net.ssl.SSLSocket;
import javax.net.ssl.SSLSocketFactory;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C06M;
import kotlin.C06N;
import kotlin.C0AW;
import kotlin.C0AY;
import kotlin.C0ge;
import kotlin.InterfaceC05190gs;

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
    public C0AY sink;
    public Socket socket;
    public C0AW source;
    public int streamCount;
    public final List<Reference<StreamAllocation>> allocations = AnonymousClass000.A0j();
    public long idleAtNanos = Long.MAX_VALUE;

    private void connectSocket(int i, int i2, int i3, ConnectionSpecSelector connectionSpecSelector) throws Throwable {
        this.rawSocket.setSoTimeout(i2);
        try {
            Platform.PLATFORM.connectSocket(this.rawSocket, this.route.inetSocketAddress, i);
            this.source = new C06M(C0ge.A01(this.rawSocket));
            this.sink = new C06N(C0ge.A00(this.rawSocket));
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
            throw new ConnectException(AnonymousClass000.A0S(this.route.inetSocketAddress, AnonymousClass000.A0f("Failed to connect to ")));
        }
    }

    private void connectTls(int i, int i2, ConnectionSpecSelector connectionSpecSelector) throws Throwable {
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
            } catch (Throwable th) {
                th = th;
                sSLSocket = null;
            }
        } catch (AssertionError e) {
            e = e;
        }
        try {
            ConnectionSpec connectionSpecConfigureSecureSocket = connectionSpecSelector.configureSecureSocket(sSLSocket);
            if (connectionSpecConfigureSecureSocket.supportsTlsExtensions) {
                Platform.PLATFORM.configureTlsExtensions(sSLSocket, address.url.host, address.protocols);
            }
            sSLSocket.startHandshake();
            Handshake handshake = Handshake.get(sSLSocket.getSession());
            if (address.hostnameVerifier.verify(address.url.host, sSLSocket.getSession())) {
                if (address.certificatePinner != CertificatePinner.DEFAULT) {
                    address.certificatePinner.check(address.url.host, new CertificateChainCleaner(trustRootIndex(address.sslSocketFactory)).clean(handshake.peerCertificates));
                }
                String selectedProtocol = connectionSpecConfigureSecureSocket.supportsTlsExtensions ? Platform.PLATFORM.getSelectedProtocol(sSLSocket) : null;
                this.socket = sSLSocket;
                this.source = new C06M(C0ge.A01(sSLSocket));
                this.sink = new C06N(C0ge.A00(this.socket));
                this.handshake = handshake;
                this.protocol = selectedProtocol != null ? Protocol.get(selectedProtocol) : Protocol.HTTP_1_1;
                Platform.PLATFORM.afterHandshake(sSLSocket);
                return;
            }
            X509Certificate x509Certificate = (X509Certificate) handshake.peerCertificates.get(0);
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append("Hostname ");
            sbA0b.append(address.url.host);
            sbA0b.append(" not verified:");
            sbA0b.append("\n    certificate: ");
            sbA0b.append(CertificatePinner.pin(x509Certificate));
            sbA0b.append("\n    DN: ");
            sbA0b.append(x509Certificate.getSubjectDN().getName());
            sbA0b.append("\n    subjectAltNames: ");
            throw new SSLPeerUnverifiedException(AnonymousClass000.A0S(OkHostnameVerifier.allSubjectAltNames(x509Certificate), sbA0b));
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
        builder.header("User-Agent", "okhttp/2.7.5");
        return builder.build();
    }

    public static synchronized TrustRootIndex trustRootIndex(SSLSocketFactory sSLSocketFactory) {
        if (sSLSocketFactory != lastSslSocketFactory) {
            Platform platform = Platform.PLATFORM;
            lastTrustRootIndex = platform.trustRootIndex(platform.trustManager(sSLSocketFactory));
            lastSslSocketFactory = sSLSocketFactory;
        }
        return lastTrustRootIndex;
    }

    public int allocationLimit() {
        FramedConnection framedConnection = this.framedConnection;
        if (framedConnection != null) {
            return framedConnection.maxConcurrentStreams();
        }
        return 1;
    }

    public void cancel() throws IOException {
        Util.closeQuietly(this.rawSocket);
    }

    public void connect(int i, int i2, int i3, List<ConnectionSpec> list, boolean z) throws RouteException {
        if (this.protocol != null) {
            throw AnonymousClass000.A0J("already connected");
        }
        ConnectionSpecSelector connectionSpecSelector = new ConnectionSpecSelector(list);
        Route route = this.route;
        Proxy proxy = route.proxy;
        Address address = route.address;
        if (address.sslSocketFactory == null && !list.contains(ConnectionSpec.CLEARTEXT)) {
            throw new RouteException(new UnknownServiceException(AnonymousClass000.A0T("CLEARTEXT communication not supported: ", list)));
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
        return AnonymousClass000.A1V(this.protocol);
    }

    public boolean isHealthy(boolean z) throws SocketException {
        if (this.socket.isClosed() || this.socket.isInputShutdown() || this.socket.isOutputShutdown()) {
            return false;
        }
        if (this.framedConnection == null && z) {
            try {
                int soTimeout = this.socket.getSoTimeout();
                try {
                    this.socket.setSoTimeout(1);
                    return !this.source.A2M();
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
        return AnonymousClass000.A1V(this.framedConnection);
    }

    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("Connection{");
        Route route = this.route;
        HttpUrl httpUrl = route.address.url;
        sbA0f.append(httpUrl.host);
        sbA0f.append(":");
        sbA0f.append(httpUrl.port);
        sbA0f.append(", proxy=");
        sbA0f.append(route.proxy);
        sbA0f.append(" hostAddress=");
        sbA0f.append(this.route.inetSocketAddress);
        sbA0f.append(" cipherSuite=");
        Handshake handshake = this.handshake;
        sbA0f.append(handshake != null ? handshake.cipherSuite : EventTelemetryHandler.VALUE_NONE);
        sbA0f.append(" protocol=");
        sbA0f.append(this.protocol);
        return AnonymousClass000.A0X(sbA0f);
    }

    public RealConnection(Route route) {
        this.route = route;
    }

    private void createTunnel(int i, int i2) throws IOException {
        String strA00;
        Request requestCreateTunnelRequest = createTunnelRequest();
        HttpUrl httpUrl = requestCreateTunnelRequest.url;
        StringBuilder sbA0f = AnonymousClass000.A0f("CONNECT ");
        sbA0f.append(httpUrl.host);
        sbA0f.append(":");
        sbA0f.append(httpUrl.port);
        String strA0U = AnonymousClass000.A0U(" HTTP/1.1", sbA0f);
        while (true) {
            C0AW c0aw = this.source;
            Http1xStream http1xStream = new Http1xStream(null, c0aw, this.sink);
            TimeUnit timeUnit = TimeUnit.MILLISECONDS;
            c0aw.timeout().timeout(i, timeUnit);
            this.sink.timeout().timeout(i2, timeUnit);
            http1xStream.writeRequest(requestCreateTunnelRequest.headers, strA0U);
            http1xStream.finishRequest();
            Response.Builder response = http1xStream.readResponse();
            response.request = requestCreateTunnelRequest;
            Response responseBuild = response.build();
            long jContentLength = OkHeaders.contentLength(responseBuild.headers);
            if (jContentLength == -1) {
                jContentLength = 0;
            }
            InterfaceC05190gs interfaceC05190gsNewFixedLengthSource = http1xStream.newFixedLengthSource(jContentLength);
            Util.skipAll(interfaceC05190gsNewFixedLengthSource, Integer.MAX_VALUE, timeUnit);
            interfaceC05190gsNewFixedLengthSource.close();
            int i3 = responseBuild.code;
            if (i3 != 200) {
                if (i3 != 407) {
                    strA00 = C003303x.A00(i3, "Unexpected response code for CONNECT: ");
                    break;
                }
                Route route = this.route;
                requestCreateTunnelRequest = OkHeaders.processAuthHeader(route.address.authenticator, responseBuild, route.proxy);
                if (requestCreateTunnelRequest == null) {
                    strA00 = "Failed to authenticate with proxy";
                    break;
                }
            } else if (this.source.A1O().A2M() && this.sink.A1O().A2M()) {
                return;
            } else {
                strA00 = "TLS tunnel buffered too many bytes!";
            }
        }
        throw AnonymousClass000.A0E(strA00);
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
