package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.math.RoundingMode;

/* renamed from: X.0YU, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0YU {
    public static int A00(RoundingMode roundingMode, int i) {
        int i2 = i / 8;
        int i3 = i - (i2 * 8);
        if (i3 == 0) {
            return i2;
        }
        int i4 = ((i ^ 8) >> 31) | 1;
        switch (C0YT.A00[roundingMode.ordinal()]) {
            case 1:
                throw new ArithmeticException("mode was UNNECESSARY, but rounding was necessary");
            case 2:
                return i2;
            case 3:
                if (i4 >= 0) {
                    return i2;
                }
                break;
            case 4:
                break;
            case 5:
                if (i4 <= 0) {
                    return i2;
                }
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
            case 7:
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                int iAbs = Math.abs(i3);
                int iAbs2 = iAbs - (Math.abs(8) - iAbs);
                if (iAbs2 == 0 || iAbs2 <= 0) {
                    return i2;
                }
                break;
            default:
                throw new AssertionError();
        }
        return i2 + i4;
    }
}
