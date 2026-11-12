package X;

/* renamed from: X.05n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C012305n {
    public static final C012305n A03 = new C012305n(1.0f, 0, 0);
    public final float A00;
    public final int A01;
    public final int A02;

    public C012305n(float f, int i, int i2) {
        this.A02 = i;
        this.A01 = i2;
        this.A00 = f;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C012305n) {
                C012305n c012305n = (C012305n) obj;
                if (this.A02 != c012305n.A02 || this.A01 != c012305n.A01 || this.A00 != c012305n.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((((217 + this.A02) * 31) + this.A01) * 31) + Float.floatToRawIntBits(this.A00);
    }
}
