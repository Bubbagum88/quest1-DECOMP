package X;

import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.08x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C011808x {
    public float A00;
    public float A01;
    public int A02;
    public int A03;
    public int A04;
    public long A06 = Long.MIN_VALUE;
    public long A07 = -1;
    public long A05 = 0;

    public static float A00(C011808x c011808x, long j) {
        if (j < c011808x.A06) {
            return RecyclerView.DECELERATION_RATE;
        }
        long j2 = c011808x.A07;
        if (j2 < 0 || j < j2) {
            float f = (j - r3) / c011808x.A04;
            if (f > 1.0f) {
                f = 1.0f;
            } else if (f < RecyclerView.DECELERATION_RATE) {
                f = RecyclerView.DECELERATION_RATE;
            }
            return f * 0.5f;
        }
        float f2 = c011808x.A00;
        float f3 = 1.0f - f2;
        float f4 = (j - j2) / c011808x.A02;
        if (f4 > 1.0f) {
            f4 = 1.0f;
        } else if (f4 < RecyclerView.DECELERATION_RATE) {
            f4 = RecyclerView.DECELERATION_RATE;
        }
        return f3 + (f2 * f4);
    }
}
