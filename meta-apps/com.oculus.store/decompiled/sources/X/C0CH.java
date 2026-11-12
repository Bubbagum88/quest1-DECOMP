package X;

/* renamed from: X.0CH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CH extends C01K {
    public final int A00;
    public final boolean A01;

    public C0CH(int i, boolean z) {
        this.A01 = z;
        this.A00 = i;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C0CH) {
                C0CH c0ch = (C0CH) obj;
                if (this.A01 != c0ch.A01 || this.A00 != c0ch.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (AnonymousClass002.A01(this.A01 ? 1 : 0) * 31) + this.A00;
    }

    public C0CH() {
        this(0, false);
    }
}
