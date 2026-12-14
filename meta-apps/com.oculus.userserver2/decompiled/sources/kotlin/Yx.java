package kotlin;

import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.ProtocolException;
import java.util.List;

/* loaded from: classes2.dex */
public final class Yx implements Z7 {
    public static final List<aK> A04;
    public static final List<aK> A05;
    public static final aK A0D;
    public C0166as A00;
    public final Yf A01;
    public final Yq A02;
    public final av A03;
    public static final aK A06 = aK.A04("connection");
    public static final aK A08 = aK.A04("host");
    public static final aK A09 = aK.A04("keep-alive");
    public static final aK A0A = aK.A04("proxy-connection");
    public static final aK A0C = aK.A04("transfer-encoding");
    public static final aK A0B = aK.A04("te");
    public static final aK A07 = aK.A04("encoding");

    static {
        aK A042 = aK.A04("upgrade");
        A0D = A042;
        aK aKVar = A06;
        aK aKVar2 = A08;
        aK aKVar3 = A09;
        aK aKVar4 = A0A;
        aK aKVar5 = A0B;
        aK aKVar6 = A0C;
        aK aKVar7 = A07;
        A04 = Zr.A04(aKVar, aKVar2, aKVar3, aKVar4, aKVar5, aKVar6, aKVar7, A042, Yz.A06, Yz.A07, Yz.A08, Yz.A05);
        A05 = Zr.A04(aKVar, aKVar2, aKVar3, aKVar4, aKVar5, aKVar6, aKVar7, A0D);
    }

    @Override // kotlin.Z7
    public final YA A0t(C0131Yy c0131Yy, long j) {
        return this.A00.A01();
    }

    @Override // kotlin.Z7
    public final void A14() throws IOException {
        this.A03.A0F.A01();
    }

    @Override // kotlin.Z7
    public final ZC A25(Yo yo) throws IOException {
        return new Z4(yo.A06, new aQ(new Z8(this, this.A00.A08)));
    }

    @Override // kotlin.Z7
    public final Ym A2R(boolean z) throws IOException {
        List<Yz> list;
        C0166as c0166as = this.A00;
        synchronized (c0166as) {
            if ((c0166as.A06 & 1) != 1) {
                throw AnonymousClass00.A0A("servers cannot read response headers");
            }
            C0148a8 c0148a8 = c0166as.A09;
            c0148a8.enter();
            while (c0166as.A02 == null && c0166as.A03 == null) {
                try {
                    try {
                        c0166as.wait();
                    } catch (InterruptedException unused) {
                        throw new InterruptedIOException();
                    }
                } catch (Throwable th) {
                    c0148a8.A00();
                    throw th;
                }
            }
            c0148a8.A00();
            list = c0166as.A02;
            if (list == null) {
                throw new ZJ(c0166as.A03);
            }
            c0166as.A02 = null;
        }
        C0128Yt c0128Yt = new C0128Yt();
        int size = list.size();
        Xg xg = null;
        for (int i = 0; i < size; i++) {
            Yz yz = list.get(i);
            if (yz != null) {
                aK aKVar = yz.A01;
                String A0A2 = yz.A02.A0A();
                if (aKVar.equals(Yz.A04)) {
                    xg = Xg.A00(C0Z.A02("HTTP/1.1 ", A0A2));
                } else if (!A05.contains(aKVar)) {
                    c0128Yt.A03(aKVar.A0A(), A0A2);
                }
            } else if (xg != null && xg.A00 == 100) {
                c0128Yt = new C0128Yt();
                xg = null;
            }
        }
        if (xg == null) {
            throw new ProtocolException("Expected ':status' header not present");
        }
        Ym ym = new Ym();
        ym.A06 = EnumC0174bT.HTTP_2;
        ym.A00 = xg.A00;
        ym.A03 = xg.A01;
        ym.A05 = C0128Yt.A00(new Z2(c0128Yt));
        if (z && ym.A00 == 100) {
            return null;
        }
        return ym;
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x00bc, code lost:
    
        if (r4.A01 == 0) goto L27;
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x017a, code lost:
    
        if (r0 == (-1)) goto L70;
     */
    @Override // kotlin.Z7
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A3D(kotlin.C0131Yy r21) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 638
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Yx.A3D(X.Yy):void");
    }

    @Override // kotlin.Z7
    public final void finishRequest() throws IOException {
        this.A00.A01().close();
    }

    public Yx(Yq yq, Yf yf, av avVar) {
        this.A02 = yq;
        this.A01 = yf;
        this.A03 = avVar;
    }
}
