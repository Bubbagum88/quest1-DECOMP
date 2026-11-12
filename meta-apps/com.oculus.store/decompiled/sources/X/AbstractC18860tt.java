package X;

import android.accounts.AccountManager;
import android.app.Application;
import com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl;
import com.oculus.os.VrAccountManager;
import horizonos.supplement.accountauth.HzAccountManager;

/* renamed from: X.0tt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC18860tt {
    public static final Application A00 = AnonymousClass101.A00();

    public static final AccountAuthProviderImpl A00() {
        Application application = A00;
        AccountManager accountManager = AccountManager.get(application);
        C12060fs.A0L(accountManager);
        C18870tu c18870tu = new C18870tu(application);
        InterfaceC20610xD interfaceC20610xD = (InterfaceC20610xD) AbstractC229515d.A00(AbstractC220410t.A02).A00.get();
        HzAccountManager hzAccountManager = HzAccountManager.getInstance(application);
        C12060fs.A0L(hzAccountManager);
        return new AccountAuthProviderImpl(accountManager, application, interfaceC20610xD, c18870tu, new VrAccountManager(application), hzAccountManager);
    }
}
