package X;

import java.net.ConnectException;
import java.net.Proxy;
import java.net.Socket;
import java.util.List;
import okio.BufferedSink;
import okio.BufferedSource;
import okio.Okio;
import okio.RealBufferedSink;
import okio.RealBufferedSource;

/* renamed from: X.0ZH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZH extends C0p3 {
    public int A01;
    public Socket A03;
    public Socket A04;
    public C0ps A05;
    public EnumC00900pj A06;
    public C0p2 A07;
    public BufferedSink A08;
    public BufferedSource A09;
    public boolean A0A;
    public final C0q0 A0C;
    public final C0pc A0D;
    public int A00 = 1;
    public final List A0B = AnonymousClass000.A0v();
    public long A02 = Long.MAX_VALUE;

    public static void A00(C0ZH c0zh, int i, int i2) {
        C0pc c0pc = c0zh.A0D;
        Proxy proxy = c0pc.A01;
        Socket createSocket = (proxy.type() == Proxy.Type.DIRECT || proxy.type() == Proxy.Type.HTTP) ? c0pc.A02.A03.createSocket() : new Socket(proxy);
        c0zh.A03 = createSocket;
        createSocket.setSoTimeout(i2);
        try {
            C0oo.A00.A06(c0pc.A00, c0zh.A03, i);
            c0zh.A09 = new RealBufferedSource(Okio.source(c0zh.A03));
            c0zh.A08 = new RealBufferedSink(Okio.sink(c0zh.A03));
        } catch (ConnectException e) {
            ConnectException connectException = new ConnectException(AnonymousClass000.A0j(c0pc.A00, AnonymousClass000.A0o("Failed to connect to ")));
            connectException.initCause(e);
            throw connectException;
        }
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("Connection{");
        C0pc c0pc = this.A0D;
        C00930pn c00930pn = c0pc.A02.A09;
        A0o.append(c00930pn.A02);
        A0o.append(":");
        A0o.append(c00930pn.A00);
        A0o.append(", proxy=");
        A0o.append(c0pc.A01);
        A0o.append(" hostAddress=");
        A0o.append(c0pc.A00);
        A0o.append(" cipherSuite=");
        C0ps c0ps = this.A05;
        A0o.append(c0ps != null ? c0ps.A01 : "none");
        A0o.append(" protocol=");
        A0o.append(this.A06);
        return AnonymousClass000.A0l(A0o, '}');
    }

    public C0ZH(C0q0 c0q0, C0pc c0pc) {
        this.A0C = c0q0;
        this.A0D = c0pc;
    }
}
