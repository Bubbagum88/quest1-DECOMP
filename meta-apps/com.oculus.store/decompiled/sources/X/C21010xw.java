package X;

import com.oculus.auth.libraries.accountauth.OculusAccountAuthProvider;

/* renamed from: X.0xw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21010xw extends AbstractC29491bX implements C2O2 {
    public final int $t;
    public int A00;
    public final int A01;
    public final Object A02;
    public final String A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C21010xw(OculusAccountAuthProvider oculusAccountAuthProvider, OculusAccountAuthProvider oculusAccountAuthProvider2, int i, String str, InterfaceC17170qF<? super C21010xw> interfaceC17170qF) {
        super(i, 2);
        this.$t = interfaceC17170qF;
        this.A02 = oculusAccountAuthProvider;
        this.A01 = str;
        this.A03 = oculusAccountAuthProvider2;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        int i = this.$t;
        return new C21010xw((OculusAccountAuthProvider) this.A02, this.A03, interfaceC17170qF, this.A01, i != 0 ? 1 : 0);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(Object obj, Object obj2) {
        return ((AbstractC31141eW) A03(obj, (InterfaceC17170qF) obj2)).A02(C2RN.A00);
    }
}
