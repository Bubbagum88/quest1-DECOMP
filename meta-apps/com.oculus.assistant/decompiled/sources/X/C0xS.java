package X;

/* renamed from: X.0xS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0xS {
    public static final int A00 = (((byte) 17) | 0) | (-256);

    public static C0xK A00(int i) {
        int i2 = ((i & 16) != 0 ? (char) 2 : (char) 0) | ((i & 1) != 0 ? (char) 1 : (char) 0);
        if (i2 == 0) {
            return C0xK.SERVER;
        }
        if (i2 == 1) {
            return C0xK.DEFAULT__SERVER_RETURNED_NULL;
        }
        if (i2 == 2) {
            return C0xK.DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID;
        }
        if (i2 == 3) {
            return C0xK.DEFAULT__MISSING_SERVER_VALUE;
        }
        C0LX.A0K("MobileConfigTableUtil", "should never reach default case in getValueSource");
        return C0xK.UNKNOWN;
    }
}
