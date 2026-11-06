package X;

import android.util.SparseArray;

/* renamed from: X.0Jt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04680Jt implements InterfaceC08890aI, C0KS {
    public static final C05060Lf A09 = new C05060Lf();
    public C0LU A00;
    public C0SU[] A01;
    public long A02;
    public InterfaceC04800Kf A03;
    public boolean A04;
    public final C0KP A05;
    public final int A06;
    public final SparseArray<C04670Js> A07 = AnonymousClass000.A0K();
    public final C0SU A08;

    public C04680Jt(C0SU c0su, C0KP c0kp, int i) {
        this.A05 = c0kp;
        this.A06 = i;
        this.A08 = c0su;
    }

    @Override // X.InterfaceC08890aI
    public final void A4X() {
        SparseArray<C04670Js> sparseArray = this.A07;
        C0SU[] c0suArr = new C0SU[sparseArray.size()];
        for (int i = 0; i < sparseArray.size(); i++) {
            C0SU c0su = sparseArray.valueAt(i).A00;
            C0PR.A01(c0su);
            c0suArr[i] = c0su;
        }
        this.A01 = c0suArr;
    }

    @Override // X.C0KS
    public final void AB6(InterfaceC04800Kf interfaceC04800Kf, long j, long j2) {
        this.A03 = interfaceC04800Kf;
        this.A02 = j2;
        boolean z = this.A04;
        C0KP c0kp = this.A05;
        if (!z) {
            c0kp.AB7(this);
            if (j != -9223372036854775807L) {
                c0kp.ALH(0L, j);
            }
            this.A04 = true;
            return;
        }
        if (j == -9223372036854775807L) {
            j = 0;
        }
        c0kp.ALH(0L, j);
        int i = 0;
        while (true) {
            SparseArray<C04670Js> sparseArray = this.A07;
            if (i >= sparseArray.size()) {
                return;
            }
            sparseArray.valueAt(i).A00(interfaceC04800Kf, j2);
            i++;
        }
    }

    @Override // X.InterfaceC08890aI
    public final void ALI(C0LU c0lu) {
        this.A00 = c0lu;
    }

    @Override // X.InterfaceC08890aI
    public final C0M7 ANT(int i, int i2) {
        SparseArray<C04670Js> sparseArray = this.A07;
        C04670Js c04670Js = sparseArray.get(i);
        if (c04670Js != null) {
            return c04670Js;
        }
        C0PR.A04(AnonymousClass002.A1U(this.A01));
        C04670Js c04670Js2 = new C04670Js(i2 == this.A06 ? this.A08 : null, i, i2);
        c04670Js2.A00(this.A03, this.A02);
        sparseArray.put(i, c04670Js2);
        return c04670Js2;
    }
}
