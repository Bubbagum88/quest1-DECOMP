package X;

/* renamed from: X.16s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C232716s implements C15L {
    public C233617b A00;
    public C015506x A01;
    public String A02;
    public boolean A03;
    public final AnonymousClass180 A04;
    public final C232616r A05;
    public final C15F A06;

    public C232716s(AnonymousClass180 anonymousClass180, C232616r c232616r, C15F c15f) {
        this.A06 = c15f;
        this.A04 = anonymousClass180;
        this.A05 = c232616r;
    }

    private synchronized void A00() {
        if (!this.A03) {
            throw AnonymousClass000.A0Y("SessionDelegate should have called bootstrapIfNeeded");
        }
    }

    public static void A01(C232716s c232716s) {
        c232716s.A02(null);
        synchronized (c232716s) {
            c232716s.A04.AN8(c232716s.A00);
        }
    }

    private void A02(Boolean bool) {
        boolean zEquals = Boolean.TRUE.equals(bool);
        C015506x c015506x = this.A01;
        String str = this.A02;
        this.A00 = zEquals ? new C233617b(c015506x, str, true) : new C233617b(c015506x, str);
    }

    @Override // X.C15L
    public final void ADU() {
        A00();
        this.A02 = this.A05.A00();
        A02(AnonymousClass001.A0U());
        synchronized (this) {
            this.A04.AN8(this.A00);
        }
    }

    @Override // X.C15L
    public final void AEd() {
        A00();
        this.A02 = this.A05.A00();
        A01(this);
    }

    @Override // X.C15L
    public final void AO8(C015506x c015506x) {
        A00();
        this.A01 = c015506x;
        this.A02 = this.A05.A00();
        A01(this);
    }

    @Override // X.C15L
    public final void AO9() {
        A00();
        this.A04.AD2(this.A01);
        this.A01 = null;
        this.A02 = this.A05.A00();
        A01(this);
    }
}
