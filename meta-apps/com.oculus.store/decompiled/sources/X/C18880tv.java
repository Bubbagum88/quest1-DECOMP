package X;

import com.facebook.react.bridge.Promise;
import com.oculus.react.AccountAuthModule;

/* renamed from: X.0tv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18880tv extends AbstractC29491bX implements C2O2 {
    public final int $t;
    public int A00;
    public final Object A01;
    public final Object A02;
    public final Object A03;
    public final String A04;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C18880tv(Promise promise, AccountAuthModule accountAuthModule, AccountAuthModule accountAuthModule2, String str, InterfaceC17170qF interfaceC17170qF, int i) {
        super(interfaceC17170qF, 2);
        this.$t = i;
        this.A03 = accountAuthModule;
        this.A01 = promise;
        this.A02 = accountAuthModule2;
        this.A04 = str;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        int i;
        int i2 = this.$t;
        AccountAuthModule accountAuthModule = (AccountAuthModule) this.A03;
        Promise promise = (Promise) this.A01;
        AccountAuthModule accountAuthModule2 = (AccountAuthModule) this.A02;
        String str = this.A04;
        switch (i2) {
            case 0:
                i = 0;
                break;
            case 1:
                i = 1;
                break;
            default:
                i = 2;
                break;
        }
        return new C18880tv(promise, accountAuthModule, accountAuthModule2, str, interfaceC17170qF, i);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(Object obj, Object obj2) {
        return AbstractC31141eW.A01(obj2, obj, this);
    }
}
