package X;

import android.os.SystemClock;

/* renamed from: X.05x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C013205x {
    public boolean A00;
    public final C0W8 A01;

    public C013205x(C0W8 c0w8) {
        this.A01 = c0w8;
    }

    public final synchronized void A00() {
        boolean z = false;
        while (!this.A00) {
            try {
                wait();
            } catch (InterruptedException unused) {
                z = true;
            }
        }
        if (z) {
            Thread.currentThread().interrupt();
        }
    }

    public final synchronized void A01() {
        this.A00 = false;
    }

    public final synchronized boolean A02() {
        if (this.A00) {
            return false;
        }
        this.A00 = true;
        notifyAll();
        return true;
    }

    public final synchronized boolean A03(long j) {
        boolean z;
        if (j <= 0) {
            z = this.A00;
        } else {
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            long j2 = j + jElapsedRealtime;
            if (j2 < jElapsedRealtime) {
                A00();
            } else {
                boolean z2 = false;
                while (!this.A00 && jElapsedRealtime < j2) {
                    try {
                        wait(j2 - jElapsedRealtime);
                    } catch (InterruptedException unused) {
                        z2 = true;
                    }
                    jElapsedRealtime = SystemClock.elapsedRealtime();
                }
                if (z2) {
                    Thread.currentThread().interrupt();
                }
            }
            z = this.A00;
        }
        return z;
    }

    public C013205x() {
        this(C0W8.A00);
    }
}
