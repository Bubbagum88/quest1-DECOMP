package X;

import android.os.SystemClock;

/* renamed from: X.00D, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00D {
    public final int A02;
    public final int A03;
    public final long A04;
    public final long A05;
    public final long A06;
    public final long A07;
    public final long A08;
    public long A01 = -1;
    public long A00 = -1;

    public C00D(int i, int i2, long j, long j2, long j3, long j4, long j5) {
        this.A02 = i;
        this.A04 = j;
        this.A03 = i2;
        this.A07 = j2;
        this.A08 = j3;
        this.A05 = j4;
        this.A06 = j5;
    }

    public static boolean A00(C00A c00a, C00D c00d, String str) {
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        long j = c00d.A01;
        if (j <= 0 || jElapsedRealtime - j >= c00d.A05) {
            c00d.A01 = jElapsedRealtime;
            int i = c00d.A03;
            boolean zA03 = i > 0 ? c00a.A03(i, c00d.A07) : false;
            boolean zA02 = c00a.A02();
            StringBuilder sbA0r = AnonymousClass001.A0r("cancel_load reason=", str);
            sbA0r.append(" canceled=");
            sbA0r.append(zA02);
            sbA0r.append(" floorW=");
            sbA0r.append(i);
            sbA0r.append(" floorApplied=");
            sbA0r.append(zA03);
            c00a.A01(sbA0r.toString());
            if (zA02 || zA03) {
                return true;
            }
        }
        return false;
    }
}
