package com.squareup.okhttp.internal.io;

import androidx.recyclerview.widget.RecyclerView;
import com.oculus.graphql.facebook.calls.FriendRequestCancelRefValue;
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
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import okio.BufferedSink;
import okio.BufferedSource;
import okio.Okio;
import okio.RealBufferedSink;
import okio.RealBufferedSource;
import okio.Source;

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
    public BufferedSink sink;
    public Socket socket;
    public BufferedSource source;
    public int streamCount;
    public final List<Reference<StreamAllocation>> allocations = AnonymousClass001.A0m();
    public long idleAtNanos = RecyclerView.FOREVER_NS;

    private void connectSocket(int i, int i2, int i3, ConnectionSpecSelector connectionSpecSelector) throws IOException {
        this.rawSocket.setSoTimeout(i2);
        try {
            Platform.PLATFORM.connectSocket(this.rawSocket, this.route.inetSocketAddress, i);
            this.source = new RealBufferedSource(Okio.source(this.rawSocket));
            this.sink = new RealBufferedSink(Okio.sink(this.rawSocket));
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
            throw new ConnectException(AnonymousClass001.A0W(this.route.inetSocketAddress, AnonymousClass001.A0j("Failed to connect to ")));
        }
    }

    private void connectTls(int i, int i2, ConnectionSpecSelector connectionSpecSelector) throws IOException {
        SSLSocket sSLSocket;
        if (this.route.requiresTunnel()) {
            createTunnel(i, i2);
        }
        Address address = this.route.address;
        SSLSocketFactory sSLSocketFactory = address.sslSocketFactory;
        SSLSocket sSLSocket2 = null;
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
                this.source = new RealBufferedSource(Okio.source(sSLSocket));
                this.sink = new RealBufferedSink(Okio.sink(this.socket));
                this.handshake = handshake;
                this.protocol = selectedProtocol != null ? Protocol.get(selectedProtocol) : Protocol.HTTP_1_1;
                Platform.PLATFORM.afterHandshake(sSLSocket);
                return;
            }
            X509Certificate x509Certificate = (X509Certificate) AnonymousClass002.A04(handshake.peerCertificates);
            StringBuilder A0g = AnonymousClass001.A0g();
            A0g.append("Hostname ");
            A0g.append(address.url.host);
            A0g.append(" not verified:");
            A0g.append("\n    certificate: ");
            A0g.append(CertificatePinner.pin(x509Certificate));
            A0g.append("\n    DN: ");
            A0g.append(x509Certificate.getSubjectDN().getName());
            A0g.append("\n    subjectAltNames: ");
            throw new SSLPeerUnverifiedException(AnonymousClass001.A0W(OkHostnameVerifier.allSubjectAltNames(x509Certificate), A0g));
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
            throw AnonymousClass001.A0N("already connected");
        }
        ConnectionSpecSelector connectionSpecSelector = new ConnectionSpecSelector(list);
        Route route = this.route;
        Proxy proxy = route.proxy;
        Address address = route.address;
        if (address.sslSocketFactory == null && !list.contains(ConnectionSpec.CLEARTEXT)) {
            throw new RouteException(new UnknownServiceException(AnonymousClass001.A0Y("CLEARTEXT communication not supported: ", list)));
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
    public Handshake getHandshake() {
        return this.handshake;
    }

    @Override // com.squareup.okhttp.Connection
    public Protocol getProtocol() {
        Protocol protocol = this.protocol;
        return protocol == null ? Protocol.HTTP_1_1 : protocol;
    }

    @Override // com.squareup.okhttp.Connection
    public Route getRoute() {
        return this.route;
    }

    @Override // com.squareup.okhttp.Connection
    public Socket getSocket() {
        return this.socket;
    }

    public boolean isConnected() {
        return AnonymousClass001.A1W(this.protocol);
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
        return AnonymousClass001.A1W(this.framedConnection);
    }

    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Connection{");
        Route route = this.route;
        HttpUrl httpUrl = route.address.url;
        A0j.append(httpUrl.host);
        A0j.append(":");
        A0j.append(httpUrl.port);
        A0j.append(", proxy=");
        A0j.append(route.proxy);
        A0j.append(" hostAddress=");
        A0j.append(this.route.inetSocketAddress);
        A0j.append(" cipherSuite=");
        Handshake handshake = this.handshake;
        A0j.append(handshake != null ? handshake.cipherSuite : FriendRequestCancelRefValue.NONE);
        A0j.append(" protocol=");
        A0j.append(this.protocol);
        return AnonymousClass001.A0c(A0j);
    }

    public RealConnection(Route route) {
        this.route = route;
    }

    private void createTunnel(int i, int i2) throws IOException {
        String str;
        Request createTunnelRequest = createTunnelRequest();
        HttpUrl httpUrl = createTunnelRequest.url;
        StringBuilder A0j = AnonymousClass001.A0j("CONNECT ");
        A0j.append(httpUrl.host);
        A0j.append(":");
        A0j.append(httpUrl.port);
        String A0Z = AnonymousClass001.A0Z(" HTTP/1.1", A0j);
        while (true) {
            BufferedSource bufferedSource = this.source;
            Http1xStream http1xStream = new Http1xStream(null, bufferedSource, this.sink);
            TimeUnit timeUnit = TimeUnit.MILLISECONDS;
            bufferedSource.timeout().timeout(i, timeUnit);
            this.sink.timeout().timeout(i2, timeUnit);
            http1xStream.writeRequest(createTunnelRequest.headers, A0Z);
            http1xStream.finishRequest();
            Response.Builder readResponse = http1xStream.readResponse();
            readResponse.request = createTunnelRequest;
            Response build = readResponse.build();
            long contentLength = OkHeaders.contentLength(build.headers);
            if (contentLength == -1) {
                contentLength = 0;
            }
            Source newFixedLengthSource = http1xStream.newFixedLengthSource(contentLength);
            Util.skipAll(newFixedLengthSource, Integer.MAX_VALUE, timeUnit);
            newFixedLengthSource.close();
            int i3 = build.code;
            if (i3 != 200) {
                if (i3 != 407) {
                    str = C03K.A03("Unexpected response code for CONNECT: ", i3);
                    break;
                }
                Route route = this.route;
                createTunnelRequest = OkHeaders.processAuthHeader(route.address.authenticator, build, route.proxy);
                if (createTunnelRequest == null) {
                    str = "Failed to authenticate with proxy";
                    break;
                }
            } else if (this.source.buffer().exhausted() && this.sink.buffer().exhausted()) {
                return;
            } else {
                str = "TLS tunnel buffered too many bytes!";
            }
        }
        throw AnonymousClass001.A0J(str);
    }
}
