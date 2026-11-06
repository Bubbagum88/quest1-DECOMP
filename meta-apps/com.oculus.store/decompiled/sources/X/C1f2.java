package X;

/* renamed from: X.1f2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1f2<T> implements InterfaceC17170qF<T>, C1e7 {
    public final InterfaceC17170qF<T> A00;
    public final InterfaceC31911fw A01;

    /* JADX WARN: Multi-variable type inference failed */
    public C1f2(InterfaceC17170qF<? super T> interfaceC17170qF, InterfaceC31911fw interfaceC31911fw) {
        this.A00 = interfaceC17170qF;
        this.A01 = interfaceC31911fw;
    }

    @Override // X.C1e7
    public final C1e7 A61() {
        InterfaceC17170qF<T> interfaceC17170qF = this.A00;
        if (interfaceC17170qF instanceof C1e7) {
            return (C1e7) interfaceC17170qF;
        }
        return null;
    }

    @Override // X.InterfaceC17170qF
    public final InterfaceC31911fw A6G() {
        return this.A01;
    }

    @Override // X.InterfaceC17170qF
    public final void AKw(Object obj) {
        this.A00.AKw(obj);
    }
}
