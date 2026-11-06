package com.oculus.auth.libraries.accountauth;

import X.AbstractC11310eY;
import X.AbstractC15950nj;
import X.AbstractC29491bX;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C2O2;
import X.C2RN;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import android.accounts.Account;
import java.util.Iterator;
import java.util.Map;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl$fbAccount$account$1", f = "AccountAuthProviderImpl.kt", l = {}, m = "invokeSuspend", v = 2)
/* loaded from: classes.dex */
public final class AccountAuthProviderImpl$fbAccount$account$1 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super Account>, Object> {
    public int label;
    public final /* synthetic */ AccountAuthProviderImpl this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AccountAuthProviderImpl$fbAccount$account$1(AccountAuthProviderImpl accountAuthProviderImpl, InterfaceC17170qF<? super AccountAuthProviderImpl$fbAccount$account$1> interfaceC17170qF) {
        super(interfaceC17170qF, 2);
        this.this$0 = accountAuthProviderImpl;
    }

    @Override // X.AbstractC31141eW
    public final Object A02(Object obj) throws Exception {
        if (this.label != 0) {
            throw AnonymousClass000.A0W();
        }
        AbstractC15950nj.A00(obj);
        Map mapA08 = AccountAuthProviderImpl.A08(this.this$0);
        if (!mapA08.isEmpty()) {
            Iterator itA10 = AnonymousClass002.A10(mapA08);
            while (itA10.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                String strA0m = AnonymousClass001.A0m(entryA0x);
                boolean zA1W = AnonymousClass000.A1W(entryA0x.getValue());
                if (AbstractC11310eY.A0C(strA0m, "FACEBOOK", false) && zA1W) {
                    AccountAuthProviderImpl accountAuthProviderImpl = this.this$0;
                    accountAuthProviderImpl.A01 = !accountAuthProviderImpl.A0O ? this.this$0.A0F.getDefaultAccount("com.facebook.sso") : this.this$0.A0G.getDefaultAccountBlocking("com.facebook.sso");
                    return this.this$0.A01;
                }
            }
        }
        return null;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        return new AccountAuthProviderImpl$fbAccount$account$1(this.this$0, interfaceC17170qF);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super Account> interfaceC17170qF) {
        return new AccountAuthProviderImpl$fbAccount$account$1(this.this$0, interfaceC17170qF).A02(C2RN.A00);
    }
}
