package com.squareup.okhttp.internal.io;

import com.oculus.appmanager.info.ApkUpdateStorage;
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
import kotlin.AnonymousClass008;
import kotlin.C004409j;
import kotlin.C09i;
import kotlin.C0Gn;
import kotlin.C0YC;
import kotlin.C0YI;
import kotlin.InterfaceC01160Go;

/* loaded from: classes.dex */
public final class RealConnection implements Connection {
    public static SSLSocketFactory lastSslSocketFactory;
    public static TrustRootIndex lastTrustRootIndex;
    public volatile FramedConnection framedConnection;
    public Handshake handshake;
    public boolean noNewStreams;
    public Protocol protocol;
    public Socket rawSocket;
    public final Route route;
    public InterfaceC01160Go sink;
    public Socket socket;
    public C0Gn source;
    public int streamCount;
    public final List<Reference<StreamAllocation>> allocations = AnonymousClass000.A0c();
    public long idleAtNanos = Long.MAX_VALUE;

    private void connectSocket(int i, int i2, int i3, ConnectionSpecSelector connectionSpecSelector) throws Throwable {
        this.rawSocket.setSoTimeout(i2);
        try {
            Platform.PLATFORM.connectSocket(this.rawSocket, this.route.inetSocketAddress, i);
            this.source = new C09i(C0YI.A01(this.rawSocket));
            this.sink = new C004409j(C0YI.A00(this.rawSocket));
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
            throw new ConnectException(AnonymousClass000.A0O(this.route.inetSocketAddress, AnonymousClass000.A0Y("Failed to connect to ")));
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
            } catch (AssertionError e) {
                e = e;
            }
        } catch (Throwable th) {
            th = th;
            sSLSocket = null;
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
                this.source = new C09i(C0YI.A01(sSLSocket));
                this.sink = new C004409j(C0YI.A00(this.socket));
                this.handshake = handshake;
                this.protocol = selectedProtocol != null ? Protocol.get(selectedProtocol) : Protocol.HTTP_1_1;
                Platform.PLATFORM.afterHandshake(sSLSocket);
                return;
            }
            X509Certificate x509Certificate = (X509Certificate) handshake.peerCertificates.get(0);
            StringBuilder sbA0U = AnonymousClass000.A0U();
            sbA0U.append("Hostname ");
            sbA0U.append(address.url.host);
            sbA0U.append(" not verified:");
            sbA0U.append("\n    certificate: ");
            sbA0U.append(CertificatePinner.pin(x509Certificate));
            sbA0U.append("\n    DN: ");
            sbA0U.append(x509Certificate.getSubjectDN().getName());
            sbA0U.append("\n    subjectAltNames: ");
            throw new SSLPeerUnverifiedException(AnonymousClass000.A0O(OkHostnameVerifier.allSubjectAltNames(x509Certificate), sbA0U));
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
            throw AnonymousClass000.A0H("already connected");
        }
        ConnectionSpecSelector connectionSpecSelector = new ConnectionSpecSelector(list);
        Route route = this.route;
        Proxy proxy = route.proxy;
        Address address = route.address;
        if (address.sslSocketFactory == null && !list.contains(ConnectionSpec.CLEARTEXT)) {
            throw new RouteException(new UnknownServiceException(AnonymousClass000.A0P("CLEARTEXT communication not supported: ", list)));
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
        return AnonymousClass000.A1I(this.protocol);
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
                    return !this.source.A2H();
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
        return AnonymousClass000.A1I(this.framedConnection);
    }

    public String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Connection{");
        Route route = this.route;
        HttpUrl httpUrl = route.address.url;
        sbA0Y.append(httpUrl.host);
        sbA0Y.append(ApkUpdateStorage.LIST_DELIMITER);
        sbA0Y.append(httpUrl.port);
        sbA0Y.append(", proxy=");
        sbA0Y.append(route.proxy);
        sbA0Y.append(" hostAddress=");
        sbA0Y.append(this.route.inetSocketAddress);
        sbA0Y.append(" cipherSuite=");
        Handshake handshake = this.handshake;
        sbA0Y.append(handshake != null ? handshake.cipherSuite : "none");
        sbA0Y.append(" protocol=");
        sbA0Y.append(this.protocol);
        return AnonymousClass000.A0S(sbA0Y, '}');
    }

    public RealConnection(Route route) {
        this.route = route;
    }

    private void createTunnel(int i, int i2) throws IOException {
        String strA05;
        Request requestCreateTunnelRequest = createTunnelRequest();
        HttpUrl httpUrl = requestCreateTunnelRequest.url;
        StringBuilder sbA0Y = AnonymousClass000.A0Y("CONNECT ");
        sbA0Y.append(httpUrl.host);
        sbA0Y.append(ApkUpdateStorage.LIST_DELIMITER);
        sbA0Y.append(httpUrl.port);
        String strA0Q = AnonymousClass000.A0Q(" HTTP/1.1", sbA0Y);
        while (true) {
            C0Gn c0Gn = this.source;
            Http1xStream http1xStream = new Http1xStream(null, c0Gn, this.sink);
            TimeUnit timeUnit = TimeUnit.MILLISECONDS;
            c0Gn.timeout().timeout(i, timeUnit);
            this.sink.timeout().timeout(i2, timeUnit);
            http1xStream.writeRequest(requestCreateTunnelRequest.headers, strA0Q);
            http1xStream.finishRequest();
            Response.Builder response = http1xStream.readResponse();
            response.request = requestCreateTunnelRequest;
            Response responseBuild = response.build();
            long jContentLength = OkHeaders.contentLength(responseBuild.headers);
            if (jContentLength == -1) {
                jContentLength = 0;
            }
            C0YC c0ycNewFixedLengthSource = http1xStream.newFixedLengthSource(jContentLength);
            Util.skipAll(c0ycNewFixedLengthSource, Integer.MAX_VALUE, timeUnit);
            c0ycNewFixedLengthSource.close();
            int i3 = responseBuild.code;
            if (i3 != 200) {
                if (i3 != 407) {
                    strA05 = AnonymousClass008.A05("Unexpected response code for CONNECT: ", i3);
                    break;
                }
                Route route = this.route;
                requestCreateTunnelRequest = OkHeaders.processAuthHeader(route.address.authenticator, responseBuild, route.proxy);
                if (requestCreateTunnelRequest == null) {
                    strA05 = "Failed to authenticate with proxy";
                    break;
                }
            } else if (this.source.A1P().A2H() && this.sink.A1P().A2H()) {
                return;
            } else {
                strA05 = "TLS tunnel buffered too many bytes!";
            }
        }
        throw AnonymousClass000.A0D(strA05);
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
