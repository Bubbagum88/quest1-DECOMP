package X;

import java.io.InterruptedIOException;
import java.net.ProtocolException;
import java.util.List;
import okio.ByteString;
import okio.ForwardingSource;
import okio.RealBufferedSource;
import okio.Sink;

/* renamed from: X.0Z7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Z7 implements InterfaceC00800pJ {
    public static final List A04;
    public static final List A05;
    public static final ByteString A0D;
    public C0p0 A00;
    public final C00810pK A01;
    public final C0ZP A02;
    public final C0p2 A03;
    public static final ByteString A06 = ByteString.encodeUtf8("connection");
    public static final ByteString A08 = ByteString.encodeUtf8("host");
    public static final ByteString A09 = ByteString.encodeUtf8("keep-alive");
    public static final ByteString A0A = ByteString.encodeUtf8("proxy-connection");
    public static final ByteString A0C = ByteString.encodeUtf8("transfer-encoding");
    public static final ByteString A0B = ByteString.encodeUtf8("te");
    public static final ByteString A07 = ByteString.encodeUtf8("encoding");

    static {
        ByteString encodeUtf8 = ByteString.encodeUtf8("upgrade");
        A0D = encodeUtf8;
        ByteString byteString = A06;
        ByteString byteString2 = A08;
        ByteString byteString3 = A09;
        ByteString byteString4 = A0A;
        ByteString byteString5 = A0B;
        ByteString byteString6 = A0C;
        ByteString byteString7 = A07;
        A04 = C0pY.A04(byteString, byteString2, byteString3, byteString4, byteString5, byteString6, byteString7, encodeUtf8, C0p9.A06, C0p9.A07, C0p9.A08, C0p9.A05);
        A05 = C0pY.A04(byteString, byteString2, byteString3, byteString4, byteString5, byteString6, byteString7, A0D);
    }

    @Override // X.InterfaceC00800pJ
    public final Sink A1c(C00890ph c00890ph, long j) {
        return this.A00.A01();
    }

    @Override // X.InterfaceC00800pJ
    public final void A21() {
        this.A00.A01().close();
    }

    @Override // X.InterfaceC00800pJ
    public final void A23() {
        this.A03.A0F.A01();
    }

    @Override // X.InterfaceC00800pJ
    public final AbstractC00860pd A4q(C0pe c0pe) {
        final C0Yt c0Yt = this.A00.A08;
        return new C0ZD(c0pe.A06, new RealBufferedSource(new ForwardingSource(c0Yt) { // from class: X.0UP
            @Override // okio.ForwardingSource, okio.Source, java.io.Closeable, java.lang.AutoCloseable
            public final void close() {
                C0Z7 c0z7 = C0Z7.this;
                c0z7.A01.A05(c0z7, false);
                super.close();
            }
        }));
    }

    @Override // X.InterfaceC00800pJ
    public final C00870pf A5A(boolean z) {
        List list;
        C0p0 c0p0 = this.A00;
        synchronized (c0p0) {
            if ((c0p0.A06 & 1) != 1) {
                throw AnonymousClass000.A0Z("servers cannot read response headers");
            }
            C0UO c0uo = c0p0.A09;
            c0uo.enter();
            while (c0p0.A02 == null && c0p0.A03 == null) {
                try {
                    try {
                        c0p0.wait();
                    } catch (InterruptedException unused) {
                        throw new InterruptedIOException();
                    }
                } catch (Throwable th) {
                    c0uo.A00();
                    throw th;
                }
            }
            c0uo.A00();
            list = c0p0.A02;
            if (list == null) {
                throw new C0ot(c0p0.A03);
            }
            c0p0.A02 = null;
        }
        C00950pr c00950pr = new C00950pr();
        int size = list.size();
        C0pD c0pD = null;
        for (int i = 0; i < size; i++) {
            C0p9 c0p9 = (C0p9) list.get(i);
            if (c0p9 != null) {
                ByteString byteString = c0p9.A01;
                String utf8 = c0p9.A02.utf8();
                if (byteString.equals(C0p9.A04)) {
                    c0pD = C0pD.A00(AnonymousClass000.A0k(utf8, AnonymousClass000.A0n("HTTP/1.1 ")));
                } else if (!A05.contains(byteString)) {
                    c00950pr.A03(byteString.utf8(), utf8);
                }
            } else if (c0pD != null && c0pD.A00 == 100) {
                c00950pr = new C00950pr();
                c0pD = null;
            }
        }
        if (c0pD == null) {
            throw new ProtocolException("Expected ':status' header not present");
        }
        C00870pf c00870pf = new C00870pf();
        c00870pf.A06 = EnumC00900pj.HTTP_2;
        c00870pf.A00 = c0pD.A00;
        c00870pf.A03 = c0pD.A01;
        c00870pf.A05 = new C0pq(c00950pr).A01();
        if (z && c00870pf.A00 == 100) {
            return null;
        }
        return c00870pf;
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x00bb, code lost:
    
        if (r4.A01 == 0) goto L27;
     */
    /* JADX WARN: Code restructure failed: missing block: B:96:0x0179, code lost:
    
        if (r0 == (-1)) goto L70;
     */
    @Override // X.InterfaceC00800pJ
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A74(X.C00890ph r21) {
        /*
            Method dump skipped, instructions count: 636
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Z7.A74(X.0ph):void");
    }

    public C0Z7(C0ZP c0zp, C00810pK c00810pK, C0p2 c0p2) {
        this.A02 = c0zp;
        this.A01 = c00810pK;
        this.A03 = c0p2;
    }
}
