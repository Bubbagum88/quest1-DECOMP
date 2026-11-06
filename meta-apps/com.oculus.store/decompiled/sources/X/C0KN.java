package X;

import android.util.SparseArray;

/* renamed from: X.0KN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KN extends C0KO {
    public final C04520Jd A00;
    public final C0M9 A01;

    public C0KN(C0KP c0kp, C0M7 c0m7, C0M9 c0m9) {
        super(c0kp);
        this.A01 = c0m9;
        this.A00 = c0m7 instanceof C04520Jd ? (C04520Jd) c0m7 : null;
    }

    @Override // X.C0KO, X.C0KP
    public final void AB7(final InterfaceC08890aI interfaceC08890aI) {
        final C0M9 c0m9 = this.A01;
        super.AB7(new InterfaceC08890aI(interfaceC08890aI, c0m9) { // from class: X.0M4
            public final InterfaceC08890aI A01;
            public final C0M9 A02;
            public final SparseArray<C0M7> A00 = new SparseArray<>();
            public final C0MB A03 = new C0MB();

            {
                this.A01 = interfaceC08890aI;
                this.A02 = c0m9;
            }

            @Override // X.InterfaceC08890aI
            public final void A4X() {
                this.A01.A4X();
            }

            @Override // X.InterfaceC08890aI
            public final void ALI(C0LU c0lu) {
                this.A01.ALI(c0lu);
            }

            @Override // X.InterfaceC08890aI
            public final C0M7 ANT(int i, int i2) {
                SparseArray<C0M7> sparseArray = this.A00;
                C0M7 c0m7 = sparseArray.get(i);
                if (c0m7 != null) {
                    return c0m7;
                }
                C0M6 c0m6 = new C0M6(this.A01.ANT(i, i2), this.A02, this.A03, i, i2) { // from class: X.0M3
                    public C0SU A00;
                    public final int A01;
                    public final int A02;
                    public final C0M9 A03;
                    public final C0MB A04;
                    public final boolean A05 = C07Q.A03(C07O.A1f);

                    {
                        this.A01 = i;
                        this.A02 = i2;
                        this.A03 = c0m9;
                        this.A04 = c0mb;
                    }

                    @Override // X.C0M6, X.C0M7
                    public final void A4C(long j) {
                        super.A4C(j);
                        if (C07Q.A03(C07O.A1i)) {
                            this.A03.onTrackDurationUs(this.A01, this.A02, j);
                        }
                    }

                    @Override // X.C0M6, X.C0M7
                    public final void A57(C0SU c0su) {
                        this.A00 = c0su;
                        super.A57(c0su);
                    }

                    @Override // X.C0M6, X.C0M7
                    public final void AL3(C0QQ c0qq, int i3, int i4, int i5, long j) {
                        C0SU c0su;
                        if (C07Q.A03(C07O.A2C) && (c0su = this.A00) != null && AbstractC006402v.A00(c0su.A0b, "application/x-mp4-vtt")) {
                            i3 |= 1;
                        }
                        boolean z = this.A05;
                        if (z && this.A02 == 5) {
                            long j2 = this.A04.A00;
                            if (j2 != -9223372036854775807L) {
                                j = j2;
                            }
                        }
                        super.AL3(c0qq, i3, i4, i5, j);
                        if (z && this.A02 == 1) {
                            this.A04.A00 = j;
                        }
                    }
                };
                sparseArray.put(i, c0m6);
                return c0m6;
            }
        });
    }
}
