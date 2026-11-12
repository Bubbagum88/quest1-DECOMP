package X;

import android.content.Context;
import android.os.Message;
import com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl;

/* renamed from: X.12G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12G extends AbstractC29491bX implements C2O2 {
    public final int $t;
    public int A00;
    public Object A01;
    public Object A02;
    public Object A03;
    public Object A04;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C12G(AccountAuthProviderImpl accountAuthProviderImpl, InterfaceC17170qF<? super C12G> interfaceC17170qF) {
        super(interfaceC17170qF, 2);
        this.$t = 2;
        this.A04 = accountAuthProviderImpl;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        Object obj2;
        Object obj3;
        Object obj4;
        Object obj5;
        int i;
        switch (this.$t) {
            case 0:
                C12G c12g = new C12G((C1i7) this.A02, interfaceC17170qF, (C2O2) this.A03, (InterfaceC30651db) this.A01);
                c12g.A04 = obj;
                return c12g;
            case 1:
                obj2 = this.A04;
                obj5 = this.A03;
                obj4 = this.A02;
                obj3 = this.A01;
                i = 1;
                break;
            case 2:
                C12G c12g2 = new C12G((AccountAuthProviderImpl) this.A04, interfaceC17170qF);
                c12g2.A01 = obj;
                return c12g2;
            case 3:
                obj2 = this.A04;
                obj3 = this.A01;
                obj4 = this.A02;
                obj5 = this.A03;
                i = 3;
                break;
            default:
                obj2 = this.A04;
                obj3 = this.A01;
                obj5 = this.A03;
                obj4 = this.A02;
                i = 4;
                break;
        }
        return new C12G(obj3, obj4, obj5, obj2, interfaceC17170qF, i);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(Object obj, Object obj2) {
        return AbstractC31141eW.A01(obj2, obj, this);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C12G(C1i7 c1i7, InterfaceC30651db<? super R> interfaceC30651db, C2O2<? super InterfaceC11790fN, ? super InterfaceC17170qF<? super R>, ? extends Object> c2o2, InterfaceC17170qF<? super C12G> interfaceC17170qF) {
        super(interfaceC30651db, 2);
        this.$t = 0;
        this.A02 = c1i7;
        this.A01 = interfaceC17170qF;
        this.A03 = c2o2;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C12G(Object obj, AnonymousClass143 anonymousClass143, Context context, AnonymousClass145 anonymousClass145, Message message, InterfaceC17170qF<? super C12G> interfaceC17170qF) {
        super(message, 2);
        this.$t = interfaceC17170qF;
        this.A04 = anonymousClass145;
        this.A01 = obj;
        this.A03 = context;
        this.A02 = anonymousClass143;
    }
}
