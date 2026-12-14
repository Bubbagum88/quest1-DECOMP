package kotlin;

import com.facebook.acra.util.HttpRequestMultipart;
import java.io.EOFException;
import java.io.IOException;
import java.net.Proxy;

/* loaded from: classes2.dex */
public final class Yd implements Z7 {
    public int A00 = 0;
    public final Xf A01;
    public final Yq A02;
    public final Yf A03;
    public final ab A04;

    public static final void A00(ZF zf) {
        ZG zg = zf.A00;
        ZG zg2 = ZG.NONE;
        if (zg2 == null) {
            throw AnonymousClass00.A08("delegate == null");
        }
        zf.A00 = zg2;
        zg.clearDeadline();
        zg.clearTimeout();
    }

    public final Z2 A01() throws IOException {
        C0128Yt c0128Yt = new C0128Yt();
        while (true) {
            String A2U = this.A04.A2U();
            if (A2U.length() == 0) {
                return new Z2(c0128Yt);
            }
            int indexOf = A2U.indexOf(":", 1);
            if (indexOf != -1) {
                c0128Yt.A03(A2U.substring(0, indexOf), A2U.substring(indexOf + 1));
            } else {
                if (A2U.startsWith(":")) {
                    A2U = A2U.substring(1);
                }
                c0128Yt.A03("", A2U);
            }
        }
    }

    public final void A02(String str, Z2 z2) throws IOException {
        int i = this.A00;
        if (i != 0) {
            throw C0122Wf.A09(i);
        }
        Xf xf = this.A01;
        xf.A3F(str);
        xf.A3F(HttpRequestMultipart.LINE_FEED);
        String[] strArr = z2.A00;
        int length = strArr.length >> 1;
        for (int i2 = 0; i2 < length; i2++) {
            int i3 = i2 << 1;
            xf.A3F(strArr[i3]);
            xf.A3F(": ");
            xf.A3F(strArr[i3 + 1]);
            xf.A3F(HttpRequestMultipart.LINE_FEED);
        }
        xf.A3F(HttpRequestMultipart.LINE_FEED);
        this.A00 = 1;
    }

    @Override // kotlin.Z7
    public final YA A0t(C0131Yy c0131Yy, long j) {
        int i;
        if ("chunked".equalsIgnoreCase(c0131Yy.A02.A00("Transfer-Encoding"))) {
            i = this.A00;
            if (i == 1) {
                this.A00 = 2;
                return new Xd(this);
            }
        } else {
            if (j == -1) {
                throw AnonymousClass00.A0A("Cannot stream a request body without chunked encoding or a known content length!");
            }
            i = this.A00;
            if (i == 1) {
                this.A00 = 2;
                return new Xe(this, j);
            }
        }
        throw C0122Wf.A09(i);
    }

    @Override // kotlin.Z7
    public final void A14() throws IOException {
        this.A01.flush();
    }

    @Override // kotlin.Z7
    public final Ym A2R(boolean z) throws IOException {
        int i = this.A00;
        if (i != 1 && i != 3) {
            throw C0122Wf.A09(i);
        }
        try {
            Xg A00 = Xg.A00(this.A04.A2U());
            Ym ym = new Ym();
            ym.A06 = A00.A02;
            int i2 = A00.A00;
            ym.A00 = i2;
            ym.A03 = A00.A01;
            ym.A05 = C0128Yt.A00(A01());
            if (z && i2 == 100) {
                return null;
            }
            this.A00 = 4;
            return ym;
        } catch (EOFException e) {
            IOException A05 = C0122Wf.A05(AnonymousClass00.A0F(this.A03, AnonymousClass00.A0N("unexpected end of stream on ")));
            A05.initCause(e);
            throw A05;
        }
    }

    @Override // kotlin.Z7
    public final void A3D(C0131Yy c0131Yy) throws IOException {
        Proxy.Type type = this.A03.A01().A0D.A01.type();
        StringBuilder A0K = AnonymousClass00.A0K();
        A0K.append(c0131Yy.A01);
        A0K.append(' ');
        aO aOVar = c0131Yy.A03;
        if (aOVar.A03.equals("https") || type != Proxy.Type.HTTP) {
            String A08 = aOVar.A08();
            String A09 = aOVar.A09();
            if (A09 != null) {
                A08 = C0Z.A03(A08, A09, '?');
            }
            A0K.append(A08);
        } else {
            A0K.append(aOVar);
        }
        A02(AnonymousClass00.A0G(" HTTP/1.1", A0K), c0131Yy.A02);
    }

    @Override // kotlin.Z7
    public final void finishRequest() throws IOException {
        this.A01.flush();
    }

    public Yd(Yq yq, Yf yf, Xf xf, ab abVar) {
        this.A02 = yq;
        this.A03 = yf;
        this.A04 = abVar;
        this.A01 = xf;
    }

    /* JADX WARN: Code restructure failed: missing block: B:32:0x005a, code lost:
    
        if (r2 != (-1)) goto L5;
     */
    @Override // kotlin.Z7
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.ZC A25(kotlin.Yo r7) throws java.io.IOException {
        /*
            r6 = this;
            boolean r0 = kotlin.Z5.A02(r7)
            if (r0 != 0) goto L22
            r2 = 0
        L8:
            int r1 = r6.A00
            r0 = 4
            if (r1 != r0) goto L79
            r0 = 5
            r6.A00 = r0
            X.Yv r0 = new X.Yv
            r0.<init>(r6, r2)
        L15:
            X.Z2 r2 = r7.A06
            X.aQ r1 = new X.aQ
            r1.<init>(r0)
            X.Z4 r0 = new X.Z4
            r0.<init>(r2, r1)
            return r0
        L22:
            java.lang.String r1 = "Transfer-Encoding"
            r0 = 0
            X.Z2 r2 = r7.A06
            java.lang.String r1 = r2.A00(r1)
            if (r1 != 0) goto L2e
            r1 = r0
        L2e:
            java.lang.String r0 = "chunked"
            boolean r0 = r0.equalsIgnoreCase(r1)
            if (r0 == 0) goto L48
            X.Yy r0 = r7.A07
            X.aO r2 = r0.A03
            int r1 = r6.A00
            r0 = 4
            if (r1 != r0) goto L79
            r0 = 5
            r6.A00 = r0
            X.Yj r0 = new X.Yj
            r0.<init>(r2, r6)
            goto L15
        L48:
            java.lang.String r0 = "Content-Length"
            java.lang.String r0 = r2.A00(r0)
            r2 = -1
            if (r0 == 0) goto L5d
            long r2 = java.lang.Long.parseLong(r0)     // Catch: java.lang.NumberFormatException -> L56
        L56:
            r4 = -1
            int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r0 == 0) goto L5d
            goto L8
        L5d:
            int r1 = r6.A00
            r0 = 4
            if (r1 != r0) goto L79
            X.Yf r1 = r6.A03
            if (r1 == 0) goto L72
            r0 = 5
            r6.A00 = r0
            r1.A02()
            X.Z1 r0 = new X.Z1
            r0.<init>(r6)
            goto L15
        L72:
            java.lang.String r0 = "streamAllocation == null"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass00.A0A(r0)
            throw r0
        L79:
            java.lang.IllegalStateException r0 = kotlin.C0122Wf.A09(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Yd.A25(X.Yo):X.ZC");
    }
}
