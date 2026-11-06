package X;

import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.quicklog.QuickPerformanceLoggerGKs;

/* renamed from: X.1Ym, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28271Ym {
    public static final C28271Ym A07 = new C28271Ym();
    public final AwakeTimeSinceBootClock A00;
    public final C1Z1 A01;
    public final C28261Yl A02;
    public final QuickPerformanceLoggerGKs A03;
    public final ExecutorC18190sK A04;
    public final C226713s A05;
    public final InterfaceC28321Yr[] A06;

    public C28271Ym(AwakeTimeSinceBootClock awakeTimeSinceBootClock, QuickPerformanceLoggerGKs quickPerformanceLoggerGKs, ExecutorC18190sK executorC18190sK, C226713s c226713s, InterfaceC28321Yr[] interfaceC28321YrArr) {
        C12060fs.A0P(c226713s, 5);
        this.A00 = awakeTimeSinceBootClock;
        this.A06 = interfaceC28321YrArr;
        this.A05 = c226713s;
        this.A03 = quickPerformanceLoggerGKs;
        this.A04 = executorC18190sK;
        this.A02 = new C28261Yl(awakeTimeSinceBootClock, c226713s, interfaceC28321YrArr);
        this.A01 = new C1Z1(c226713s, interfaceC28321YrArr);
    }

    public final void A00(C1ZC c1zc, int i) {
        C28261Yl c28261Yl = this.A02;
        if (c28261Yl != null) {
            C28261Yl.A00(c1zc, c28261Yl, 5, i);
        }
    }

    public final void A01(C1ZC c1zc, int i) {
        C28261Yl c28261Yl = this.A02;
        if (c28261Yl != null) {
            C28261Yl.A00(c1zc, c28261Yl, 7, i);
        }
    }

    public final boolean A02(C1Z8 c1z8, int i) {
        C1Z1 c1z1 = this.A01;
        if (c1z1 != null) {
            return (c1z1.A02(i, 0) == 0 && (c1z8 == null || c1z1.A02(c1z8.A00, 0) == 0)) ? false : true;
        }
        return false;
    }

    public final boolean A03(C1Z8 c1z8, int i, int i2) {
        C1Z1 c1z1;
        C28261Yl c28261Yl = this.A02;
        if (c28261Yl == null || (c1z1 = this.A01) == null) {
            return false;
        }
        return (c28261Yl.A02(i, i2) == 0 && (c1z8 == null || c28261Yl.A02(c1z8.A00, i2) == 0) && c1z1.A02(i, 0) == 0 && (c1z8 == null || c1z1.A02(c1z8.A00, 0) == 0)) ? false : true;
    }

    public C28271Ym() {
        this.A00 = null;
        this.A06 = null;
        this.A05 = null;
        this.A02 = null;
        this.A01 = null;
        this.A03 = null;
        this.A04 = null;
    }
}
