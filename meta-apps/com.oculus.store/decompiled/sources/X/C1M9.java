package X;

import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.lang.ref.Reference;
import java.net.ConnectException;
import java.net.Proxy;
import java.net.Socket;
import java.security.cert.X509Certificate;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1M9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1M9 extends C1OX {
    public int A01;
    public int A02;
    public int A03;
    public Socket A05;
    public Socket A06;
    public C1MJ A07;
    public C1N8 A08;
    public C1MO A09;
    public C1KI A0A;
    public InterfaceC26221Mt A0B;
    public boolean A0C;
    public final C1NW A0E;
    public final C1MG A0F;
    public int A00 = 1;
    public final List<Reference<C1M7>> A0D = new ArrayList();
    public long A04 = Long.MAX_VALUE;

    public C1M9(C1NW c1nw, C1MG c1mg) {
        this.A0F = c1mg;
        this.A0E = c1nw;
    }

    public static void A00(C1M9 c1m9, int i, int i2) throws IOException {
        C1NW c1nw = c1m9.A0E;
        Proxy proxy = c1nw.A01;
        Socket socketCreateSocket = (proxy.type() == Proxy.Type.DIRECT || proxy.type() == Proxy.Type.HTTP) ? c1nw.A02.A04.createSocket() : new Socket(proxy);
        c1m9.A05 = socketCreateSocket;
        socketCreateSocket.setSoTimeout(i2);
        try {
            C25791Lb.A00.A0B(c1nw.A00, c1m9.A05, i);
            try {
                Socket socket = c1m9.A05;
                C12060fs.A0P(socket, 0);
                C1N1 c1n1 = new C1N1(socket);
                InputStream inputStream = socket.getInputStream();
                C12060fs.A0L(inputStream);
                c1m9.A0B = new C26061Md(new C1NS(c1n1, new C26101Mh(inputStream, c1n1)));
                Socket socket2 = c1m9.A05;
                C12060fs.A0P(socket2, 0);
                C1N1 c1n12 = new C1N1(socket2);
                OutputStream outputStream = socket2.getOutputStream();
                C12060fs.A0L(outputStream);
                c1m9.A0A = new C26091Mg(new C1N2(c1n12, new C26231Mu(outputStream, c1n12)));
            } catch (NullPointerException e) {
                if ("throw with null exception".equals(e.getMessage())) {
                    throw new IOException(e);
                }
            }
        } catch (ConnectException e2) {
            StringBuilder sb = new StringBuilder("Failed to connect to ");
            sb.append(c1nw.A00);
            ConnectException connectException = new ConnectException(sb.toString());
            connectException.initCause(e2);
            throw connectException;
        }
    }

    public final void A01() {
        synchronized (this.A0F) {
            this.A0C = true;
        }
    }

    public final boolean A02(C25751Kw c25751Kw) {
        C1MJ c1mj;
        int i = c25751Kw.A00;
        C25751Kw c25751Kw2 = this.A0E.A02.A0A;
        if (i == c25751Kw2.A00) {
            String str = c25751Kw.A02;
            if (str.equals(c25751Kw2.A02) || ((c1mj = this.A07) != null && C25621Kh.A00.A01(str, (X509Certificate) c1mj.A01.get(0)))) {
                return true;
            }
        }
        return false;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("Connection{");
        C1NW c1nw = this.A0E;
        C25751Kw c25751Kw = c1nw.A02.A0A;
        sbA0o.append(c25751Kw.A02);
        sbA0o.append(":");
        sbA0o.append(c25751Kw.A00);
        sbA0o.append(", proxy=");
        sbA0o.append(c1nw.A01);
        sbA0o.append(" hostAddress=");
        sbA0o.append(c1nw.A00);
        sbA0o.append(" cipherSuite=");
        C1MJ c1mj = this.A07;
        sbA0o.append(c1mj != null ? c1mj.A02 : "none");
        sbA0o.append(" protocol=");
        sbA0o.append(this.A08);
        return AnonymousClass002.A0q(sbA0o);
    }
}
