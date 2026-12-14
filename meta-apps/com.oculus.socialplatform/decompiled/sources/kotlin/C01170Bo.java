package kotlin;

import com.oculus.qplclient.Utils;

/* renamed from: X.0Bo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C01170Bo {
    public float A00;
    public float A01;
    public int A02;
    public int A03;
    public int A04;
    public long A06 = Long.MIN_VALUE;
    public long A07 = -1;
    public long A05 = 0;

    public static float A00(C01170Bo c01170Bo, long j) {
        if (j < c01170Bo.A06) {
            return Utils.MEMORY_PRESSURE_0;
        }
        long j2 = c01170Bo.A07;
        if (j2 < 0 || j < j2) {
            float f = (j - r3) / c01170Bo.A04;
            if (f > 1.0f) {
                f = 1.0f;
            } else if (f < Utils.MEMORY_PRESSURE_0) {
                f = Utils.MEMORY_PRESSURE_0;
            }
            return f * 0.5f;
        }
        float f2 = c01170Bo.A00;
        float f3 = 1.0f - f2;
        float f4 = (j - j2) / c01170Bo.A02;
        if (f4 > 1.0f) {
            f4 = 1.0f;
        } else if (f4 < Utils.MEMORY_PRESSURE_0) {
            f4 = Utils.MEMORY_PRESSURE_0;
        }
        return f3 + (f2 * f4);
    }
}
