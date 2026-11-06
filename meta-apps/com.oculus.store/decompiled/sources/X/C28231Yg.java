package X;

import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.quicklog.QuickEventImpl;
import com.facebook.quicklog.QuickPerformanceLoggerGKs;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.1Yg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28231Yg {
    public final AwakeTimeSinceBootClock A00;
    public final C28301Yp A01;
    public final AtomicReference<QuickEventImpl> A02 = new AtomicReference<>();
    public final QuickPerformanceLoggerGKs A03;
    public final C225113c A04;
    public final C226713s A05;

    public C28231Yg(AwakeTimeSinceBootClock awakeTimeSinceBootClock, C28381Yy c28381Yy, QuickPerformanceLoggerGKs quickPerformanceLoggerGKs, C225113c c225113c, C226713s c226713s) {
        this.A00 = awakeTimeSinceBootClock;
        this.A03 = quickPerformanceLoggerGKs;
        this.A04 = c225113c;
        this.A05 = c226713s;
        this.A01 = new C28301Yp(c28381Yy);
    }

    public static long A00(int i, int i2) {
        return (i & 4294967295L) | (i2 << 32);
    }

    public static final void A01(C28271Ym c28271Ym, QuickEventImpl quickEventImpl, String str, String str2) {
        C28371Yw c28371Yw = quickEventImpl.A0R;
        c28371Yw.A00();
        try {
            c28271Ym.A00(quickEventImpl, quickEventImpl.A0Q.A0C(str, str2));
        } finally {
            c28371Yw.A01();
        }
    }

    public static void A02(QuickEventImpl quickEventImpl, TimeUnit timeUnit, long j, short s) {
        C28371Yw c28371Yw = quickEventImpl.A0R;
        c28371Yw.A00();
        try {
            quickEventImpl.A05 = timeUnit.toNanos(j) - quickEventImpl.A07;
            quickEventImpl.A0J = s;
        } finally {
            c28371Yw.A01();
        }
    }

    public static boolean A03(QuickEventImpl quickEventImpl, long j) {
        int i;
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        long millis = j - timeUnit.toMillis(quickEventImpl.A07);
        C28311Yq c28311Yq = quickEventImpl.A0A;
        if (c28311Yq != null && (i = c28311Yq.A01) > 0) {
            millis -= timeUnit.toMillis(c28311Yq.A03[i - 1]);
        }
        return millis > quickEventImpl.A09;
    }

    public final int A04(C1YN c1yn, C28271Ym c28271Ym, QuickEventImpl quickEventImpl, String str, TimeUnit timeUnit, int i, int i2, long j, boolean z) {
        int iA00;
        boolean z2;
        C28371Yw c28371Yw = quickEventImpl.A0R;
        c28371Yw.A00();
        try {
            long nanos = timeUnit.toNanos(j) - quickEventImpl.A07;
            if (quickEventImpl.A06 == 0 || i2 == 0) {
                iA00 = quickEventImpl.A00(c1yn, str, TimeUnit.NANOSECONDS, i, nanos, z);
                c28271Ym.A01(quickEventImpl, iA00);
                z2 = false;
            } else {
                iA00 = -1;
                z2 = true;
            }
            if (z2) {
                c28371Yw.A00();
                iA00 = quickEventImpl.A00(c1yn, str, TimeUnit.NANOSECONDS, i, nanos, z);
                c28271Ym.A01(quickEventImpl, iA00);
            }
            return iA00;
        } finally {
            c28371Yw.A01();
        }
    }

    public final QuickEventImpl A05(C28271Ym c28271Ym, TimeUnit timeUnit, int i, int i2, long j) {
        QuickEventImpl quickEventImplRemove = this.A01.A00.A00.remove(Long.valueOf(A00(i, i2)));
        if (quickEventImplRemove != null) {
            C28371Yw c28371Yw = quickEventImplRemove.A0R;
            c28371Yw.A00();
            try {
                quickEventImplRemove.A05 = timeUnit.toNanos(j) - quickEventImplRemove.A07;
                quickEventImplRemove.A05 = timeUnit.toNanos(j) - quickEventImplRemove.A07;
                C28261Yl c28261Yl = c28271Ym.A02;
                if (c28261Yl != null) {
                    C28261Yl.A00(quickEventImplRemove, c28261Yl, 4, -1);
                }
            } finally {
                c28371Yw.A01();
            }
        }
        return quickEventImplRemove;
    }

    public final void A06(C28271Ym c28271Ym, String str, int i, int i2) {
        QuickEventImpl quickEventImplA00;
        long jA00 = A00(i, i2);
        C28301Yp c28301Yp = this.A01;
        if (!c28301Yp.A01(c28271Ym, jA00) || (quickEventImplA00 = c28301Yp.A00(jA00)) == null) {
            return;
        }
        try {
            C28371Yw c28371Yw = quickEventImplA00.A0R;
            c28371Yw.A00();
            if (AbstractC28361Yv.A00(c28271Ym, quickEventImplA00)) {
                quickEventImplA00.A0S.add(str);
            }
            c28371Yw.A01();
        } catch (Throwable th) {
            quickEventImplA00.A0R.A01();
            throw th;
        }
    }
}
