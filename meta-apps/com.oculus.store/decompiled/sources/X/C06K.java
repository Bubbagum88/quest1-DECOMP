package X;

/* renamed from: X.06K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06K {
    public final C0MG A00;
    public final int[] A01;

    public C06K(C0MG c0mg, int... iArr) {
        if (iArr.length == 0) {
            AbstractC06100Pi.A05("ETSDefinition", "Empty tracks are not allowed", new IllegalArgumentException());
        }
        this.A00 = c0mg;
        this.A01 = iArr;
    }
}
