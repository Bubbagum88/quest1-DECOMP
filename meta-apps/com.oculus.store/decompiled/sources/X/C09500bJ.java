package X;

import android.os.SystemClock;
import java.lang.Exception;

/* renamed from: X.0bJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09500bJ<T extends Exception> {
    public long A00;
    public long A01;
    public T A02;

    public final void A00() {
        this.A02 = null;
        this.A01 = 0L;
        this.A00 = 0L;
    }

    public final void A01(T t) {
        T t2;
        boolean zA1L;
        if (C07Q.A03(C07O.A0T)) {
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            if (this.A02 == null) {
                this.A02 = t;
            }
            if (this.A01 == 0) {
                synchronized (C09270aw.A0q) {
                    zA1L = AnonymousClass002.A1L(C09270aw.A0n);
                }
                if (!zA1L) {
                    this.A01 = 200 + jElapsedRealtime;
                }
            }
            long j = this.A01;
            if (j == 0 || jElapsedRealtime < j) {
                this.A00 = jElapsedRealtime + 50;
                return;
            }
            t2 = this.A02;
        } else {
            long jElapsedRealtime2 = SystemClock.elapsedRealtime();
            t2 = this.A02;
            if (t2 == null) {
                this.A02 = t;
                t2 = t;
                this.A01 = 100 + jElapsedRealtime2;
            }
            if (jElapsedRealtime2 < this.A01) {
                return;
            }
        }
        if (t2 != t) {
            Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(t2, t);
        }
        T t3 = this.A02;
        A00();
        throw t3;
    }

    public final boolean A02() {
        boolean z;
        if (C07Q.A03(C07O.A0T) && this.A02 != null) {
            synchronized (C09270aw.A0q) {
                z = C09270aw.A0n > 0;
            }
            if (z || SystemClock.elapsedRealtime() < this.A00) {
                return true;
            }
        }
        return false;
    }
}
