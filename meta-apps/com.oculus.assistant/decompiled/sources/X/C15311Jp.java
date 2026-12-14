package X;

/* renamed from: X.1Jp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15311Jp extends AbstractC15341Jt {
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
        C15381Jx c15381Jx = this.A05;
        c15381Jx.A01();
        c15381Jx.A0B = false;
        C15381Jx c15381Jx2 = this.A04;
        c15381Jx2.A01();
        c15381Jx2.A0B = false;
        this.A06.A0B = false;
    }

    public final String toString() {
        return AnonymousClass002.A02("HorizontalRun ", this.A03.A0n);
    }

    public C15311Jp(C15281Jm c15281Jm) {
        super(c15281Jm);
        this.A05.A06 = AnonymousClass001.A0J;
        this.A04.A06 = AnonymousClass001.A0K;
        this.A01 = 0;
    }
}
