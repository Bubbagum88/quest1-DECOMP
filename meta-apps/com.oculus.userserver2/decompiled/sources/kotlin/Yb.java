package kotlin;

import java.io.IOException;
import java.lang.ref.Reference;
import java.net.ConnectException;
import java.net.InetSocketAddress;
import java.net.Proxy;
import java.net.Socket;
import java.util.List;

/* loaded from: classes2.dex */
public final class Yb extends ZW {
    public int A01;
    public Socket A03;
    public Socket A04;
    public YY A05;
    public EnumC0174bT A06;
    public av A07;
    public Xf A08;
    public ab A09;
    public boolean A0A;
    public final C0129Yu A0C;
    public final Xs A0D;
    public int A00 = 1;
    public final List<Reference<Yf>> A0B = AnonymousClass00.A0P();
    public long A02 = Long.MAX_VALUE;

    public static void A00(Yb yb, int i, int i2) throws IOException {
        Xs xs = yb.A0D;
        Proxy proxy = xs.A01;
        Socket createSocket = (proxy.type() == Proxy.Type.DIRECT || proxy.type() == Proxy.Type.HTTP) ? xs.A02.A04.createSocket() : new Socket(proxy);
        yb.A03 = createSocket;
        createSocket.setSoTimeout(i2);
        try {
            C0151aI c0151aI = C0151aI.A01;
            Socket socket = yb.A03;
            InetSocketAddress inetSocketAddress = xs.A00;
            if (c0151aI instanceof C0153aR) {
                try {
                    try {
                        socket.connect(inetSocketAddress, i);
                    } catch (SecurityException e) {
                        IOException A05 = C0122Wf.A05("Exception in connect");
                        A05.initCause(e);
                        throw A05;
                    }
                } catch (AssertionError e2) {
                    if (!Zr.A07(e2)) {
                        throw e2;
                    }
                    throw new IOException(e2);
                }
            } else {
                socket.connect(inetSocketAddress, i);
            }
            yb.A09 = new aQ(Zn.A01(yb.A03));
            yb.A08 = new aT(Zn.A00(yb.A03));
        } catch (ConnectException e3) {
            ConnectException connectException = new ConnectException(AnonymousClass00.A0F(xs.A00, AnonymousClass00.A0N("Failed to connect to ")));
            connectException.initCause(e3);
            throw connectException;
        }
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("Connection{");
        Xs xs = this.A0D;
        aO aOVar = xs.A02.A0A;
        C0122Wf.A0P(aOVar.A02, A0N);
        A0N.append(aOVar.A00);
        A0N.append(", proxy=");
        A0N.append(xs.A01);
        A0N.append(" hostAddress=");
        A0N.append(xs.A00);
        A0N.append(" cipherSuite=");
        YY yy = this.A05;
        A0N.append(yy != null ? yy.A01 : "none");
        A0N.append(" protocol=");
        A0N.append(this.A06);
        return AnonymousClass00.A0H(A0N);
    }

    public Yb(C0129Yu c0129Yu, Xs xs) {
        this.A0C = c0129Yu;
        this.A0D = xs;
    }
}
