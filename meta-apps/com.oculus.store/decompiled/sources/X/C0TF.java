package X;

/* renamed from: X.0TF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TF {
    public static final C0TF A02 = new C0TF(-1, -1);
    public final int A00;
    public final int A01;

    static {
        new C0TF(0, 0);
    }

    public C0TF(int i, int i2) {
        C0PR.A03((i == -1 || i >= 0) && (i2 == -1 || i2 >= 0));
        this.A01 = i;
        this.A00 = i2;
    }

    public final boolean equals(Object obj) {
        if (obj != null) {
            if (this != obj) {
                if (obj instanceof C0TF) {
                    C0TF c0tf = (C0TF) obj;
                    if (this.A01 != c0tf.A01 || this.A00 != c0tf.A00) {
                    }
                }
            }
            return true;
        }
        return false;
    }

    public final int hashCode() {
        int i = this.A00;
        int i2 = this.A01;
        return i ^ ((i2 >>> 16) | (i2 << 16));
    }

    public final String toString() {
        return AbstractC10410d4.A0A(this.A01, this.A00, "x");
    }
}
