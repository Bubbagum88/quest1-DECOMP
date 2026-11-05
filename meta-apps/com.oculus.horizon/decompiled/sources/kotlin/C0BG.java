package kotlin;

import com.facebook.acra.util.HttpRequestMultipart;
import java.io.EOFException;
import java.io.IOException;
import java.net.ProtocolException;
import java.net.Proxy;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0BG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BG implements InterfaceC04730fc {
    public int A00 = 0;
    public final C0AY A01;
    public final C0BX A02;
    public final C04720fb A03;
    public final C0AW A04;

    public static final void A00(C0AS c0as) {
        C05230gw c05230gw = c0as.A00;
        C05230gw c05230gw2 = C05230gw.NONE;
        if (c05230gw2 == null) {
            throw AnonymousClass000.A0H("delegate == null");
        }
        c0as.A00 = c05230gw2;
        c05230gw.clearDeadline();
        c05230gw.clearTimeout();
    }

    public final C04560ey A01() throws IOException {
        C04540ew c04540ew = new C04540ew();
        while (true) {
            String strA6w = this.A04.A6w();
            if (strA6w.length() == 0) {
                return new C04560ey(c04540ew);
            }
            int iIndexOf = strA6w.indexOf(":", 1);
            if (iIndexOf != -1) {
                c04540ew.A02(strA6w.substring(0, iIndexOf), strA6w.substring(iIndexOf + 1));
            } else {
                if (strA6w.startsWith(":")) {
                    strA6w = strA6w.substring(1);
                }
                c04540ew.A02("", strA6w);
            }
        }
    }

    public final InterfaceC05190gs A02(final long j) throws IOException {
        int i = this.A00;
        if (i != 4) {
            throw AnonymousClass000.A0J(C003303x.A00(i, "state: "));
        }
        this.A00 = 5;
        return new C0BJ(j) { // from class: X.06W
            public long A00;

            {
                super(this.A01);
                this.A00 = j;
                if (j == 0) {
                    A00(true);
                }
            }

            @Override // kotlin.InterfaceC05190gs, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
            public final void close() throws IOException {
                if (super.A00) {
                    return;
                }
                if (this.A00 != 0) {
                    if (!C0fT.A09(this, 100, TimeUnit.MILLISECONDS)) {
                        A00(false);
                    }
                }
                super.A00 = true;
            }

            @Override // kotlin.InterfaceC05190gs
            public final long read(C06P c06p, long j2) throws IOException {
                if (j2 < 0) {
                    throw AnonymousClass000.A0H(C003303x.A01(j2, "byteCount < 0: "));
                }
                if (super.A00) {
                    throw AnonymousClass000.A0J("closed");
                }
                long j3 = this.A00;
                if (j3 == 0) {
                    return -1L;
                }
                long j4 = this.A01.A04.read(c06p, Math.min(j3, j2));
                if (j4 == -1) {
                    A00(false);
                    throw new ProtocolException("unexpected end of stream");
                }
                long j5 = this.A00 - j4;
                this.A00 = j5;
                if (j5 == 0) {
                    A00(true);
                }
                return j4;
            }
        };
    }

    public final void A03(String str, C04560ey c04560ey) throws IOException {
        int i = this.A00;
        if (i != 0) {
            throw AnonymousClass000.A0J(C003303x.A00(i, "state: "));
        }
        C0AY c0ay = this.A01;
        c0ay.A9H(str);
        c0ay.A9H(HttpRequestMultipart.LINE_FEED);
        String[] strArr = c04560ey.A00;
        int length = strArr.length >> 1;
        for (int i2 = 0; i2 < length; i2++) {
            int i3 = i2 << 1;
            c0ay.A9H(strArr[i3]);
            c0ay.A9H(": ");
            c0ay.A9H(strArr[i3 + 1]);
            c0ay.A9H(HttpRequestMultipart.LINE_FEED);
        }
        c0ay.A9H(HttpRequestMultipart.LINE_FEED);
        this.A00 = 1;
    }

    @Override // kotlin.InterfaceC04730fc
    public final InterfaceC05180gr A1x(C0fJ c0fJ, final long j) {
        String strA00;
        int i;
        if ("chunked".equalsIgnoreCase(c0fJ.A02.A00("Transfer-Encoding"))) {
            i = this.A00;
            if (i == 1) {
                this.A00 = 2;
                return new InterfaceC05180gr() { // from class: X.0BI
                    public boolean A00;
                    public final C0AS A01;

                    @Override // kotlin.InterfaceC05180gr, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
                    public final synchronized void close() throws IOException {
                        if (!this.A00) {
                            this.A00 = true;
                            C0BG c0bg = this.A02;
                            c0bg.A01.A9H("0\r\n\r\n");
                            C0BG.A00(this.A01);
                            c0bg.A00 = 3;
                        }
                    }

                    @Override // kotlin.InterfaceC05180gr, java.io.Flushable
                    public final synchronized void flush() throws IOException {
                        if (!this.A00) {
                            this.A02.A01.flush();
                        }
                    }

                    {
                        this.A01 = new C0AS(this.A02.A01.timeout());
                    }

                    @Override // kotlin.InterfaceC05180gr
                    public final void write(C06P c06p, long j2) throws IOException {
                        if (this.A00) {
                            throw AnonymousClass000.A0J("closed");
                        }
                        if (j2 != 0) {
                            C0AY c0ay = this.A02.A01;
                            c0ay.A9C(j2);
                            c0ay.A9H(HttpRequestMultipart.LINE_FEED);
                            c0ay.write(c06p, j2);
                            c0ay.A9H(HttpRequestMultipart.LINE_FEED);
                        }
                    }

                    @Override // kotlin.InterfaceC05180gr
                    public final C05230gw timeout() {
                        return this.A01;
                    }
                };
            }
        } else {
            if (j == -1) {
                strA00 = "Cannot stream a request body without chunked encoding or a known content length!";
                throw AnonymousClass000.A0J(strA00);
            }
            i = this.A00;
            if (i == 1) {
                this.A00 = 2;
                return new InterfaceC05180gr(j) { // from class: X.0BH
                    public long A00;
                    public boolean A01;
                    public final C0AS A02;

                    {
                        this.A02 = new C0AS(this.A03.A01.timeout());
                        this.A00 = j;
                    }

                    @Override // kotlin.InterfaceC05180gr, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
                    public final void close() throws IOException {
                        if (this.A01) {
                            return;
                        }
                        this.A01 = true;
                        if (this.A00 > 0) {
                            throw new ProtocolException("unexpected end of stream");
                        }
                        C0BG c0bg = this.A03;
                        C0BG.A00(this.A02);
                        c0bg.A00 = 3;
                    }

                    @Override // kotlin.InterfaceC05180gr, java.io.Flushable
                    public final void flush() throws IOException {
                        if (this.A01) {
                            return;
                        }
                        this.A03.A01.flush();
                    }

                    @Override // kotlin.InterfaceC05180gr
                    public final void write(C06P c06p, long j2) throws IOException {
                        if (this.A01) {
                            throw AnonymousClass000.A0J("closed");
                        }
                        long j3 = c06p.A00;
                        if ((0 | j2) < 0 || 0 > j3 || j3 - 0 < j2) {
                            throw new ArrayIndexOutOfBoundsException();
                        }
                        long j4 = this.A00;
                        if (j2 <= j4) {
                            this.A03.A01.write(c06p, j2);
                            this.A00 -= j2;
                        } else {
                            StringBuilder sbA0f = AnonymousClass000.A0f("expected ");
                            sbA0f.append(j4);
                            sbA0f.append(" bytes but received ");
                            sbA0f.append(j2);
                            throw new ProtocolException(sbA0f.toString());
                        }
                    }

                    @Override // kotlin.InterfaceC05180gr
                    public final C05230gw timeout() {
                        return this.A02;
                    }
                };
            }
        }
        strA00 = C003303x.A00(i, "state: ");
        throw AnonymousClass000.A0J(strA00);
    }

    @Override // kotlin.InterfaceC04730fc
    public final void A2R() throws IOException {
        this.A01.flush();
    }

    @Override // kotlin.InterfaceC04730fc
    public final C0fL A6t(boolean z) throws IOException {
        int i = this.A00;
        if (i != 1 && i != 3) {
            throw AnonymousClass000.A0J(C003303x.A00(i, "state: "));
        }
        try {
            C04790fi c04790fiA00 = C04790fi.A00(this.A04.A6w());
            C0fL c0fL = new C0fL();
            c0fL.A06 = c04790fiA00.A02;
            int i2 = c04790fiA00.A00;
            c0fL.A00 = i2;
            c0fL.A03 = c04790fiA00.A01;
            c0fL.A05 = A01().A01();
            if (z && i2 == 100) {
                return null;
            }
            this.A00 = 4;
            return c0fL;
        } catch (EOFException e) {
            IOException iOExceptionA0E = AnonymousClass000.A0E(AnonymousClass000.A0S(this.A03, AnonymousClass000.A0f("unexpected end of stream on ")));
            iOExceptionA0E.initCause(e);
            throw iOExceptionA0E;
        }
    }

    @Override // kotlin.InterfaceC04730fc
    public final void A9E(C0fJ c0fJ) throws IOException {
        Proxy.Type type = this.A03.A01().A0D.A01.type();
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(c0fJ.A01);
        sbA0b.append(' ');
        C0f3 c0f3 = c0fJ.A03;
        if (c0f3.A03.equals("https") || type != Proxy.Type.HTTP) {
            String strA08 = c0f3.A08();
            String strA09 = c0f3.A09();
            if (strA09 != null) {
                strA08 = C003303x.A04(strA08, strA09, '?');
            }
            sbA0b.append(strA08);
        } else {
            sbA0b.append(c0f3);
        }
        A03(AnonymousClass000.A0U(" HTTP/1.1", sbA0b), c0fJ.A02);
    }

    @Override // kotlin.InterfaceC04730fc
    public final void cancel() throws IOException {
        C0BP c0bpA01 = this.A03.A01();
        if (c0bpA01 != null) {
            C0fT.A06(c0bpA01.A03);
        }
    }

    @Override // kotlin.InterfaceC04730fc
    public final void finishRequest() throws IOException {
        this.A01.flush();
    }

    public C0BG(C0BX c0bx, C04720fb c04720fb, C0AY c0ay, C0AW c0aw) {
        this.A02 = c0bx;
        this.A03 = c04720fb;
        this.A04 = c0aw;
        this.A01 = c0ay;
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0054  */
    @Override // kotlin.InterfaceC04730fc
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C0fN A62(kotlin.C04660fM r6) throws java.io.IOException, java.lang.NumberFormatException {
        /*
            r5 = this;
            boolean r0 = kotlin.C04770fg.A02(r6)
            if (r0 != 0) goto L19
            r0 = 0
            X.0gs r0 = r5.A02(r0)
        Lc:
            X.0ey r2 = r6.A06
            X.06M r1 = new X.06M
            r1.<init>(r0)
            X.0BL r0 = new X.0BL
            r0.<init>(r2, r1)
            return r0
        L19:
            java.lang.String r0 = "Transfer-Encoding"
            java.lang.String r1 = r6.A00(r0)
            java.lang.String r0 = "chunked"
            boolean r0 = r0.equalsIgnoreCase(r1)
            if (r0 == 0) goto L39
            X.0fJ r0 = r6.A07
            X.0f3 r2 = r0.A03
            int r1 = r5.A00
            r0 = 4
            if (r1 != r0) goto L6c
            r0 = 5
            r5.A00 = r0
            X.06X r0 = new X.06X
            r0.<init>(r2, r5)
            goto Lc
        L39:
            X.0ey r1 = r6.A06
            java.lang.String r0 = "Content-Length"
            java.lang.String r0 = r1.A00(r0)
            r3 = -1
            if (r0 == 0) goto L54
            long r3 = java.lang.Long.parseLong(r0)     // Catch: java.lang.NumberFormatException -> L49
        L49:
            r1 = -1
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L54
            X.0gs r0 = r5.A02(r3)
            goto Lc
        L54:
            int r1 = r5.A00
            r0 = 4
            if (r1 != r0) goto L6c
            X.0fb r1 = r5.A03
            if (r1 == 0) goto L69
            r0 = 5
            r5.A00 = r0
            r1.A02()
            X.06V r0 = new X.06V
            r0.<init>()
            goto Lc
        L69:
            java.lang.String r0 = "streamAllocation == null"
            goto L72
        L6c:
            java.lang.String r0 = "state: "
            java.lang.String r0 = kotlin.C003303x.A00(r1, r0)
        L72:
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0BG.A62(X.0fM):X.0fN");
    }
}
