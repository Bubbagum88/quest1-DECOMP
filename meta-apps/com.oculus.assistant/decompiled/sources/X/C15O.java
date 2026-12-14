package X;

/* renamed from: X.15O, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C15O {
    public final int A00;
    public final int A01;
    public final C15O[] A02;

    public C15O(int i, int i2) {
        this.A02 = null;
        this.A00 = i;
        int i3 = i2 & 7;
        this.A01 = i3 == 0 ? 8 : i3;
    }

    public C15O() {
        this.A02 = new C15O[C1L6.FLAG_TMP_DETACHED];
        this.A00 = 0;
        this.A01 = 0;
    }
}
