package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Fs, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Fs {
    public static final int A00 = (((byte) 17) | 0) | (-256);

    public static EnumC01830Ph A00(int i) {
        int i2 = ((i & 16) != 0 ? (char) 2 : (char) 0) | ((i & 1) != 0 ? (char) 1 : (char) 0);
        if (i2 == 0) {
            return EnumC01830Ph.SERVER;
        }
        if (i2 == 1) {
            return EnumC01830Ph.DEFAULT__SERVER_RETURNED_NULL;
        }
        if (i2 == 2) {
            return EnumC01830Ph.DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID;
        }
        if (i2 == 3) {
            return EnumC01830Ph.DEFAULT__MISSING_SERVER_VALUE;
        }
        C0LP.A00();
        return EnumC01830Ph.UNKNOWN;
    }
}
