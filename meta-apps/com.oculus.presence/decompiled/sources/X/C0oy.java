package X;

/* renamed from: X.0oy, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0oy {
    public final int A00;
    public final int A01;
    public final C0oy[] A02;

    public C0oy(int i, int i2) {
        this.A02 = null;
        this.A00 = i;
        int i3 = i2 & 7;
        this.A01 = i3 == 0 ? 8 : i3;
    }

    public C0oy() {
        this.A02 = new C0oy[256];
        this.A00 = 0;
        this.A01 = 0;
    }
}
