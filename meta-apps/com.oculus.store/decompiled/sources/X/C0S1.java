package X;

import android.util.SparseArray;

/* renamed from: X.0S1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0S1 implements InterfaceC08890aI {
    public boolean A00;
    public final SparseArray<C0S0> A01 = AnonymousClass000.A0K();
    public final InterfaceC08890aI A02;
    public final C0S2 A03;

    public C0S1(InterfaceC08890aI interfaceC08890aI, C0S2 c0s2) {
        this.A02 = interfaceC08890aI;
        this.A03 = c0s2;
    }

    @Override // X.InterfaceC08890aI
    public final void A4X() {
        this.A02.A4X();
        if (!this.A00) {
            return;
        }
        int i = 0;
        while (true) {
            SparseArray<C0S0> sparseArray = this.A01;
            if (i >= sparseArray.size()) {
                return;
            }
            sparseArray.valueAt(i).A01 = true;
            i++;
        }
    }

    @Override // X.InterfaceC08890aI
    public final void ALI(C0LU c0lu) {
        this.A02.ALI(c0lu);
    }

    @Override // X.InterfaceC08890aI
    public final C0M7 ANT(int i, int i2) {
        if (i2 != 3) {
            this.A00 = true;
            return this.A02.ANT(i, i2);
        }
        SparseArray<C0S0> sparseArray = this.A01;
        C0S0 c0s0 = sparseArray.get(i);
        if (c0s0 != null) {
            return c0s0;
        }
        C0S0 c0s02 = new C0S0(this.A02.ANT(i, i2), this.A03);
        sparseArray.put(i, c0s02);
        return c0s02;
    }
}
