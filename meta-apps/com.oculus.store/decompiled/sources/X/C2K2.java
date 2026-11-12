package X;

/* renamed from: X.2K2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2K2 implements C2ND {
    public final String A00;
    public final AbstractC47902Rp A01;

    public C2K2(String str, AbstractC47902Rp abstractC47902Rp) {
        this.A00 = str;
        this.A01 = abstractC47902Rp;
    }

    @Override // X.C2ND
    public final C2ND A6r(int i) {
        throw AbstractC10410d4.A07("Primitive descriptor ", this.A00, " does not have elements");
    }

    @Override // X.C2ND
    public final String A6s(int i) {
        throw AbstractC10410d4.A07("Primitive descriptor ", this.A00, " does not have elements");
    }

    @Override // X.C2ND
    public final int A6t() {
        return 0;
    }

    @Override // X.C2ND
    public final /* bridge */ /* synthetic */ AbstractC30751dl A7v() {
        return this.A01;
    }

    @Override // X.C2ND
    public final String A9e() {
        return this.A00;
    }

    @Override // X.C2ND
    public final /* synthetic */ boolean ABn() {
        return false;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C2K2) {
                C2K2 c2k2 = (C2K2) obj;
                if (!this.A00.equals(c2k2.A00) || !this.A01.equals(c2k2.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return this.A00.hashCode() + AnonymousClass000.A05(this.A01);
    }

    public final String toString() {
        return AbstractC10410d4.A0H("PrimitiveDescriptor(", this.A00, ')');
    }
}
