package X;

import android.accounts.AccountManager;
import android.content.Context;
import com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl;
import com.oculus.auth.libraries.accountauth.OculusAccountAuthProvider;
import horizonos.supplement.accountauth.HzAccountManager;

/* renamed from: X.0sW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18290sW extends AbstractC29511bZ implements C1Hd<OculusAccountAuthProvider> {
    public final /* synthetic */ AccountAuthProviderImpl this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C18290sW(AccountAuthProviderImpl accountAuthProviderImpl) {
        super(0);
        this.this$0 = accountAuthProviderImpl;
    }

    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ OculusAccountAuthProvider ABD() {
        AccountAuthProviderImpl accountAuthProviderImpl = this.this$0;
        Context context = accountAuthProviderImpl.A07;
        InterfaceC20610xD interfaceC20610xD = accountAuthProviderImpl.A0D;
        HzAccountManager hzAccountManager = accountAuthProviderImpl.A0G;
        AccountManager accountManager = accountAuthProviderImpl.A06;
        InterfaceC17260qU value = accountAuthProviderImpl.A0B.getValue();
        AccountAuthProviderImpl accountAuthProviderImpl2 = this.this$0;
        AbstractC32091gH abstractC32091gH = accountAuthProviderImpl2.A0N;
        return new OculusAccountAuthProvider(accountManager, context, interfaceC20610xD, value, accountAuthProviderImpl2.A0F, hzAccountManager, accountAuthProviderImpl2.A04, abstractC32091gH, accountAuthProviderImpl2.A0O);
    }
}
