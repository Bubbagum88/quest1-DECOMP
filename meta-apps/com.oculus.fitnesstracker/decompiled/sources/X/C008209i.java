package X;

import com.facebook.react.uimanager.BaseViewManager;

/* renamed from: X.09i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C008209i {
    public float A00;
    public float A01;
    public int A02;
    public int A03;
    public int A04;
    public long A06 = Long.MIN_VALUE;
    public long A07 = -1;
    public long A05 = 0;

    public static float A00(C008209i c008209i, long j) {
        if (j < c008209i.A06) {
            return BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        }
        long j2 = c008209i.A07;
        if (j2 < 0 || j < j2) {
            float f = (j - r3) / c008209i.A04;
            if (f > 1.0f) {
                f = 1.0f;
            } else if (f < BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                f = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
            }
            return f * 0.5f;
        }
        float f2 = c008209i.A00;
        float f3 = 1.0f - f2;
        float f4 = (j - j2) / c008209i.A02;
        if (f4 > 1.0f) {
            f4 = 1.0f;
        } else if (f4 < BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
            f4 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        }
        return f3 + (f2 * f4);
    }
}
