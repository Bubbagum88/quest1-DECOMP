package kotlin;

/* renamed from: X.4hu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes3.dex */
public final class C17834hu extends AbstractC17864hx {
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

    public final void A0G() {
        this.A09 = false;
        C17884hz c17884hz = this.A05;
        c17884hz.A01();
        c17884hz.A0B = false;
        C17884hz c17884hz2 = this.A04;
        c17884hz2.A01();
        c17884hz2.A0B = false;
        this.A06.A0B = false;
    }

    public final String toString() {
        return C03K.A05("HorizontalRun ", this.A03.A0n);
    }

    public C17834hu(C4hi c4hi) {
        super(c4hi);
        this.A05.A06 = AnonymousClass004.A04;
        this.A04.A06 = AnonymousClass004.A05;
        this.A01 = 0;
    }
}
