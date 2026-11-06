package X;

import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.bridge.Promise;
import com.oculus.react.AccountAuthModule;

/* renamed from: X.0uS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19190uS extends AbstractC29491bX implements C2O2 {
    public final int $t;
    public int A00;
    public Object A01;
    public Object A02;
    public Object A03;
    public final Object A04;
    public final String A05;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C19190uS(Promise promise, AccountAuthModule accountAuthModule, String str, InterfaceC17170qF interfaceC17170qF, int i) {
        super(interfaceC17170qF, 2);
        this.$t = i;
        this.A03 = accountAuthModule;
        this.A04 = promise;
        this.A05 = str;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        AccountAuthModule accountAuthModule;
        Promise promise;
        String str;
        int i;
        switch (this.$t) {
            case 0:
                accountAuthModule = (AccountAuthModule) this.A03;
                promise = (Promise) this.A04;
                str = this.A05;
                i = 0;
                break;
            case 1:
                accountAuthModule = (AccountAuthModule) this.A03;
                promise = (Promise) this.A04;
                str = this.A05;
                i = 1;
                break;
            case 2:
                accountAuthModule = (AccountAuthModule) this.A03;
                promise = (Promise) this.A04;
                str = this.A05;
                i = 2;
                break;
            case 3:
                accountAuthModule = (AccountAuthModule) this.A03;
                promise = (Promise) this.A04;
                str = this.A05;
                i = 3;
                break;
            case 4:
                accountAuthModule = (AccountAuthModule) this.A03;
                promise = (Promise) this.A04;
                str = this.A05;
                i = 4;
                break;
            case 5:
                accountAuthModule = (AccountAuthModule) this.A03;
                promise = (Promise) this.A04;
                str = this.A05;
                i = 5;
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                accountAuthModule = (AccountAuthModule) this.A03;
                promise = (Promise) this.A04;
                str = this.A05;
                i = 6;
                break;
            case 7:
                accountAuthModule = (AccountAuthModule) this.A03;
                promise = (Promise) this.A04;
                str = this.A05;
                i = 7;
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                accountAuthModule = (AccountAuthModule) this.A03;
                promise = (Promise) this.A04;
                str = this.A05;
                i = 8;
                break;
            default:
                return new C19190uS((InterfaceC16400oa) this.A01, this.A05, interfaceC17170qF, (C2O1) this.A04);
        }
        return new C19190uS(promise, accountAuthModule, str, interfaceC17170qF, i);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(Object obj, Object obj2) {
        return AbstractC31141eW.A01(obj2, obj, this);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/2O1<-LX/0qF<-TT;>;+Ljava/lang/Object;>;LX/0oa<TT;>;LX/0qF<-LX/0uS;>;)V */
    public C19190uS(InterfaceC16400oa interfaceC16400oa, String str, InterfaceC17170qF interfaceC17170qF, C2O1 c2o1) {
        super(interfaceC17170qF, 2);
        this.$t = 9;
        this.A05 = str;
        this.A04 = c2o1;
        this.A01 = interfaceC16400oa;
    }
}
