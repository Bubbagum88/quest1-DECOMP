package X;

import java.io.IOException;
import java.net.Socket;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1M7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1M7 {
    public Object A00;
    public C1K2 A01;
    public C1MU A02;
    public C26141Ml A03;
    public C1M9 A04;
    public boolean A05;
    public boolean A06;
    public boolean A07;
    public boolean A08;
    public boolean A09;
    public final C1OI A0A;
    public final C1M2 A0B;
    public final C1M4 A0C;
    public final C1MG A0D;
    public final C1ON A0E;

    public C1M7(C1M2 c1m2, C1M4 c1m4) {
        C1OD c1od = new C1OD(this);
        this.A0E = c1od;
        this.A0B = c1m2;
        this.A0D = c1m2.A0J.A00;
        this.A0C = c1m4;
        this.A0A = c1m2.A0N.A3D();
        c1od.A05(TimeUnit.MILLISECONDS, c1m2.A00);
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x002d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.io.IOException A00(java.io.IOException r4, X.C1M7 r5, boolean r6) throws java.io.IOException {
        /*
            X.1MG r3 = r5.A0D
            monitor-enter(r3)
            if (r6 == 0) goto L11
            X.1MU r0 = r5.A02     // Catch: java.lang.Throwable -> L4e
            if (r0 == 0) goto L11
            java.lang.String r1 = "cannot release connection while it is in use"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException     // Catch: java.lang.Throwable -> L4e
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L4e
            throw r0     // Catch: java.lang.Throwable -> L4e
        L11:
            X.1M9 r0 = r5.A04     // Catch: java.lang.Throwable -> L4e
            r2 = 0
            if (r0 == 0) goto L24
            X.1MU r0 = r5.A02     // Catch: java.lang.Throwable -> L4e
            if (r0 != 0) goto L24
            if (r6 != 0) goto L20
            boolean r0 = r5.A07     // Catch: java.lang.Throwable -> L4e
            if (r0 == 0) goto L24
        L20:
            java.net.Socket r2 = r5.A03()     // Catch: java.lang.Throwable -> L4e
        L24:
            boolean r0 = r5.A07     // Catch: java.lang.Throwable -> L4e
            if (r0 == 0) goto L2d
            X.1MU r1 = r5.A02     // Catch: java.lang.Throwable -> L4e
            r0 = 1
            if (r1 == 0) goto L2e
        L2d:
            r0 = 0
        L2e:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L4e
            X.AbstractC25731Ku.A0C(r2)
            if (r0 == 0) goto L4d
            boolean r0 = r5.A08
            if (r0 != 0) goto L4d
            X.1ON r0 = r5.A0E
            boolean r0 = r0.A09()
            if (r0 == 0) goto L4d
            java.lang.String r1 = "timeout"
            java.io.InterruptedIOException r0 = new java.io.InterruptedIOException
            r0.<init>(r1)
            if (r4 == 0) goto L4c
            r0.initCause(r4)
        L4c:
            return r0
        L4d:
            return r4
        L4e:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L4e
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1M7.A00(java.io.IOException, X.1M7, boolean):java.io.IOException");
    }

    public final IOException A01(IOException iOException) {
        synchronized (this.A0D) {
            this.A07 = true;
        }
        return A00(iOException, this, false);
    }

    public final IOException A02(IOException iOException, C1MU c1mu, boolean z, boolean z2) {
        boolean z3;
        synchronized (this.A0D) {
            C1MU c1mu2 = this.A02;
            if (c1mu != c1mu2) {
                return iOException;
            }
            boolean z4 = true;
            if (z) {
                z3 = !this.A05;
                this.A05 = true;
            } else {
                z3 = false;
            }
            if (z2) {
                if (!this.A06) {
                    z3 = true;
                }
                this.A06 = true;
            }
            if (this.A05 && this.A06 && z3) {
                c1mu2.A04.A2p().A03++;
                this.A02 = null;
            } else {
                z4 = false;
            }
            return z4 ? A00(iOException, this, false) : iOException;
        }
    }

    public final Socket A03() {
        int size = this.A04.A0D.size();
        int i = 0;
        while (true) {
            if (i >= size) {
                break;
            }
            if (this.A04.A0D.get(i).get() != this) {
                i++;
            } else if (i != -1) {
                C1M9 c1m9 = this.A04;
                c1m9.A0D.remove(i);
                this.A04 = null;
                if (c1m9.A0D.isEmpty()) {
                    c1m9.A04 = System.nanoTime();
                    C1MG c1mg = this.A0D;
                    if (c1m9.A0C || c1mg.A01 == 0) {
                        c1mg.A04.remove(c1m9);
                        return c1m9.A06;
                    }
                    c1mg.notifyAll();
                }
                return null;
            }
        }
        throw new IllegalStateException();
    }

    public final void A04() {
        C1MU c1mu;
        C1M9 c1m9;
        synchronized (this.A0D) {
            this.A09 = true;
            c1mu = this.A02;
            C26141Ml c26141Ml = this.A03;
            if (c26141Ml == null || (c1m9 = c26141Ml.A01) == null) {
                c1m9 = this.A04;
            }
        }
        if (c1mu != null) {
            c1mu.A04.cancel();
        } else if (c1m9 != null) {
            AbstractC25731Ku.A0C(c1m9.A05);
        }
    }

    public final void A05() {
        synchronized (this.A0D) {
            if (this.A07) {
                throw new IllegalStateException();
            }
            this.A02 = null;
        }
    }

    public final boolean A06() {
        boolean z;
        synchronized (this.A0D) {
            z = this.A09;
        }
        return z;
    }
}
