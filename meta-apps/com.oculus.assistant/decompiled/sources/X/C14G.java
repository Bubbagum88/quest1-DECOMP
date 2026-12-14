package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.io.EOFException;
import java.io.IOException;
import java.net.ProtocolException;
import java.net.Proxy;

/* renamed from: X.14G, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14G implements AnonymousClass158 {
    public int A00 = 0;
    public final AnonymousClass156 A01;
    public final C14H A02;
    public final C14I A03;
    public final InterfaceC132413j A04;

    public final C11660vc A00() {
        C11650vb c11650vb = new C11650vb();
        while (true) {
            String A5Y = this.A04.A5Y();
            if (A5Y.length() == 0) {
                return new C11660vc(c11650vb);
            }
            int indexOf = A5Y.indexOf(":", 1);
            if (indexOf != -1) {
                c11650vb.A03(A5Y.substring(0, indexOf), A5Y.substring(indexOf + 1));
            } else {
                if (A5Y.startsWith(":")) {
                    A5Y = A5Y.substring(1);
                }
                c11650vb.A03(OacrConstants.AUTO_SPEECH_DOMAIN, A5Y);
            }
        }
    }

    public final AnonymousClass144 A01(final long j) {
        int i = this.A00;
        if (i != 4) {
            throw AnonymousClass000.A0A(AnonymousClass002.A01("state: ", i));
        }
        this.A00 = 5;
        return new AbstractC135314o(j) { // from class: X.14h
            public long A00;

            {
                super(C14G.this);
                this.A00 = j;
                if (j == 0) {
                    A00(true);
                }
            }

            @Override // X.AnonymousClass144
            public final long A5P(C13a c13a, long j2) {
                if (j2 < 0) {
                    throw AnonymousClass000.A09(AnonymousClass002.A00(j2, "byteCount < 0: "));
                }
                if (super.A00) {
                    throw AnonymousClass000.A0A("closed");
                }
                long j3 = this.A00;
                if (j3 == 0) {
                    return -1L;
                }
                long A5P = C14G.this.A04.A5P(c13a, Math.min(j3, j2));
                if (A5P == -1) {
                    A00(false);
                    throw new ProtocolException("unexpected end of stream");
                }
                long j4 = this.A00 - A5P;
                this.A00 = j4;
                if (j4 == 0) {
                    A00(true);
                }
                return A5P;
            }

            /* JADX WARN: Code restructure failed: missing block: B:8:0x0014, code lost:
            
                if (X.C132613l.A09(java.util.concurrent.TimeUnit.MILLISECONDS, r5, 100) == false) goto L9;
             */
            @Override // X.AnonymousClass144, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel, X.AnonymousClass142
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void close() {
                /*
                    r5 = this;
                    boolean r0 = r5.A00
                    if (r0 != 0) goto L1d
                    long r3 = r5.A00
                    r1 = 0
                    int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                    if (r0 == 0) goto L1a
                    java.util.concurrent.TimeUnit r1 = java.util.concurrent.TimeUnit.MILLISECONDS
                    r0 = 100
                    boolean r0 = X.C132613l.A09(r1, r5, r0)     // Catch: java.io.IOException -> L16
                    if (r0 != 0) goto L1a
                L16:
                    r0 = 0
                    r5.A00(r0)
                L1a:
                    r0 = 1
                    r5.A00 = r0
                L1d:
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C134614h.close():void");
            }
        };
    }

    public final void A02(String str, C11660vc c11660vc) {
        int i = this.A00;
        if (i != 0) {
            throw AnonymousClass000.A0A(AnonymousClass002.A01("state: ", i));
        }
        AnonymousClass156 anonymousClass156 = this.A01;
        anonymousClass156.A73(str);
        anonymousClass156.A73("\r\n");
        String[] strArr = c11660vc.A00;
        int length = strArr.length >> 1;
        for (int i2 = 0; i2 < length; i2++) {
            int i3 = i2 << 1;
            anonymousClass156.A73(strArr[i3]);
            anonymousClass156.A73(": ");
            anonymousClass156.A73(strArr[i3 + 1]);
            anonymousClass156.A73("\r\n");
        }
        anonymousClass156.A73("\r\n");
        this.A00 = 1;
    }

    @Override // X.AnonymousClass158
    public final AnonymousClass142 A1k(C133313s c133313s, final long j) {
        String str;
        int i;
        if ("chunked".equalsIgnoreCase(c133313s.A02.A00("Transfer-Encoding"))) {
            i = this.A00;
            if (i == 1) {
                this.A00 = 2;
                return new AnonymousClass142() { // from class: X.14x
                    public boolean A00;
                    public final AnonymousClass140 A01;

                    @Override // X.AnonymousClass142, java.io.Closeable, java.lang.AutoCloseable
                    public final synchronized void close() {
                        if (!this.A00) {
                            this.A00 = true;
                            C14G c14g = C14G.this;
                            c14g.A01.A73("0\r\n\r\n");
                            AnonymousClass140 anonymousClass140 = this.A01;
                            C133413t c133413t = anonymousClass140.A00;
                            anonymousClass140.A00 = C133413t.A03;
                            c133413t.A02();
                            c133413t.A03();
                            c14g.A00 = 3;
                        }
                    }

                    @Override // X.AnonymousClass142, java.io.Flushable
                    public final synchronized void flush() {
                        if (!this.A00) {
                            C14G.this.A01.flush();
                        }
                    }

                    {
                        this.A01 = new AnonymousClass140(C14G.this.A01.A6Z());
                    }

                    @Override // X.AnonymousClass142
                    public final void A6w(C13a c13a, long j2) {
                        if (this.A00) {
                            throw AnonymousClass000.A0A("closed");
                        }
                        if (j2 != 0) {
                            AnonymousClass156 anonymousClass156 = C14G.this.A01;
                            anonymousClass156.A6y(j2);
                            anonymousClass156.A73("\r\n");
                            anonymousClass156.A6w(c13a, j2);
                            anonymousClass156.A73("\r\n");
                        }
                    }

                    @Override // X.AnonymousClass142
                    public final C133413t A6Z() {
                        return this.A01;
                    }
                };
            }
        } else {
            if (j == -1) {
                str = "Cannot stream a request body without chunked encoding or a known content length!";
                throw AnonymousClass000.A0A(str);
            }
            i = this.A00;
            if (i == 1) {
                this.A00 = 2;
                return new AnonymousClass142(j) { // from class: X.14g
                    public long A00;
                    public boolean A01;
                    public final AnonymousClass140 A02;

                    {
                        this.A02 = new AnonymousClass140(C14G.this.A01.A6Z());
                        this.A00 = j;
                    }

                    @Override // X.AnonymousClass142
                    public final void A6w(C13a c13a, long j2) {
                        if (this.A01) {
                            throw AnonymousClass000.A0A("closed");
                        }
                        long j3 = c13a.A00;
                        if ((0 | j2) < 0 || 0 > j3 || j3 - 0 < j2) {
                            throw new ArrayIndexOutOfBoundsException();
                        }
                        long j4 = this.A00;
                        if (j2 <= j4) {
                            C14G.this.A01.A6w(c13a, j2);
                            this.A00 -= j2;
                        } else {
                            StringBuilder A0O = AnonymousClass000.A0O("expected ");
                            A0O.append(j4);
                            A0O.append(" bytes but received ");
                            A0O.append(j2);
                            throw new ProtocolException(A0O.toString());
                        }
                    }

                    @Override // X.AnonymousClass142, java.io.Closeable, java.lang.AutoCloseable
                    public final void close() {
                        if (this.A01) {
                            return;
                        }
                        this.A01 = true;
                        if (this.A00 > 0) {
                            throw new ProtocolException("unexpected end of stream");
                        }
                        C14G c14g = C14G.this;
                        AnonymousClass140 anonymousClass140 = this.A02;
                        C133413t c133413t = anonymousClass140.A00;
                        anonymousClass140.A00 = C133413t.A03;
                        c133413t.A02();
                        c133413t.A03();
                        c14g.A00 = 3;
                    }

                    @Override // X.AnonymousClass142, java.io.Flushable
                    public final void flush() {
                        if (this.A01) {
                            return;
                        }
                        C14G.this.A01.flush();
                    }

                    @Override // X.AnonymousClass142
                    public final C133413t A6Z() {
                        return this.A02;
                    }
                };
            }
        }
        str = AnonymousClass002.A01("state: ", i);
        throw AnonymousClass000.A0A(str);
    }

    @Override // X.AnonymousClass158
    public final void A21() {
        this.A01.flush();
    }

    @Override // X.AnonymousClass158
    public final void A25() {
        this.A01.flush();
    }

    @Override // X.AnonymousClass158
    public final C14Z A5V(boolean z) {
        int i = this.A00;
        if (i != 1 && i != 3) {
            throw AnonymousClass000.A0A(AnonymousClass002.A01("state: ", i));
        }
        try {
            C134914k A00 = C134914k.A00(this.A04.A5Y());
            C14Z c14z = new C14Z();
            c14z.A06 = A00.A02;
            int i2 = A00.A00;
            c14z.A00 = i2;
            c14z.A03 = A00.A01;
            c14z.A05 = C11650vb.A00(A00());
            if (z && i2 == 100) {
                return null;
            }
            this.A00 = 4;
            return c14z;
        } catch (EOFException e) {
            IOException A0P = C0S9.A0P(AnonymousClass000.A0E(this.A03, AnonymousClass000.A0O("unexpected end of stream on ")));
            A0P.initCause(e);
            throw A0P;
        }
    }

    @Override // X.AnonymousClass158
    public final void A71(C133313s c133313s) {
        Proxy.Type type = this.A03.A01().A0D.A01.type();
        StringBuilder A0L = AnonymousClass000.A0L();
        C0SA.A0d(c133313s.A01, A0L);
        C132713m c132713m = c133313s.A03;
        if (c132713m.A03.equals("https") || type != Proxy.Type.HTTP) {
            String A08 = c132713m.A08();
            String A09 = c132713m.A09();
            if (A09 != null) {
                A08 = AnonymousClass002.A04(A08, A09, '?');
            }
            A0L.append(A08);
        } else {
            A0L.append(c132713m);
        }
        A02(AnonymousClass000.A0G(" HTTP/1.1", A0L), c133313s.A02);
    }

    @Override // X.AnonymousClass158
    public final void cancel() {
        C14J A01 = this.A03.A01();
        if (A01 != null) {
            C132613l.A06(A01.A03);
        }
    }

    public C14G(C14H c14h, C14I c14i, AnonymousClass156 anonymousClass156, InterfaceC132413j interfaceC132413j) {
        this.A02 = c14h;
        this.A03 = c14i;
        this.A04 = interfaceC132413j;
        this.A01 = anonymousClass156;
    }

    @Override // X.AnonymousClass158
    public final AbstractC132513k A51(C14Y c14y) {
        AnonymousClass144 A01;
        int i;
        String str;
        if (C11L.A02(c14y)) {
            C11660vc c11660vc = c14y.A06;
            String A00 = c11660vc.A00("Transfer-Encoding");
            if ("chunked".equalsIgnoreCase(A00 != null ? A00 : null)) {
                final C132713m c132713m = c14y.A07.A03;
                i = this.A00;
                if (i == 4) {
                    this.A00 = 5;
                    A01 = new AbstractC135314o(c132713m, this) { // from class: X.14R
                        public long A00;
                        public boolean A01;
                        public final C132713m A02;
                        public final /* synthetic */ C14G A03;

                        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                        {
                            super(this);
                            this.A03 = this;
                            this.A00 = -1L;
                            this.A01 = true;
                            this.A02 = c132713m;
                        }

                        @Override // X.AnonymousClass144
                        public final long A5P(C13a c13a, long j) {
                            if (j < 0) {
                                throw AnonymousClass000.A09(AnonymousClass002.A00(j, "byteCount < 0: "));
                            }
                            if (super.A00) {
                                throw AnonymousClass000.A0A("closed");
                            }
                            if (!this.A01) {
                                return -1L;
                            }
                            long j2 = this.A00;
                            if (j2 == 0 || j2 == -1) {
                                if (j2 != -1) {
                                    this.A03.A04.A5Y();
                                }
                                try {
                                    C14G c14g = this.A03;
                                    InterfaceC132413j interfaceC132413j = c14g.A04;
                                    this.A00 = interfaceC132413j.A5T();
                                    String trim = interfaceC132413j.A5Y().trim();
                                    long j3 = this.A00;
                                    if (j3 < 0 || !(trim.isEmpty() || trim.startsWith(";"))) {
                                        StringBuilder A0L = AnonymousClass000.A0L();
                                        A0L.append("expected chunk size and optional extensions but was \"");
                                        A0L.append(j3);
                                        A0L.append(trim);
                                        throw new ProtocolException(AnonymousClass000.A0G("\"", A0L));
                                    }
                                    if (j3 == 0) {
                                        this.A01 = false;
                                        C11L.A01(c14g.A02.A0G, c14g.A00(), this.A02);
                                        A00(true);
                                    }
                                    if (!this.A01) {
                                        return -1L;
                                    }
                                } catch (NumberFormatException e) {
                                    throw new ProtocolException(e.getMessage());
                                }
                            }
                            long A5P = this.A03.A04.A5P(c13a, Math.min(j, this.A00));
                            if (A5P != -1) {
                                this.A00 -= A5P;
                                return A5P;
                            }
                            A00(false);
                            throw new ProtocolException("unexpected end of stream");
                        }

                        /* JADX WARN: Code restructure failed: missing block: B:8:0x0010, code lost:
                        
                            if (X.C132613l.A09(java.util.concurrent.TimeUnit.MILLISECONDS, r2, 100) == false) goto L9;
                         */
                        @Override // X.AnonymousClass144, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel, X.AnonymousClass142
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        public final void close() {
                            /*
                                r2 = this;
                                boolean r0 = r2.A00
                                if (r0 != 0) goto L19
                                boolean r0 = r2.A01
                                if (r0 == 0) goto L16
                                java.util.concurrent.TimeUnit r1 = java.util.concurrent.TimeUnit.MILLISECONDS
                                r0 = 100
                                boolean r0 = X.C132613l.A09(r1, r2, r0)     // Catch: java.io.IOException -> L12
                                if (r0 != 0) goto L16
                            L12:
                                r0 = 0
                                r2.A00(r0)
                            L16:
                                r0 = 1
                                r2.A00 = r0
                            L19:
                                return
                            */
                            throw new UnsupportedOperationException("Method not decompiled: X.C14R.close():void");
                        }
                    };
                }
                str = AnonymousClass002.A01("state: ", i);
            } else {
                String A002 = c11660vc.A00("Content-Length");
                long j = -1;
                if (A002 != null) {
                    try {
                        j = Long.parseLong(A002);
                    } catch (NumberFormatException unused) {
                    }
                    if (j != -1) {
                        A01 = A01(j);
                    }
                }
                i = this.A00;
                if (i == 4) {
                    C14I c14i = this.A03;
                    if (c14i != null) {
                        this.A00 = 5;
                        c14i.A02();
                        A01 = new AbstractC135314o() { // from class: X.14v
                            public boolean A00;

                            {
                                super(C14G.this);
                            }

                            @Override // X.AnonymousClass144
                            public final long A5P(C13a c13a, long j2) {
                                if (j2 < 0) {
                                    throw AnonymousClass000.A09(AnonymousClass002.A00(j2, "byteCount < 0: "));
                                }
                                if (super.A00) {
                                    throw AnonymousClass000.A0A("closed");
                                }
                                if (!this.A00) {
                                    long A5P = C14G.this.A04.A5P(c13a, j2);
                                    if (A5P != -1) {
                                        return A5P;
                                    }
                                    this.A00 = true;
                                    A00(true);
                                }
                                return -1L;
                            }

                            @Override // X.AnonymousClass144, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel, X.AnonymousClass142
                            public final void close() {
                                if (super.A00) {
                                    return;
                                }
                                if (!this.A00) {
                                    A00(false);
                                }
                                super.A00 = true;
                            }
                        };
                    } else {
                        str = "streamAllocation == null";
                    }
                }
                str = AnonymousClass002.A01("state: ", i);
            }
            throw AnonymousClass000.A0A(str);
        }
        A01 = A01(0L);
        return new C133913z(c14y.A06, new C13b(A01));
    }
}
