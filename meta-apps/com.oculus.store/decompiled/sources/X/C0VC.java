package X;

/* renamed from: X.0VC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0VC {
    public boolean A00 = false;
    public final int A01;
    public final C05P A02;

    public C0VC(C05P c05p, int i) {
        this.A02 = c05p;
        this.A01 = i;
    }

    public final void A00(long j) {
        C05P c05p = this.A02;
        c05p.ALd();
        if (c05p instanceof C10540dH) {
            C10540dH c10540dH = (C10540dH) c05p;
            C0PR.A04(((C0S9) c10540dH).A0B);
            c10540dH.A02 = j;
        }
    }

    public final boolean A01(C0UY c0uy) {
        C05K c05k = c0uy.A0B[this.A01];
        return c05k != null && this.A02.A9x() == c05k;
    }
}
