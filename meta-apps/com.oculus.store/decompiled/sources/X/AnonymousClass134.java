package X;

/* renamed from: X.134, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass134 extends AbstractC29491bX implements C2O2 {
    public final int $t;
    public int A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public AnonymousClass134(InterfaceC17170qF interfaceC17170qF, InterfaceC17170qF<? super AnonymousClass134> interfaceC17170qF2) {
        super(interfaceC17170qF, 2);
        this.$t = interfaceC17170qF2;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        return new AnonymousClass134(interfaceC17170qF, this.$t != 0 ? 1 : 0);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(Object obj, Object obj2) {
        return new AnonymousClass134((InterfaceC17170qF) obj2, this.$t != 0 ? 1 : 0).A02(C2RN.A00);
    }
}
