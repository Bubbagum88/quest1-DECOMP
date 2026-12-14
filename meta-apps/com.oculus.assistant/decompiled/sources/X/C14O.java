package X;

import java.io.InterruptedIOException;
import java.net.ProtocolException;
import java.util.List;

/* renamed from: X.14O, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14O implements AnonymousClass158 {
    public static final List A04;
    public static final List A05;
    public static final C13I A06;
    public static final C13I A07;
    public static final C13I A08;
    public static final C13I A09;
    public static final C13I A0A;
    public static final C13I A0B;
    public static final C13I A0C;
    public static final C13I A0D;
    public C14V A00;
    public final C14I A01;
    public final C14H A02;
    public final C14P A03;

    static {
        C13I A03 = C13I.A03("connection");
        A06 = A03;
        C13I A032 = C13I.A03("host");
        A08 = A032;
        C13I A033 = C13I.A03("keep-alive");
        A09 = A033;
        C13I A034 = C13I.A03("proxy-connection");
        A0A = A034;
        C13I A035 = C13I.A03("transfer-encoding");
        A0C = A035;
        C13I A036 = C13I.A03("te");
        A0B = A036;
        C13I A037 = C13I.A03("encoding");
        A07 = A037;
        C13I A038 = C13I.A03("upgrade");
        A0D = A038;
        A04 = C132613l.A04(A03, A032, A033, A034, A036, A035, A037, A038, C135114m.A06, C135114m.A07, C135114m.A08, C135114m.A05);
        A05 = C132613l.A04(A03, A032, A033, A034, A036, A035, A037, A038);
    }

    @Override // X.AnonymousClass158
    public final AnonymousClass142 A1k(C133313s c133313s, long j) {
        return this.A00.A01();
    }

    @Override // X.AnonymousClass158
    public final void A21() {
        this.A00.A01().close();
    }

    @Override // X.AnonymousClass158
    public final void A25() {
        this.A03.A0F.A01();
    }

    @Override // X.AnonymousClass158
    public final AbstractC132513k A51(C14Y c14y) {
        final C14U c14u = this.A00.A08;
        return new C133913z(c14y.A06, new C13b(new AnonymousClass144(c14u) { // from class: X.14n
            public final AnonymousClass144 A00;

            {
                if (c14u == null) {
                    throw AnonymousClass000.A09("delegate == null");
                }
                this.A00 = c14u;
            }

            @Override // X.AnonymousClass144
            public final long A5P(C13a c13a, long j) {
                return this.A00.A5P(c13a, j);
            }

            @Override // X.AnonymousClass144, X.AnonymousClass142
            public final C133413t A6Z() {
                return this.A00.A6Z();
            }

            @Override // X.AnonymousClass144, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel, X.AnonymousClass142
            public final void close() {
                C14O c14o = C14O.this;
                c14o.A01.A05(c14o, false);
                this.A00.close();
            }

            public final String toString() {
                return AnonymousClass002.A08(C0S9.A0f(this), "(", this.A00.toString(), ")");
            }
        }));
    }

    @Override // X.AnonymousClass158
    public final C14Z A5V(boolean z) {
        List list;
        C14V c14v = this.A00;
        synchronized (c14v) {
            if ((c14v.A06 & 1) != 1) {
                throw AnonymousClass000.A0A("servers cannot read response headers");
            }
            AnonymousClass154 anonymousClass154 = c14v.A09;
            anonymousClass154.A09();
            while (c14v.A02 == null && c14v.A03 == null) {
                try {
                    try {
                        c14v.wait();
                    } catch (InterruptedException unused) {
                        throw new InterruptedIOException();
                    }
                } catch (Throwable th) {
                    anonymousClass154.A0B();
                    throw th;
                }
            }
            anonymousClass154.A0B();
            list = c14v.A02;
            if (list == null) {
                throw new C15J(c14v.A03);
            }
            c14v.A02 = null;
        }
        C11650vb c11650vb = new C11650vb();
        int size = list.size();
        C134914k c134914k = null;
        for (int i = 0; i < size; i++) {
            C135114m c135114m = (C135114m) list.get(i);
            if (c135114m != null) {
                C13I c13i = c135114m.A01;
                String A092 = c135114m.A02.A09();
                if (c13i.equals(C135114m.A04)) {
                    c134914k = C134914k.A00(AnonymousClass002.A02("HTTP/1.1 ", A092));
                } else if (!A05.contains(c13i)) {
                    c11650vb.A03(c13i.A09(), A092);
                }
            } else if (c134914k != null && c134914k.A00 == 100) {
                c11650vb = new C11650vb();
                c134914k = null;
            }
        }
        if (c134914k == null) {
            throw new ProtocolException("Expected ':status' header not present");
        }
        C14Z c14z = new C14Z();
        c14z.A06 = AnonymousClass153.HTTP_2;
        c14z.A00 = c134914k.A00;
        c14z.A03 = c134914k.A01;
        c14z.A05 = C11650vb.A00(new C11660vc(c11650vb));
        if (z && c14z.A00 == 100) {
            return null;
        }
        return c14z;
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x00b9, code lost:
    
        if (r4.A01 == 0) goto L27;
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x0177, code lost:
    
        if (r0 == (-1)) goto L70;
     */
    @Override // X.AnonymousClass158
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A71(X.C133313s r19) {
        /*
            Method dump skipped, instructions count: 637
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C14O.A71(X.13s):void");
    }

    @Override // X.AnonymousClass158
    public final void cancel() {
        C14V c14v = this.A00;
        if (c14v != null) {
            AnonymousClass155 anonymousClass155 = AnonymousClass155.CANCEL;
            if (C14V.A00(anonymousClass155, c14v)) {
                c14v.A07.A02(anonymousClass155, c14v.A06);
            }
        }
    }

    public C14O(C14H c14h, C14I c14i, C14P c14p) {
        this.A02 = c14h;
        this.A01 = c14i;
        this.A03 = c14p;
    }
}
