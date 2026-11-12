package X;

import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.bridge.Promise;
import com.oculus.react.AccountAuthModule;

/* renamed from: X.12D, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12D extends AbstractC29491bX implements C2O2 {
    public final int $t;
    public int A00;
    public final Object A01;
    public final Object A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C12D(Promise promise, AccountAuthModule accountAuthModule, InterfaceC17170qF interfaceC17170qF, int i) {
        super(interfaceC17170qF, 2);
        this.$t = i;
        this.A02 = accountAuthModule;
        this.A01 = promise;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        int i;
        int i2 = this.$t;
        AccountAuthModule accountAuthModule = (AccountAuthModule) this.A02;
        Promise promise = (Promise) this.A01;
        switch (i2) {
            case 0:
                i = 0;
                break;
            case 1:
                i = 1;
                break;
            case 2:
                i = 2;
                break;
            case 3:
                i = 3;
                break;
            case 4:
                i = 4;
                break;
            case 5:
                i = 5;
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                i = 6;
                break;
            case 7:
                i = 7;
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                i = 8;
                break;
            case 9:
                i = 9;
                break;
            default:
                i = 10;
                break;
        }
        return new C12D(promise, accountAuthModule, interfaceC17170qF, i);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(Object obj, Object obj2) {
        return AbstractC31141eW.A01(obj2, obj, this);
    }
}
