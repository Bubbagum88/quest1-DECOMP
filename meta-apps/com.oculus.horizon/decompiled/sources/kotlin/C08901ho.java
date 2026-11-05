package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1ho, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08901ho {
    public static final int A00 = (((byte) 17) | 0) | (-256);

    public static C1gk A00(int i) {
        int i2 = ((i & 16) != 0 ? (char) 2 : (char) 0) | ((i & 1) != 0 ? (char) 1 : (char) 0);
        if (i2 == 0) {
            return C1gk.SERVER;
        }
        if (i2 == 1) {
            return C1gk.DEFAULT__SERVER_RETURNED_NULL;
        }
        if (i2 == 2) {
            return C1gk.DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID;
        }
        if (i2 == 3) {
            return C1gk.DEFAULT__MISSING_SERVER_VALUE;
        }
        C0Qr.A0G("MobileConfigTableUtil", "should never reach default case in getValueSource");
        return C1gk.UNKNOWN;
    }
}
