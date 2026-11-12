package X;

/* renamed from: X.2d6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51242d6 extends AbstractC51272d9 {
    public static int[] A00 = new int[2];

    public static void A00(int[] iArr, float f, int i, int i2, int i3, int i4, int i5) {
        int i6;
        int i7;
        int i8 = i2 - i;
        int i9 = i4 - i3;
        if (i5 != -1) {
            if (i5 != 0) {
                i7 = (int) ((i8 * f) + 0.5f);
                iArr[0] = i8;
                iArr[1] = i7;
                return;
            } else {
                i6 = (int) ((i9 * f) + 0.5f);
                iArr[0] = i6;
                iArr[1] = i9;
            }
        }
        i6 = (int) ((i9 * f) + 0.5f);
        i7 = (int) ((i8 / f) + 0.5f);
        if (i6 > i8) {
            if (i7 > i9) {
                return;
            }
            iArr[0] = i8;
            iArr[1] = i7;
            return;
        }
        iArr[0] = i6;
        iArr[1] = i9;
    }

    public final void A0H() {
        this.A09 = false;
        C51332dF c51332dF = this.A04;
        c51332dF.A01();
        c51332dF.A0B = false;
        C51332dF c51332dF2 = this.A03;
        c51332dF2.A01();
        c51332dF2.A0B = false;
        this.A05.A0B = false;
    }

    public final String toString() {
        return AbstractC10410d4.A0G("HorizontalRun ", this.A02.A0n);
    }
}
