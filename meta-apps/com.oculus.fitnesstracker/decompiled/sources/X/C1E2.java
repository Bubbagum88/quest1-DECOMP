package X;

/* renamed from: X.1E2, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1E2 extends C1Dz {
    public C1E1 A00;
    public boolean A01 = false;
    public final C1E1 A02;

    public static void A01(C1E2 c1e2) {
        if (c1e2.A01) {
            return;
        }
        C1E1 c1e1 = c1e2.A00;
        C1E9.A02.A00(c1e1.getClass()).A4s(c1e1);
        c1e2.A01 = true;
    }

    private final void A04() {
        if (this.A01) {
            C1E1 c1e1 = (C1E1) this.A00.A0D(AnonymousClass003.A0M);
            C06910gm.A0V(c1e1).A4y(c1e1, this.A00);
            this.A00 = c1e1;
            this.A01 = false;
        }
    }

    @Override // X.C1Dz
    public final /* bridge */ /* synthetic */ Object clone() {
        C1E2 A02 = C1E1.A02(this.A02);
        A01(this);
        C1E1 c1e1 = this.A00;
        C1E1 A00 = A00(A02);
        C06910gm.A0V(A00).A4y(A00, c1e1);
        return A02;
    }

    public C1E2(C1E1 c1e1) {
        this.A02 = c1e1;
        this.A00 = (C1E1) c1e1.A0D(AnonymousClass003.A0M);
    }

    public static C1E1 A00(C1E2 c1e2) {
        c1e2.A04();
        return c1e2.A00;
    }

    public final C1E1 A03() {
        A01(this);
        C1E1 c1e1 = this.A00;
        if (C1E1.A0C(c1e1)) {
            return c1e1;
        }
        throw new C1ER();
    }

    @Override // X.C1ES
    public final /* bridge */ /* synthetic */ C1EM A2o() {
        return this.A02;
    }
}
