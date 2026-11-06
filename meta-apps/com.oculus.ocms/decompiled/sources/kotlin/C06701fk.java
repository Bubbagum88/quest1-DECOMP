package kotlin;

import com.oculus.appmanager.info.ApkUpdateStorage;
import java.io.IOException;
import java.lang.ref.Reference;
import java.net.ConnectException;
import java.net.InetSocketAddress;
import java.net.Proxy;
import java.net.Socket;
import java.util.List;

/* renamed from: X.1fk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06701fk extends C1lK {
    public int A01;
    public Socket A03;
    public Socket A04;
    public C07011gO A05;
    public C1gZ A06;
    public C06801fu A07;
    public InterfaceC01160Go A08;
    public C0Gn A09;
    public boolean A0A;
    public final C06951gE A0C;
    public final C07131gf A0D;
    public int A00 = 1;
    public final List<Reference<C06711fl>> A0B = AnonymousClass000.A0c();
    public long A02 = Long.MAX_VALUE;

    public static void A00(C06701fk c06701fk, int i, int i2) throws IOException {
        C07131gf c07131gf = c06701fk.A0D;
        Proxy proxy = c07131gf.A01;
        Socket socketCreateSocket = (proxy.type() == Proxy.Type.DIRECT || proxy.type() == Proxy.Type.HTTP) ? c07131gf.A02.A04.createSocket() : new Socket(proxy);
        c06701fk.A03 = socketCreateSocket;
        socketCreateSocket.setSoTimeout(i2);
        try {
            C06581fR c06581fR = C06581fR.A00;
            Socket socket = c06701fk.A03;
            InetSocketAddress inetSocketAddress = c07131gf.A00;
            if (c06581fR instanceof C06561fO) {
                try {
                    try {
                        socket.connect(inetSocketAddress, i);
                    } catch (SecurityException e) {
                        IOException iOExceptionA0D = AnonymousClass000.A0D("Exception in connect");
                        iOExceptionA0D.initCause(e);
                        throw iOExceptionA0D;
                    }
                } catch (AssertionError e2) {
                    if (!C06571fP.A07(e2)) {
                        throw e2;
                    }
                    throw new IOException(e2);
                }
            } else {
                socket.connect(inetSocketAddress, i);
            }
            c06701fk.A09 = new C09i(C0YI.A01(c06701fk.A03));
            c06701fk.A08 = new C004409j(C0YI.A00(c06701fk.A03));
        } catch (ConnectException e3) {
            ConnectException connectException = new ConnectException(AnonymousClass000.A0O(c07131gf.A00, AnonymousClass000.A0Y("Failed to connect to ")));
            connectException.initCause(e3);
            throw connectException;
        }
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Connection{");
        C07131gf c07131gf = this.A0D;
        C06611fV c06611fV = c07131gf.A02.A0A;
        sbA0Y.append(c06611fV.A02);
        sbA0Y.append(ApkUpdateStorage.LIST_DELIMITER);
        sbA0Y.append(c06611fV.A00);
        sbA0Y.append(", proxy=");
        sbA0Y.append(c07131gf.A01);
        sbA0Y.append(" hostAddress=");
        sbA0Y.append(c07131gf.A00);
        sbA0Y.append(" cipherSuite=");
        C07011gO c07011gO = this.A05;
        sbA0Y.append(c07011gO != null ? c07011gO.A01 : "none");
        sbA0Y.append(" protocol=");
        sbA0Y.append(this.A06);
        return AnonymousClass000.A0S(sbA0Y, '}');
    }

    public C06701fk(C06951gE c06951gE, C07131gf c07131gf) {
        this.A0C = c06951gE;
        this.A0D = c07131gf;
    }
}
