package X;

/* renamed from: X.0PM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PM {
    public final int A00;
    public final int A01;
    public final int A02;
    public final long A03;
    public final Object A04;

    public C0PM(Object obj, long j) {
        this(obj, -1, -1, -1, j);
    }

    public final C0PM A00(Object obj) {
        if (this.A04.equals(obj)) {
            return this;
        }
        return new C0PM(obj, this.A00, this.A01, this.A02, this.A03);
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C0PM) {
                C0PM c0pm = (C0PM) obj;
                if (!this.A04.equals(c0pm.A04) || this.A00 != c0pm.A00 || this.A01 != c0pm.A01 || this.A03 != c0pm.A03 || this.A02 != c0pm.A02) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((((((AnonymousClass003.A0A(this.A04) + this.A00) * 31) + this.A01) * 31) + ((int) this.A03)) * 31) + this.A02;
    }

    public C0PM(Object obj, long j, int i) {
        this(obj, -1, -1, i, j);
    }

    public C0PM(Object obj, int i, int i2, int i3, long j) {
        this.A04 = obj;
        this.A00 = i;
        this.A01 = i2;
        this.A03 = j;
        this.A02 = i3;
    }
}
