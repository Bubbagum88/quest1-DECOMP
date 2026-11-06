package X;

import java.util.concurrent.TimeUnit;

/* renamed from: X.1K7, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1K7 {
    public static final C1M2 A00;
    public static final C1M2 A01;

    static {
        C1M3 c1m3 = new C1M3(C1K8.A01());
        C1M6 c1m6 = new C1M6();
        synchronized (c1m6) {
            c1m6.A00 = 32;
        }
        C1M6.A01(c1m6);
        synchronized (c1m6) {
            c1m6.A01 = 32;
        }
        C1M6.A01(c1m6);
        c1m3.A0J = c1m6;
        c1m3.A0H = new C1OB();
        TimeUnit timeUnit = TimeUnit.SECONDS;
        c1m3.A01 = AbstractC25731Ku.A03(timeUnit, 5L);
        c1m3.A04 = AbstractC25731Ku.A03(TimeUnit.MILLISECONDS, 0L);
        c1m3.A03 = AbstractC25731Ku.A03(TimeUnit.MINUTES, 0L);
        C1M2 c1m2 = new C1M2(c1m3);
        A00 = c1m2;
        C1M3 c1m32 = new C1M3(c1m2);
        c1m32.A01 = AbstractC25731Ku.A03(timeUnit, 10L);
        c1m32.A04 = AbstractC25731Ku.A03(timeUnit, 10L);
        A01 = new C1M2(c1m32);
    }
}
