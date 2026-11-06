package X;

import com.oculus.react.AccountAuthModule;

/* renamed from: X.10y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C220910y extends AbstractC29491bX implements C2O2 {
    public final int $t;
    public final Object A00;
    public final String A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C220910y(AccountAuthModule accountAuthModule, AccountAuthModule accountAuthModule2, String str, InterfaceC17170qF<? super C220910y> interfaceC17170qF) {
        super(str, 2);
        this.$t = interfaceC17170qF;
        this.A00 = accountAuthModule;
        this.A01 = accountAuthModule2;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        return new C220910y((AccountAuthModule) this.A00, this.A01, interfaceC17170qF, this.$t != 0 ? 1 : 0);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(Object obj, Object obj2) {
        return AbstractC31141eW.A01(obj2, obj, this);
    }
}
