package X;

import android.os.SystemClock;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import java.util.Deque;

/* renamed from: X.0Di, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC03100Di {
    public int A00;
    public int A01;
    public long A03;
    public C10180cb A04 = new C10180cb();
    public C03110Dj A05 = new C03110Dj(C0W8.A00);
    public long A02 = -1;

    public final synchronized long A01() {
        return this.A02;
    }

    public synchronized void A02(AbrContextAwareConfiguration abrContextAwareConfiguration, C03130Dl c03130Dl, boolean z, boolean z2) {
        this.A01++;
        long j = c03130Dl.A05;
        if (j > 0 && !c03130Dl.A0A && !c03130Dl.A0B) {
            long j2 = c03130Dl.A00;
            long j3 = c03130Dl.A04;
            long j4 = j2 - j3;
            long j5 = j4 + c03130Dl.A01;
            long j6 = j + j5 + j3;
            long j7 = j5 > 0 ? (c03130Dl.A02 * 8000) / j5 : 0L;
            int i = c03130Dl.A02;
            int iSqrt = i > 0 ? (int) Math.sqrt(i) : 0;
            long j8 = i;
            C03110Dj c03110Dj = this.A05;
            long j9 = c03130Dl.A09;
            long j10 = c03130Dl.A03;
            synchronized (c03110Dj) {
                if (j4 > 0 && j5 > j4 && j8 > 0) {
                    if (z) {
                        try {
                            Deque<C03170Dp> deque = c03110Dj.A04;
                            deque.add(new C03170Dp(j4, j8, SystemClock.elapsedRealtime(), j9, !deque.isEmpty() ? j4 - deque.getLast().A02 : 0L));
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                    if (z2) {
                        long j11 = (8000 * j8) / (j5 - j4);
                        Deque<C03160Do> deque2 = c03110Dj.A03;
                        deque2.add(new C03160Do(j11, j8, SystemClock.elapsedRealtime(), j10, deque2.isEmpty() ? 0L : j11 - deque2.getLast().A00));
                    }
                    C03110Dj.A00(c03110Dj);
                    c03110Dj.A01 = true;
                }
            }
            if (z && z2) {
                try {
                    this.A03 = (long) Math.max(this.A03, j6);
                    if (j7 > 0) {
                        this.A04.A01(iSqrt, j7);
                        float fA00 = this.A04.A00();
                        this.A02 = Float.isNaN(fA00) ? -1L : (long) fA00;
                        this.A00++;
                    }
                } catch (Throwable th2) {
                    throw th2;
                }
            }
        }
    }
}
