package X;

import com.facebook.react.bridge.Promise;
import com.oculus.react.QuickPromotionSdkModule;

/* renamed from: X.0xH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C20640xH extends AbstractC29491bX implements C2O2 {
    public final int $t;
    public int A00;
    public final Object A01;
    public final Object A02;
    public final String A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C20640xH(Object obj, Promise promise, QuickPromotionSdkModule quickPromotionSdkModule, String str, InterfaceC17170qF<? super C20640xH> interfaceC17170qF) {
        super(str, 2);
        this.$t = interfaceC17170qF;
        this.A01 = obj;
        this.A02 = promise;
        this.A03 = quickPromotionSdkModule;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        Object obj2;
        Object obj3;
        String str;
        int i;
        if (this.$t != 0) {
            obj3 = this.A02;
            str = this.A03;
            obj2 = this.A01;
            i = 1;
        } else {
            obj2 = this.A01;
            obj3 = this.A02;
            str = this.A03;
            i = 0;
        }
        return new C20640xH(obj2, obj3, str, interfaceC17170qF, i);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(Object obj, Object obj2) {
        return AbstractC31141eW.A01(obj2, obj, this);
    }
}
