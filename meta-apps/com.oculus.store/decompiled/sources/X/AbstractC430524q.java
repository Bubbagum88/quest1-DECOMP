package X;

/* renamed from: X.24q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC430524q {
    public static int A00(int i) {
        if (i == 1) {
            return 0;
        }
        int i2 = 2;
        if (i == 2) {
            return 1;
        }
        if (i != 4) {
            i2 = 8;
            if (i == 8) {
                return 3;
            }
            if (i == 16) {
                return 4;
            }
            if (i == 32) {
                return 5;
            }
            if (i == 64) {
                return 6;
            }
            if (i == 128) {
                return 7;
            }
            if (i != 256) {
                if (i == 512) {
                    return 9;
                }
                throw AbstractC10410d4.A00("type needs to be >= FIRST and <= LAST, type=", i);
            }
        }
        return i2;
    }
}
