package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.net.Proxy;
import java.net.Socket;
import java.net.SocketTimeoutException;
import java.security.cert.Certificate;
import java.util.concurrent.Callable;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;
import javax.annotation.Nullable;
import javax.net.ssl.SSLException;
import javax.net.ssl.SSLSession;
import javax.net.ssl.SSLSocket;
import javax.net.ssl.SSLSocketFactory;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0X1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0X1 implements InterfaceC05620kB {

    @Nullable
    public Proxy A00;
    public final ExecutorService A03 = Executors.newFixedThreadPool(2);
    public final SSLSocketFactory A02 = (SSLSocketFactory) SSLSocketFactory.getDefault();
    public final C06690mI A01 = new C06690mI(new C0k1());

    @Override // kotlin.InterfaceC05620kB
    public final Socket A3v(final String str, final Socket socket, final int i, long j) throws IOException {
        C0P8.A01(socket.isConnected());
        if (j <= 0) {
            throw AnonymousClass000.A0E("non-positive timeout value");
        }
        try {
            return (Socket) this.A03.submit(new Callable<Socket>() { // from class: X.0nt
                @Override // java.util.concurrent.Callable
                public final /* bridge */ /* synthetic */ Socket call() throws Exception {
                    String strA0U;
                    int length;
                    Socket socket2 = socket;
                    C0P8.A01(socket2.isConnected());
                    C0X1 c0x1 = this.A01;
                    SSLSocketFactory sSLSocketFactory = c0x1.A02;
                    String str2 = str;
                    SSLSocket sSLSocket = (SSLSocket) sSLSocketFactory.createSocket(socket2, str2, i, true);
                    C06690mI c06690mI = c0x1.A01;
                    sSLSocket.getInputStream();
                    SSLSession session = sSLSocket.getSession();
                    if (session == null) {
                        throw new SSLException("SSL Session is null");
                    }
                    if ("SSL_NULL_WITH_NULL_NULL".equals(session.getCipherSuite())) {
                        Object[] objArr = new Object[7];
                        objArr[0] = sSLSocket.isClosed() ? "closed" : "open";
                        objArr[1] = sSLSocket.isConnected() ? "connected" : "disconnected";
                        objArr[2] = sSLSocket.isBound() ? "bound" : "unbound";
                        objArr[3] = sSLSocket.isInputShutdown() ? "input_shutdown" : "input_open";
                        objArr[4] = sSLSocket.isOutputShutdown() ? "output_shutdown" : "output_open";
                        objArr[5] = str2;
                        objArr[6] = String.valueOf(sSLSocket.getInetAddress());
                        throw new SSLException(String.format(null, "SSL handshake returned an invalid session. Socket state (%s, %s, %s, %s, %s, %s, %s)", objArr));
                    }
                    if (c06690mI.A00.verify(str2, session)) {
                        return sSLSocket;
                    }
                    Object[] objArr2 = new Object[3];
                    objArr2[0] = str2;
                    objArr2[1] = sSLSocket.getInetAddress().toString();
                    try {
                        Certificate[] peerCertificates = session.getPeerCertificates();
                        if (peerCertificates == null || (length = peerCertificates.length) <= 0) {
                            strA0U = "No certificates";
                        } else {
                            Object[] objArr3 = new Object[2];
                            AnonymousClass000.A1G(objArr3, length, 0);
                            objArr3[1] = peerCertificates[0].toString();
                            strA0U = String.format(null, "num: %d, %s", objArr3);
                        }
                    } catch (SSLException e) {
                        strA0U = AnonymousClass000.A0U(e.toString(), AnonymousClass000.A0e("Exception getting certificates "));
                    }
                    objArr2[2] = strA0U;
                    throw new SSLException(String.format(null, "could not verify hostname for (%s, %s). (%s)", objArr2));
                }
            }).get(j, TimeUnit.MILLISECONDS);
        } catch (InterruptedException | ExecutionException e) {
            throw AnonymousClass000.A0E(AnonymousClass000.A0R(e, "handshakeAndVerifySocket failed because of ", AnonymousClass000.A0b()));
        } catch (TimeoutException unused) {
            throw new SocketTimeoutException("handshakeAndVerifySocket timeout");
        }
    }

    @Override // kotlin.InterfaceC05620kB
    public final Socket createSocket() throws IOException {
        Proxy proxy = this.A00;
        return proxy != null ? new Socket(proxy) : new Socket();
    }

    @Override // kotlin.InterfaceC05620kB
    public final void setProxy(@Nullable Proxy proxy) {
        this.A00 = proxy;
    }
}
