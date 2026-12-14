package X;

/* renamed from: X.0S4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0S4 extends C0CN {
    public static final C0CO A01 = new C0CO() { // from class: X.0S5
        @Override // X.C0CO
        public final C0CN A1u(Class cls) {
            return new C0S4();
        }
    };
    public AnonymousClass026 A00 = new AnonymousClass026();

    @Override // X.C0CN
    public final void A02() {
        AnonymousClass026 anonymousClass026 = this.A00;
        if (0 < anonymousClass026.A00) {
            throw AnonymousClass000.A0I("destroy");
        }
        anonymousClass026.A00 = 0;
    }
}
