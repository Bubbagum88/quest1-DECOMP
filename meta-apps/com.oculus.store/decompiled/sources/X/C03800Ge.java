package X;

/* renamed from: X.0Ge, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03800Ge extends C01K {
    public final float A00;
    public final float A01;
    public final C03830Gh A02;

    public C03800Ge(C03830Gh c03830Gh, float f, float f2) {
        this.A00 = f;
        this.A01 = f2;
        this.A02 = c03830Gh;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C03800Ge) {
                C03800Ge c03800Ge = (C03800Ge) obj;
                if (Float.compare(this.A00, c03800Ge.A00) != 0 || Float.compare(this.A01, c03800Ge.A01) != 0 || !C12060fs.areEqual(this.A02, c03800Ge.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A02, AnonymousClass001.A02(Float.floatToIntBits(this.A00) * 31, this.A01));
    }
}
