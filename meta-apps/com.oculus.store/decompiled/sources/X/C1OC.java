package X;

/* renamed from: X.1OC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1OC {
    public final int A00;
    public final int A01;
    public final C1OC[] A02;

    public C1OC(int i, int i2) {
        this.A02 = null;
        this.A00 = i;
        int i3 = i2 & 7;
        this.A01 = i3 == 0 ? 8 : i3;
    }

    public C1OC() {
        this.A02 = new C1OC[256];
        this.A00 = 0;
        this.A01 = 0;
    }
}
