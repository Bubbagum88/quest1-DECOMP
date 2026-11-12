package X;

/* renamed from: X.2N0, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2N0 implements C2ND {
    public final C2ND A00;

    public C2N0(C2ND c2nd) {
        this.A00 = c2nd;
    }

    @Override // X.C2ND
    public final C2ND A6r(int i) {
        if (i >= 0) {
            return this.A00;
        }
        throw AnonymousClass000.A0V(AbstractC10410d4.A0W("Illegal index ", ", ", A9e(), " expects only non-negative indices", i));
    }

    @Override // X.C2ND
    public final String A6s(int i) {
        return String.valueOf(i);
    }

    @Override // X.C2ND
    public final int A6t() {
        return 1;
    }

    @Override // X.C2ND
    public final AbstractC30751dl A7v() {
        return C47982Rx.A00;
    }

    @Override // X.C2ND
    public final /* synthetic */ boolean ABn() {
        return false;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C2N0) {
                C2N0 c2n0 = (C2N0) obj;
                if (!this.A00.equals(c2n0.A00) || !C12060fs.areEqual(A9e(), c2n0.A9e())) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0F(A9e(), AnonymousClass000.A05(this.A00));
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(A9e());
        sbA0l.append('(');
        return AnonymousClass003.A0X(this.A00, sbA0l);
    }
}
