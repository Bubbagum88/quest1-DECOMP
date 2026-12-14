package X;

/* renamed from: X.12D, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C12D {
    public static final boolean A00(C10870rT c10870rT, int i, int i2) {
        int i3;
        int i4;
        int i5 = (int) (i * 1.3333334f);
        if (c10870rT == null) {
            if (i5 < 2048.0f) {
                return false;
            }
            i3 = (int) (i2 * 1.3333334f);
            i4 = AbstractC06960gs.FLAG_MOVED;
        } else {
            if (i5 < c10870rT.A01) {
                return false;
            }
            i3 = (int) (i2 * 1.3333334f);
            i4 = c10870rT.A00;
        }
        return i3 >= i4;
    }

    public static final boolean A01(C10870rT c10870rT, C11Z c11z) {
        int i;
        int i2;
        if (c11z == null) {
            return false;
        }
        C11Z.A04(c11z);
        int i3 = c11z.A02;
        if (i3 == 90 || i3 == 270) {
            C11Z.A04(c11z);
            i = c11z.A01;
            C11Z.A04(c11z);
            i2 = c11z.A05;
        } else {
            C11Z.A04(c11z);
            i = c11z.A05;
            C11Z.A04(c11z);
            i2 = c11z.A01;
        }
        return A00(c10870rT, i, i2);
    }
}
