package X;

import java.io.EOFException;
import java.io.IOException;
import java.net.Proxy;

/* renamed from: X.1ME, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1ME implements InterfaceC26321Nd {
    public int A00 = 0;
    public long A01 = 262144;
    public C1K1 A02;
    public final C1M2 A03;
    public final C1M9 A04;
    public final C1KI A05;
    public final InterfaceC26221Mt A06;

    public C1ME(C1M2 c1m2, C1M9 c1m9, C1KI c1ki, InterfaceC26221Mt interfaceC26221Mt) {
        this.A03 = c1m2;
        this.A04 = c1m9;
        this.A06 = interfaceC26221Mt;
        this.A05 = c1ki;
    }

    public final void A00(String str, C1K1 c1k1) {
        int i = this.A00;
        if (i != 0) {
            throw new IllegalStateException(AbstractC10410d4.A0C("state: ", i));
        }
        C1KI c1ki = this.A05;
        c1ki.AOa(str);
        c1ki.AOa("\r\n");
        String[] strArr = c1k1.A00;
        int length = strArr.length / 2;
        for (int i2 = 0; i2 < length; i2++) {
            int i3 = i2 * 2;
            c1ki.AOa(strArr[i3]);
            c1ki.AOa(": ");
            c1ki.AOa(strArr[i3 + 1]);
            c1ki.AOa("\r\n");
        }
        c1ki.AOa("\r\n");
        this.A00 = 1;
    }

    @Override // X.InterfaceC26321Nd
    public final C1M9 A2p() {
        return this.A04;
    }

    @Override // X.InterfaceC26321Nd
    public final InterfaceC26521Ny A3V(C1K2 c1k2, long j) {
        if ("chunked".equalsIgnoreCase(c1k2.A02.A03("Transfer-Encoding"))) {
            int i = this.A00;
            if (i != 1) {
                throw AbstractC10410d4.A05("state: ", i);
            }
            this.A00 = 2;
            return new InterfaceC26521Ny() { // from class: X.1NG
                public boolean A00;
                public final C26421Nn A01;

                {
                    C1N0 c1n0 = C1N0.A03;
                    C1N0 c1n0ANR = this.A02.A05.ANR();
                    C12060fs.A0P(c1n0ANR, 0);
                    C26421Nn c26421Nn = new C26421Nn();
                    c26421Nn.A00 = c1n0ANR;
                    this.A01 = c26421Nn;
                }

                @Override // X.InterfaceC26521Ny
                public final C1N0 ANR() {
                    return this.A01;
                }

                @Override // X.InterfaceC26521Ny
                public final void AOM(C26051Mc c26051Mc, long j2) {
                    if (this.A00) {
                        throw AnonymousClass000.A0Y("closed");
                    }
                    if (j2 != 0) {
                        C1KI c1ki = this.A02.A05;
                        c1ki.AOT(j2);
                        c1ki.AOa("\r\n");
                        c1ki.AOM(c26051Mc, j2);
                        c1ki.AOa("\r\n");
                    }
                }

                @Override // X.InterfaceC26521Ny, java.io.Closeable, java.lang.AutoCloseable
                public final synchronized void close() {
                    if (!this.A00) {
                        this.A00 = true;
                        C1ME c1me = this.A02;
                        c1me.A05.AOa("0\r\n\r\n");
                        C26421Nn c26421Nn = this.A01;
                        C1N0 c1n0 = c26421Nn.A00;
                        c26421Nn.A00 = C1N0.A03;
                        c1n0.A02();
                        c1n0.A03();
                        c1me.A00 = 3;
                    }
                }

                @Override // X.InterfaceC26521Ny, java.io.Flushable
                public final synchronized void flush() {
                    if (!this.A00) {
                        this.A02.A05.flush();
                    }
                }
            };
        }
        if (j == -1) {
            throw AnonymousClass000.A0Y("Cannot stream a request body without chunked encoding or a known content length!");
        }
        int i2 = this.A00;
        if (i2 != 1) {
            throw AbstractC10410d4.A05("state: ", i2);
        }
        this.A00 = 2;
        return new InterfaceC26521Ny() { // from class: X.1NB
            public boolean A00;
            public final C26421Nn A01;

            {
                C1N0 c1n0 = C1N0.A03;
                C1N0 c1n0ANR = this.A02.A05.ANR();
                C12060fs.A0P(c1n0ANR, 0);
                C26421Nn c26421Nn = new C26421Nn();
                c26421Nn.A00 = c1n0ANR;
                this.A01 = c26421Nn;
            }

            @Override // X.InterfaceC26521Ny
            public final C1N0 ANR() {
                return this.A01;
            }

            @Override // X.InterfaceC26521Ny
            public final void AOM(C26051Mc c26051Mc, long j2) {
                if (this.A00) {
                    throw AnonymousClass000.A0Y("closed");
                }
                long j3 = c26051Mc.A00;
                byte[] bArr = AbstractC25731Ku.A07;
                if (j2 < 0 || 0 > j3 || j3 < j2) {
                    throw new ArrayIndexOutOfBoundsException();
                }
                this.A02.A05.AOM(c26051Mc, j2);
            }

            @Override // X.InterfaceC26521Ny, java.io.Closeable, java.lang.AutoCloseable
            public final void close() {
                if (this.A00) {
                    return;
                }
                this.A00 = true;
                C1ME c1me = this.A02;
                C26421Nn c26421Nn = this.A01;
                C1N0 c1n0 = c26421Nn.A00;
                c26421Nn.A00 = C1N0.A03;
                c1n0.A02();
                c1n0.A03();
                c1me.A00 = 3;
            }

            @Override // X.InterfaceC26521Ny, java.io.Flushable
            public final void flush() {
                if (this.A00) {
                    return;
                }
                this.A02.A05.flush();
            }
        };
    }

    @Override // X.InterfaceC26321Nd
    public final void A50() {
        this.A05.flush();
    }

    @Override // X.InterfaceC26321Nd
    public final void A54() {
        this.A05.flush();
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x004b, code lost:
    
        if (r3 != (-1)) goto L5;
     */
    @Override // X.InterfaceC26321Nd
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C1L4 AIQ(X.C1MK r6) throws java.lang.NumberFormatException {
        /*
            r5 = this;
            boolean r0 = X.AbstractC25701Kr.A03(r6)
            if (r0 != 0) goto L16
            r3 = 0
        L8:
            int r1 = r5.A00
            r0 = 4
            if (r1 != r0) goto L4e
            r0 = 5
            r5.A00 = r0
            X.1Ms r0 = new X.1Ms
            r0.<init>(r5, r3)
            return r0
        L16:
            java.lang.String r1 = "Transfer-Encoding"
            r0 = 0
            java.lang.String r1 = r6.A00(r1, r0)
            java.lang.String r0 = "chunked"
            boolean r0 = r0.equalsIgnoreCase(r1)
            if (r0 == 0) goto L37
            X.1K2 r0 = r6.A07
            X.1Kw r2 = r0.A03
            int r1 = r5.A00
            r0 = 4
            if (r1 != r0) goto L55
            r0 = 5
            r5.A00 = r0
            X.1MZ r0 = new X.1MZ
            r0.<init>(r2, r5)
            return r0
        L37:
            X.1K1 r1 = r6.A05
            java.lang.String r0 = "Content-Length"
            java.lang.String r0 = r1.A03(r0)
            r3 = -1
            if (r0 == 0) goto L5c
            long r3 = java.lang.Long.parseLong(r0)     // Catch: java.lang.NumberFormatException -> L47
        L47:
            r1 = -1
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L5c
            goto L8
        L4e:
            java.lang.String r0 = "state: "
            java.lang.IllegalStateException r0 = X.AbstractC10410d4.A05(r0, r1)
            throw r0
        L55:
            java.lang.String r0 = "state: "
            java.lang.IllegalStateException r0 = X.AbstractC10410d4.A05(r0, r1)
            throw r0
        L5c:
            int r1 = r5.A00
            r0 = 4
            if (r1 != r0) goto L6f
            r0 = 5
            r5.A00 = r0
            X.1M9 r0 = r5.A04
            r0.A01()
            X.1Na r0 = new X.1Na
            r0.<init>()
            return r0
        L6f:
            java.lang.String r0 = "state: "
            java.lang.IllegalStateException r0 = X.AbstractC10410d4.A05(r0, r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1ME.AIQ(X.1MK):X.1L4");
    }

    @Override // X.InterfaceC26321Nd
    public final C1MY AJj(boolean z) {
        int i = this.A00;
        if (i != 1 && i != 3) {
            throw new IllegalStateException(AbstractC10410d4.A0C("state: ", i));
        }
        try {
            InterfaceC26221Mt interfaceC26221Mt = this.A06;
            String strAJm = interfaceC26221Mt.AJm(this.A01);
            this.A01 -= strAJm.length();
            C26261Mx c26261MxA00 = C26261Mx.A00(strAJm);
            C1MY c1my = new C1MY();
            c1my.A06 = c26261MxA00.A02;
            int i2 = c26261MxA00.A00;
            c1my.A00 = i2;
            c1my.A03 = c26261MxA00.A01;
            C1K4 c1k4 = new C1K4();
            while (true) {
                String strAJm2 = interfaceC26221Mt.AJm(this.A01);
                long j = this.A01;
                int length = strAJm2.length();
                this.A01 = j - length;
                if (length == 0) {
                    break;
                }
                c1k4.A01(strAJm2);
            }
            c1my.A05 = new C1K1(c1k4).A05();
            if (z && i2 == 100) {
                return null;
            }
            this.A00 = i2 != 100 ? 4 : 3;
            return c1my;
        } catch (EOFException e) {
            C1M9 c1m9 = this.A04;
            throw new IOException(AbstractC10410d4.A0G("unexpected end of stream on ", c1m9 != null ? c1m9.A0E.A02.A0A.A0B() : "unknown"), e);
        }
    }

    @Override // X.InterfaceC26321Nd
    public final long AKh(C1MK c1mk) throws NumberFormatException {
        if (!AbstractC25701Kr.A03(c1mk)) {
            return 0L;
        }
        if ("chunked".equalsIgnoreCase(c1mk.A00("Transfer-Encoding", null))) {
            return -1L;
        }
        String strA03 = c1mk.A05.A03("Content-Length");
        long j = -1;
        if (strA03 == null) {
            return -1L;
        }
        try {
            j = Long.parseLong(strA03);
            return j;
        } catch (NumberFormatException unused) {
            return j;
        }
    }

    @Override // X.InterfaceC26321Nd
    public final void AOW(C1K2 c1k2) {
        Proxy.Type type = this.A04.A0E.A01.type();
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(c1k2.A00);
        sbA0l.append(' ');
        C25751Kw c25751Kw = c1k2.A03;
        if (c25751Kw.A03.equals("https") || type != Proxy.Type.HTTP) {
            String strA08 = c25751Kw.A08();
            String strA09 = c25751Kw.A09();
            if (strA09 != null) {
                strA08 = AbstractC10410d4.A0I(strA08, strA09, '?');
            }
            sbA0l.append(strA08);
        } else {
            sbA0l.append(c25751Kw);
        }
        A00(AnonymousClass000.A0i(" HTTP/1.1", sbA0l), c1k2.A02);
    }

    @Override // X.InterfaceC26321Nd
    public final void cancel() throws IOException {
        C1M9 c1m9 = this.A04;
        if (c1m9 != null) {
            AbstractC25731Ku.A0C(c1m9.A05);
        }
    }
}
