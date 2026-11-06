package X;

/* renamed from: X.12h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C223512h extends AbstractC29491bX implements C2O2 {
    public final int $t;
    public int A00;
    public final Object A01;
    public final Object A02;
    public final boolean A03;
    public final boolean A04;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C223512h(C1i7 c1i7, C1i7 c1i72, boolean z, boolean z2, C2O1<? super InterfaceC34541ko, ? extends R> c2o1, InterfaceC17170qF<? super C223512h> interfaceC17170qF) {
        super(c1i72, 2);
        this.$t = z2 ? 1 : 0;
        this.A02 = c1i7;
        if (z2) {
            this.A04 = c2o1;
            this.A03 = interfaceC17170qF;
        } else {
            this.A03 = c2o1;
            this.A04 = interfaceC17170qF;
        }
        this.A01 = z;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        boolean z;
        boolean z2;
        C2O1 c2o1;
        int i;
        int i2 = this.$t;
        C1i7 c1i7 = (C1i7) this.A02;
        if (i2 != 0) {
            z = this.A04;
            z2 = this.A03;
            c2o1 = (C2O1) this.A01;
            i = 1;
        } else {
            z = this.A03;
            z2 = this.A04;
            c2o1 = (C2O1) this.A01;
            i = 0;
        }
        return new C223512h(c1i7, interfaceC17170qF, c2o1, i, z, z2);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(Object obj, Object obj2) {
        return ((AbstractC31141eW) A03(obj, (InterfaceC17170qF) obj2)).A02(C2RN.A00);
    }
}
