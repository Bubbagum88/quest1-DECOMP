package kotlin;

import com.google.common.annotations.GwtCompatible;

@GwtCompatible
/* renamed from: X.0jr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04530jr {
    public static int A00(double d, int i) {
        int iMax = Math.max(i, 2);
        int iHighestOneBit = Integer.highestOneBit(iMax);
        if (iMax <= ((int) (d * iHighestOneBit))) {
            return iHighestOneBit;
        }
        int i2 = iHighestOneBit << 1;
        if (i2 <= 0) {
            return 1073741824;
        }
        return i2;
    }

    public static int A01(int i) {
        return (int) (Integer.rotateLeft((int) (i * (-862048943)), 15) * 461845907);
    }
}
