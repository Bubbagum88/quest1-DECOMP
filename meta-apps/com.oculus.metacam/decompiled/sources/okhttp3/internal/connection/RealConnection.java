package okhttp3.internal.connection;

import com.facebook.acra.util.HttpRequestMultipart;
import java.io.IOException;
import java.lang.ref.Reference;
import java.net.ConnectException;
import java.net.ProtocolException;
import java.net.Proxy;
import java.net.Socket;
import java.net.SocketTimeoutException;
import java.security.cert.X509Certificate;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.TimeUnit;
import javax.net.ssl.SSLPeerUnverifiedException;
import javax.net.ssl.SSLSocket;
import javax.net.ssl.SSLSocketFactory;
import okhttp3.Address;
import okhttp3.CertificatePinner;
import okhttp3.ConnectionPool;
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
import okio.RealBufferedSink;
import okio.RealBufferedSource;
import okio.Source;

/* loaded from: classes.dex */
public final class RealConnection extends Http2Connection.Listener {
    public final ConnectionPool connectionPool;
    public Handshake handshake;
    public Http2Connection http2Connection;
    public boolean noNewStreams;
    public Protocol protocol;
    public Socket rawSocket;
    public final Route route;
    public BufferedSink sink;
    public Socket socket;
    public BufferedSource source;
    public int successCount;
    public int allocationLimit = 1;
    public final List<Reference<StreamAllocation>> allocations = new ArrayList();
    public long idleAtNanos = Long.MAX_VALUE;

    public RealConnection(ConnectionPool connectionPool, Route route) {
        this.connectionPool = connectionPool;
        this.route = route;
    }

    public void cancel() {
        Util.closeQuietly(this.rawSocket);
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0069 A[Catch: IOException -> 0x00d3, TryCatch #1 {IOException -> 0x00d3, blocks: (B:17:0x0059, B:22:0x0069, B:24:0x0072, B:38:0x007c, B:40:0x0085, B:42:0x00af, B:44:0x00c2, B:45:0x00c8, B:46:0x006d), top: B:16:0x0059 }] */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0072 A[Catch: IOException -> 0x00d3, TryCatch #1 {IOException -> 0x00d3, blocks: (B:17:0x0059, B:22:0x0069, B:24:0x0072, B:38:0x007c, B:40:0x0085, B:42:0x00af, B:44:0x00c2, B:45:0x00c8, B:46:0x006d), top: B:16:0x0059 }] */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0138  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0148 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x007c A[Catch: IOException -> 0x00d3, TryCatch #1 {IOException -> 0x00d3, blocks: (B:17:0x0059, B:22:0x0069, B:24:0x0072, B:38:0x007c, B:40:0x0085, B:42:0x00af, B:44:0x00c2, B:45:0x00c8, B:46:0x006d), top: B:16:0x0059 }] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x006d A[Catch: IOException -> 0x00d3, TryCatch #1 {IOException -> 0x00d3, blocks: (B:17:0x0059, B:22:0x0069, B:24:0x0072, B:38:0x007c, B:40:0x0085, B:42:0x00af, B:44:0x00c2, B:45:0x00c8, B:46:0x006d), top: B:16:0x0059 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void connect(int r12, int r13, int r14, boolean r15) {
        /*
            Method dump skipped, instructions count: 338
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.connection.RealConnection.connect(int, int, int, boolean):void");
    }

    private void connectSocket(int i, int i2) throws IOException {
        Socket createSocket;
        Route route = this.route;
        Proxy proxy = route.proxy;
        Address address = route.address;
        if (proxy.type() != Proxy.Type.DIRECT && proxy.type() != Proxy.Type.HTTP) {
            createSocket = new Socket(proxy);
        } else {
            createSocket = address.socketFactory.createSocket();
        }
        this.rawSocket = createSocket;
        createSocket.setSoTimeout(i2);
        try {
            Platform.PLATFORM.connectSocket(this.rawSocket, route.inetSocketAddress, i);
            this.source = new RealBufferedSource(Okio.source(this.rawSocket));
            this.sink = new RealBufferedSink(Okio.sink(this.rawSocket));
        } catch (ConnectException e) {
            ConnectException connectException = new ConnectException("Failed to connect to " + route.inetSocketAddress);
            connectException.initCause(e);
            throw connectException;
        }
    }

    private void connectTls(ConnectionSpecSelector connectionSpecSelector) throws IOException {
        SSLSocket sSLSocket;
        String str;
        Protocol protocol;
        Address address = this.route.address;
        SSLSocketFactory sSLSocketFactory = address.sslSocketFactory;
        String str2 = null;
        try {
            try {
                Socket socket = this.rawSocket;
                HttpUrl httpUrl = address.url;
                str = httpUrl.host;
                sSLSocket = (SSLSocket) sSLSocketFactory.createSocket(socket, str, httpUrl.port, true);
            } catch (AssertionError e) {
                e = e;
            }
        } catch (Throwable th) {
            th = th;
            sSLSocket = null;
        }
        try {
            boolean z = connectionSpecSelector.configureSecureSocket(sSLSocket).supportsTlsExtensions;
            if (z) {
                Platform.PLATFORM.configureTlsExtensions(sSLSocket, str, address.protocols);
            }
            sSLSocket.startHandshake();
            Handshake handshake = Handshake.get(sSLSocket.getSession());
            if (address.hostnameVerifier.verify(str, sSLSocket.getSession())) {
                address.certificatePinner.check(str, handshake.peerCertificates);
                if (z) {
                    str2 = Platform.PLATFORM.getSelectedProtocol(sSLSocket);
                }
                this.socket = sSLSocket;
                this.source = new RealBufferedSource(Okio.source(sSLSocket));
                this.sink = new RealBufferedSink(Okio.sink(this.socket));
                this.handshake = handshake;
                if (str2 != null) {
                    protocol = Protocol.get(str2);
                } else {
                    protocol = Protocol.HTTP_1_1;
                }
                this.protocol = protocol;
                Platform.PLATFORM.afterHandshake(sSLSocket);
                return;
            }
            X509Certificate x509Certificate = (X509Certificate) handshake.peerCertificates.get(0);
            StringBuilder sb = new StringBuilder();
            sb.append("Hostname ");
            sb.append(str);
            sb.append(" not verified:\n    certificate: ");
            sb.append(CertificatePinner.pin(x509Certificate));
            sb.append("\n    DN: ");
            sb.append(x509Certificate.getSubjectDN().getName());
            sb.append("\n    subjectAltNames: ");
            List<String> subjectAltNames = OkHostnameVerifier.getSubjectAltNames(x509Certificate, 7);
            List<String> subjectAltNames2 = OkHostnameVerifier.getSubjectAltNames(x509Certificate, 2);
            ArrayList arrayList = new ArrayList(subjectAltNames.size() + subjectAltNames2.size());
            arrayList.addAll(subjectAltNames);
            arrayList.addAll(subjectAltNames2);
            sb.append(arrayList);
            throw new SSLPeerUnverifiedException(sb.toString());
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

    private void connectTunnel(int i, int i2, int i3) throws IOException {
        Request.Builder builder = new Request.Builder();
        HttpUrl httpUrl = this.route.address.url;
        builder.url(httpUrl);
        builder.header("Host", Util.hostHeader(httpUrl, true));
        builder.header("Proxy-Connection", "Keep-Alive");
        builder.header(HttpRequestMultipart.USER_AGENT, "okhttp/3.6.0");
        Request build = builder.build();
        HttpUrl httpUrl2 = build.url;
        int i4 = 0;
        while (true) {
            i4++;
            if (i4 <= 21) {
                connectSocket(i, i2);
                build = createTunnel(i2, i3, build, httpUrl2);
                if (build == null) {
                    return;
                }
                Util.closeQuietly(this.rawSocket);
                this.rawSocket = null;
                this.sink = null;
                this.source = null;
            } else {
                throw new ProtocolException("Too many tunnel connections attempted: 21");
            }
        }
    }

    private Request createTunnel(int i, int i2, Request request, HttpUrl httpUrl) throws IOException {
        Response build;
        String str = "CONNECT " + Util.hostHeader(httpUrl, true) + " HTTP/1.1";
        do {
            BufferedSource bufferedSource = this.source;
            Http1Codec http1Codec = new Http1Codec(null, null, bufferedSource, this.sink);
            TimeUnit timeUnit = TimeUnit.MILLISECONDS;
            bufferedSource.timeout().timeout(i, timeUnit);
            this.sink.timeout().timeout(i2, timeUnit);
            http1Codec.writeRequest(request.headers, str);
            http1Codec.finishRequest();
            Response.Builder readResponseHeaders = http1Codec.readResponseHeaders(false);
            readResponseHeaders.request = request;
            build = readResponseHeaders.build();
            long contentLength = HttpHeaders.contentLength(build);
            if (contentLength == -1) {
                contentLength = 0;
            }
            Source newFixedLengthSource = http1Codec.newFixedLengthSource(contentLength);
            Util.skipAll(newFixedLengthSource, Integer.MAX_VALUE, TimeUnit.MILLISECONDS);
            newFixedLengthSource.close();
            int i3 = build.code;
            if (i3 == 200) {
                if (this.source.buffer().exhausted() && this.sink.buffer().exhausted()) {
                    return null;
                }
                throw new IOException("TLS tunnel buffered too many bytes!");
            }
            if (i3 == 407) {
                Route route = this.route;
                request = route.address.proxyAuthenticator.authenticate(route, build);
                if (request == null) {
                    throw new IOException("Failed to authenticate with proxy");
                }
            } else {
                throw new IOException("Unexpected response code for CONNECT: " + i3);
            }
        } while (!"close".equalsIgnoreCase(build.header("Connection")));
        return request;
    }

    public boolean isEligible(Address address) {
        return this.allocations.size() < this.allocationLimit && address.equals(this.route.address) && !this.noNewStreams;
    }

    public boolean isHealthy(boolean z) {
        if (this.socket.isClosed() || this.socket.isInputShutdown() || this.socket.isOutputShutdown()) {
            return false;
        }
        if (this.http2Connection != null) {
            return !r0.isShutdown();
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
        return this.http2Connection != null;
    }

    @Override // okhttp3.internal.http2.Http2Connection.Listener
    public void onSettings(Http2Connection http2Connection) {
        synchronized (this.connectionPool) {
            this.allocationLimit = http2Connection.maxConcurrentStreams();
        }
    }

    @Override // okhttp3.internal.http2.Http2Connection.Listener
    public void onStream(Http2Stream http2Stream) throws IOException {
        http2Stream.close(ErrorCode.REFUSED_STREAM);
    }

    public String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("Connection{");
        Route route = this.route;
        HttpUrl httpUrl = route.address.url;
        sb.append(httpUrl.host);
        sb.append(":");
        sb.append(httpUrl.port);
        sb.append(", proxy=");
        sb.append(route.proxy);
        sb.append(" hostAddress=");
        sb.append(route.inetSocketAddress);
        sb.append(" cipherSuite=");
        Handshake handshake = this.handshake;
        sb.append(handshake != null ? handshake.cipherSuite : "none");
        sb.append(" protocol=");
        sb.append(this.protocol);
        sb.append('}');
        return sb.toString();
    }
}
