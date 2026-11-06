package X;

import java.io.IOException;
import java.util.ArrayDeque;
import java.util.Deque;

/* renamed from: X.1MW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1MW {
    public long A00;
    public long A01 = 0;
    public IOException A02;
    public C1NN A03;
    public boolean A04;
    public final int A05;
    public final Deque<C1K1> A06;
    public final C1MO A07;
    public final C26041Mb A08;
    public final C1MV A09;
    public final C26251Mw A0A;
    public final C26251Mw A0B;

    public C1MW(C1K1 c1k1, C1MO c1mo, int i, boolean z, boolean z2) {
        ArrayDeque arrayDeque = new ArrayDeque();
        this.A06 = arrayDeque;
        this.A0A = new C26251Mw(this);
        this.A0B = new C26251Mw(this);
        this.A05 = i;
        this.A07 = c1mo;
        this.A00 = c1mo.A0L.A00();
        C1MV c1mv = new C1MV(this, c1mo.A0A.A00());
        this.A09 = c1mv;
        C26041Mb c26041Mb = new C26041Mb(this);
        this.A08 = c26041Mb;
        c1mv.A02 = z2;
        c26041Mb.A01 = z;
        if (c1k1 != null) {
            arrayDeque.add(c1k1);
        }
        if ((this.A05 & 1) == 1) {
            if (c1k1 != null) {
                throw new IllegalStateException("locally-initiated streams shouldn't have headers yet");
            }
        } else if (c1k1 == null) {
            throw new IllegalStateException("remotely-initiated streams should have headers");
        }
    }

    private boolean A00(IOException iOException, C1NN c1nn) {
        synchronized (this) {
            if (this.A03 != null || (this.A09.A02 && this.A08.A01)) {
                return false;
            }
            this.A03 = c1nn;
            this.A02 = iOException;
            notifyAll();
            this.A07.A03(this.A05);
            return true;
        }
    }

    public final C26041Mb A01() {
        synchronized (this) {
            if (!this.A04 && (this.A05 & 1) != 1) {
                throw new IllegalStateException("reply before requesting the sink");
            }
        }
        return this.A08;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0017  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02() {
        /*
            r2 = this;
            monitor-enter(r2)
            X.1MV r1 = r2.A09     // Catch: java.lang.Throwable -> L30
            boolean r0 = r1.A02     // Catch: java.lang.Throwable -> L30
            if (r0 != 0) goto L17
            boolean r0 = r1.A01     // Catch: java.lang.Throwable -> L30
            if (r0 == 0) goto L17
            X.1Mb r1 = r2.A08     // Catch: java.lang.Throwable -> L30
            boolean r0 = r1.A01     // Catch: java.lang.Throwable -> L30
            if (r0 != 0) goto L15
            boolean r0 = r1.A00     // Catch: java.lang.Throwable -> L30
            if (r0 == 0) goto L17
        L15:
            r1 = 1
            goto L18
        L17:
            r1 = 0
        L18:
            boolean r0 = r2.A07()     // Catch: java.lang.Throwable -> L30
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L30
            if (r1 == 0) goto L26
            X.1NN r1 = X.C1NN.CANCEL
            r0 = 0
            r2.A04(r0, r1)
        L25:
            return
        L26:
            if (r0 != 0) goto L25
            X.1MO r1 = r2.A07
            int r0 = r2.A05
            r1.A03(r0)
            return
        L30:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L30
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1MW.A02():void");
    }

    public final void A03() throws IOException {
        C26041Mb c26041Mb = this.A08;
        if (c26041Mb.A00) {
            throw new IOException("stream closed");
        }
        if (c26041Mb.A01) {
            throw new IOException("stream finished");
        }
        C1NN c1nn = this.A03;
        if (c1nn != null) {
            IOException iOException = this.A02;
            if (iOException != null) {
                throw iOException;
            }
            throw new C26481Nu(c1nn);
        }
    }

    public final void A04(IOException iOException, C1NN c1nn) {
        if (A00(iOException, c1nn)) {
            C1MO c1mo = this.A07;
            c1mo.A0J.A03(c1nn, this.A05);
        }
    }

    public final void A05(C1K1 c1k1, boolean z) {
        boolean zA07;
        synchronized (this) {
            if (this.A04 && z) {
                this.A09.A00 = c1k1;
            } else {
                this.A04 = true;
                this.A06.add(c1k1);
                if (z) {
                }
                zA07 = A07();
                notifyAll();
            }
            this.A09.A02 = true;
            zA07 = A07();
            notifyAll();
        }
        if (zA07) {
            return;
        }
        this.A07.A03(this.A05);
    }

    public final void A06(C1NN c1nn) {
        if (A00(null, c1nn)) {
            this.A07.A07(c1nn, this.A05);
        }
    }

    public final synchronized boolean A07() {
        if (this.A03 == null) {
            C1MV c1mv = this.A09;
            if (c1mv.A02 || c1mv.A01) {
                C26041Mb c26041Mb = this.A08;
                if (c26041Mb.A01 || c26041Mb.A00) {
                    if (this.A04) {
                    }
                }
            }
            return true;
        }
        return false;
    }
}
