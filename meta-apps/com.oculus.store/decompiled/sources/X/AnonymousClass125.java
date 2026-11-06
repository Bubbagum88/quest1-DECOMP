package X;

/* renamed from: X.125, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass125 extends AbstractC29491bX implements C2O2 {
    public final int $t;
    public int A00;
    public Object A01;
    public Object A02;
    public final Object A03;
    public final Object A04;
    public final boolean A05;
    public final boolean A06;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AnonymousClass125(C1i7 c1i7, InterfaceC17170qF interfaceC17170qF, C2O1 c2o1, int i, boolean z, boolean z2) {
        super(interfaceC17170qF, 2);
        this.$t = i;
        this.A05 = z;
        this.A06 = z2;
        this.A04 = c1i7;
        this.A03 = c2o1;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        int i = this.$t;
        AnonymousClass125 anonymousClass125 = new AnonymousClass125((C1i7) this.A04, interfaceC17170qF, (C2O1) this.A03, i != 0 ? 1 : 0, this.A05, this.A06);
        anonymousClass125.A01 = obj;
        return anonymousClass125;
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(Object obj, Object obj2) {
        return ((AbstractC31141eW) A03(obj, (InterfaceC17170qF) obj2)).A02(C2RN.A00);
    }
}
