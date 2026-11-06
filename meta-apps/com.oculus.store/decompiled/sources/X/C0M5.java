package X;

import android.util.SparseArray;

/* renamed from: X.0M5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0M5 implements InterfaceC08890aI {
    public final C0M9 A00;
    public final SparseArray<C0M7> A01 = AnonymousClass000.A0K();
    public final InterfaceC08890aI A02;

    public C0M5(InterfaceC08890aI interfaceC08890aI, C0M9 c0m9) {
        this.A02 = interfaceC08890aI;
        this.A00 = c0m9;
    }

    @Override // X.InterfaceC08890aI
    public final void A4X() {
        this.A02.A4X();
    }

    @Override // X.InterfaceC08890aI
    public final void ALI(C0LU c0lu) {
        this.A02.ALI(c0lu);
    }

    @Override // X.InterfaceC08890aI
    public final C0M7 ANT(final int i, final int i2) {
        SparseArray<C0M7> sparseArray = this.A01;
        C0M7 c0m7 = sparseArray.get(i);
        if (c0m7 != null) {
            return c0m7;
        }
        final C0M7 c0m7ANT = this.A02.ANT(i, i2);
        C0M6 c0m6 = new C0M6(c0m7ANT, this, i, i2) { // from class: X.0M8
            public final int A00;
            public final int A01;
            public final /* synthetic */ C0M5 A02;

            {
                this.A00 = i;
                this.A01 = i2;
            }

            @Override // X.C0M6, X.C0M7
            public final void A4C(long j) {
                super.A4C(j);
                this.A02.A00.onTrackDurationUs(this.A00, this.A01, j);
            }
        };
        sparseArray.put(i, c0m6);
        return c0m6;
    }
}
