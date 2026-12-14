package X;

import java.io.InterruptedIOException;

/* renamed from: X.14U, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14U implements AnonymousClass144 {
    public boolean A00;
    public boolean A01;
    public final long A02;
    public final /* synthetic */ C14V A05;
    public final C13a A04 = new C13a();
    public final C13a A03 = new C13a();

    public C14U(C14V c14v, long j) {
        this.A05 = c14v;
        this.A02 = j;
    }

    @Override // X.AnonymousClass144
    public final long A5P(C13a c13a, long j) {
        C13a c13a2;
        if (j < 0) {
            throw AnonymousClass000.A09(AnonymousClass002.A00(j, "byteCount < 0: "));
        }
        C14V c14v = this.A05;
        synchronized (c14v) {
            AnonymousClass154 anonymousClass154 = c14v.A09;
            anonymousClass154.A09();
            while (true) {
                try {
                    c13a2 = this.A03;
                    if (c13a2.A00 != 0 || this.A01 || this.A00 || c14v.A03 != null) {
                        break;
                    }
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
            if (this.A00) {
                throw C0S9.A0P("stream closed");
            }
            AnonymousClass155 anonymousClass155 = c14v.A03;
            if (anonymousClass155 != null) {
                throw new C15J(anonymousClass155);
            }
            long j2 = c13a2.A00;
            if (j2 == 0) {
                return -1L;
            }
            long A5P = c13a2.A5P(c13a, Math.min(j, j2));
            long j3 = c14v.A00 + A5P;
            c14v.A00 = j3;
            C14P c14p = c14v.A07;
            C15N c15n = c14p.A04;
            if (j3 >= c15n.A00() / 2) {
                int i = c14v.A06;
                C14P.A0H.execute(new C15K(c14p, C0S9.A1Z(c14p.A09, i), i, j3));
                c14v.A00 = 0L;
            }
            synchronized (c14p) {
                long j4 = c14p.A00 + A5P;
                c14p.A00 = j4;
                if (j4 >= c15n.A00() / 2) {
                    C14P.A0H.execute(new C15K(c14p, C0S9.A1Z(c14p.A09, 0), 0, j4));
                    c14p.A00 = 0L;
                }
            }
            return A5P;
        }
    }

    @Override // X.AnonymousClass144, X.AnonymousClass142
    public final C133413t A6Z() {
        return this.A05.A09;
    }

    @Override // X.AnonymousClass144, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel, X.AnonymousClass142
    public final void close() {
        C14V c14v = this.A05;
        synchronized (c14v) {
            this.A00 = true;
            this.A03.A07();
            c14v.notifyAll();
        }
        c14v.A02();
    }
}
