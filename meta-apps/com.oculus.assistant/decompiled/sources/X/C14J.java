package X;

import androidx.recyclerview.widget.RecyclerView;
import java.io.IOException;
import java.net.ConnectException;
import java.net.InetSocketAddress;
import java.net.Proxy;
import java.net.Socket;
import java.util.List;

/* renamed from: X.14J, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14J extends C15S {
    public int A01;
    public Socket A03;
    public Socket A04;
    public C135514q A05;
    public AnonymousClass153 A06;
    public C14P A07;
    public AnonymousClass156 A08;
    public InterfaceC132413j A09;
    public boolean A0A;
    public final C134714i A0C;
    public final C136414z A0D;
    public int A00 = 1;
    public final List A0B = AnonymousClass000.A0R();
    public long A02 = RecyclerView.FOREVER_NS;

    public static void A00(C14J c14j, int i, int i2) {
        C136414z c136414z = c14j.A0D;
        Proxy proxy = c136414z.A01;
        Socket createSocket = (proxy.type() == Proxy.Type.DIRECT || proxy.type() == Proxy.Type.HTTP) ? c136414z.A02.A03.createSocket() : new Socket(proxy);
        c14j.A03 = createSocket;
        createSocket.setSoTimeout(i2);
        try {
            C14M c14m = C14M.A01;
            Socket socket = c14j.A03;
            InetSocketAddress inetSocketAddress = c136414z.A00;
            if (c14m instanceof C14K) {
                try {
                    try {
                        socket.connect(inetSocketAddress, i);
                    } catch (SecurityException e) {
                        IOException A0P = C0S9.A0P("Exception in connect");
                        A0P.initCause(e);
                        throw A0P;
                    }
                } catch (AssertionError e2) {
                    if (!C132613l.A07(e2)) {
                        throw e2;
                    }
                    throw new IOException(e2);
                }
            } else {
                socket.connect(inetSocketAddress, i);
            }
            c14j.A09 = new C13b(C13w.A01(c14j.A03));
            c14j.A08 = new C13c(C13w.A00(c14j.A03));
        } catch (ConnectException e3) {
            ConnectException connectException = new ConnectException(AnonymousClass000.A0E(c136414z.A00, AnonymousClass000.A0O("Failed to connect to ")));
            connectException.initCause(e3);
            throw connectException;
        }
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Connection{");
        C136414z c136414z = this.A0D;
        C132713m c132713m = c136414z.A02.A09;
        C0SA.A0c(c132713m.A02, A0O);
        A0O.append(c132713m.A00);
        A0O.append(", proxy=");
        A0O.append(c136414z.A01);
        A0O.append(" hostAddress=");
        A0O.append(c136414z.A00);
        A0O.append(" cipherSuite=");
        C135514q c135514q = this.A05;
        A0O.append(c135514q != null ? c135514q.A01 : "none");
        A0O.append(" protocol=");
        A0O.append(this.A06);
        return AnonymousClass000.A0J(A0O, '}');
    }

    public C14J(C134714i c134714i, C136414z c136414z) {
        this.A0C = c134714i;
        this.A0D = c136414z;
    }
}
