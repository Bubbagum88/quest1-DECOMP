package X;

import android.content.Context;
import java.io.File;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1K8, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1K8 {
    public static C1M2 A00;

    public static final C1M3 A00(Context context) {
        C1M3 c1m3 = new C1M3();
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        c1m3.A01 = AbstractC25731Ku.A03(timeUnit, 0L);
        c1m3.A03 = AbstractC25731Ku.A03(timeUnit, 0L);
        c1m3.A04 = AbstractC25731Ku.A03(timeUnit, 0L);
        c1m3.A0I = new C25771Kz();
        c1m3.A0F = new C1MI(new File(context.getCacheDir(), "http-cache"));
        c1m3.A0E = null;
        return c1m3;
    }

    public static final C1M2 A01() {
        C1M2 c1m2 = A00;
        if (c1m2 != null) {
            return c1m2;
        }
        C1M3 c1m3 = new C1M3();
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        c1m3.A01 = AbstractC25731Ku.A03(timeUnit, 0L);
        c1m3.A03 = AbstractC25731Ku.A03(timeUnit, 0L);
        c1m3.A04 = AbstractC25731Ku.A03(timeUnit, 0L);
        c1m3.A0I = new C25771Kz();
        C1M2 c1m22 = new C1M2(c1m3);
        A00 = c1m22;
        return c1m22;
    }
}
