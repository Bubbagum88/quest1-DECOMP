package com.oculus.auth.authenticator.facebooksso;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.annotation.TargetApi;
import android.app.Application;
import android.content.Context;
import com.facebook.inject.ScopedOn;
import com.facebook.internal.FileLruCache;
import com.facebook.ultralight.Inject;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.authenticator.common.AccountUtils;
import com.oculus.auth.authenticator.common.BaseAccountControl;
import com.oculus.auth.components.MarshallableError;
import com.oculus.auth.control.base.AccountDriver;
import com.oculus.auth.control.base.AccountType;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass123;
import kotlin.C00Q;
import kotlin.C01770Ej;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0Dp;
import kotlin.C0E3;
import kotlin.C0Qr;
import kotlin.C1Ho;
import kotlin.C1aK;
import kotlin.InterfaceC005706b;
import kotlin.Metadata;
import kotlin.Pair;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000V\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\b\u0005\b\u0007\u0018\u00002\u00020\u00012\u00020\u0002B\u000f\b\u0007\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J$\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\u0012\u0010\u001e\u001a\u000e\u0012\u0004\u0012\u00020 \u0012\u0004\u0012\u00020 0\u001fH\u0002J\u001c\u0010\u001a\u001a\u00020\u001d2\u0012\u0010\u001e\u001a\u000e\u0012\u0004\u0012\u00020 \u0012\u0004\u0012\u00020 0\u001fH\u0016J\u001a\u0010!\u001a\u0004\u0018\u00010 2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\"\u001a\u00020 H\u0016J\u000e\u0010#\u001a\b\u0012\u0004\u0012\u00020\u001d0$H\u0016J\b\u0010%\u001a\u00020\u001dH\u0002J\u0010\u0010&\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J \u0010'\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\"\u001a\u00020 2\u0006\u0010(\u001a\u00020 H\u0016R\u001b\u0010\u0006\u001a\u00020\u00078BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\n\u0010\u000b\u001a\u0004\b\b\u0010\tR\u0014\u0010\f\u001a\u00020\rX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u001b\u0010\u0010\u001a\u00020\u00118BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u0014\u0010\u000b\u001a\u0004\b\u0012\u0010\u0013R\u001b\u0010\u0015\u001a\u00020\u00168BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u0019\u0010\u000b\u001a\u0004\b\u0017\u0010\u0018R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006)"}, d2 = {"Lcom/oculus/auth/authenticator/facebooksso/FacebookSsoAccountControl;", "Lcom/oculus/auth/authenticator/common/BaseAccountControl;", "Lcom/oculus/auth/control/base/AccountDriver;", "kinjector", "Lcom/facebook/kinject/KInjector;", "(Lcom/facebook/kinject/KInjector;)V", "accountManager", "Landroid/accounts/AccountManager;", "getAccountManager", "()Landroid/accounts/AccountManager;", "accountManager$delegate", "Lcom/facebook/kinject/Lazy;", "accountType", "Lcom/oculus/auth/control/base/AccountType;", "getAccountType", "()Lcom/oculus/auth/control/base/AccountType;", "context", "Landroid/content/Context;", "getContext", "()Landroid/content/Context;", "context$delegate", "errorReporter", "Lcom/oculus/errorreporting/interfaces/IErrorReporter;", "getErrorReporter", "()Lcom/oculus/errorreporting/interfaces/IErrorReporter;", "errorReporter$delegate", "addAccount", "", "account", "Landroid/accounts/Account;", "metadata", "", "", "getAccountMetadata", FileLruCache.HEADER_CACHEKEY_KEY, "getAccounts", "", "newAccount", "removeAccount", "setAccountMetadata", "value", "fbandroid.java.com.oculus.auth.authenticator.facebooksso.facebooksso"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@TargetApi(29)
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public final class FacebookSsoAccountControl extends BaseAccountControl implements AccountDriver {
    public static final /* synthetic */ InterfaceC005706b<Object>[] $$delegatedProperties;

    @NotNull
    public final C1aK accountManager$delegate;

    @NotNull
    public final AccountType accountType;

    @NotNull
    public final C1aK context$delegate;

    @NotNull
    public final C1aK errorReporter$delegate;

    @NotNull
    public final C1Ho kinjector;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @Inject
    public FacebookSsoAccountControl(@NotNull C1Ho c1Ho) {
        super(FacebookSsoAuthenticator.ACCOUNT_TYPE);
        C03900dT.A01(1, c1Ho);
        this.kinjector = c1Ho;
        this.context$delegate = new C1aK(C08520qb.A0O(c1Ho.A00, AnonymousClass123.A3Z));
        this.accountManager$delegate = new C1aK(C08520qb.A0O(this.kinjector.A00, AnonymousClass123.A6E));
        this.errorReporter$delegate = new C1aK(C08520qb.A0O(this.kinjector.A00, AnonymousClass123.A4g));
        this.accountType = AccountType.FACEBOOK_SSO;
    }

    @Override // com.oculus.auth.control.base.AccountDriver
    public void removeAccount(@NotNull Account account) {
        C03900dT.A01(0, account);
        getAccountManager().clearPassword(account);
        if (getAccountManager().removeAccountExplicitly(account)) {
            C0Qr.A0E(FacebookSsoAccountControlKt.TAG, "Account removed");
        } else {
            getErrorReporter().A81(FacebookSsoAccountControlKt.TAG, "Error removing account");
        }
    }

    @Override // com.oculus.auth.control.base.AccountDriver
    public void setAccountMetadata(@NotNull Account account, @NotNull String key, @NotNull String value) {
        C03900dT.A01(0, account);
        C08520qb.A1F(key, value);
        getAccountManager().setUserData(account, key, value);
    }

    static {
        InterfaceC005706b<Object>[] interfaceC005706bArr = new InterfaceC005706b[3];
        C08540qd.A1H(FacebookSsoAccountControl.class, "context", "getContext()Landroid/content/Context;", interfaceC005706bArr);
        interfaceC005706bArr[1] = new C00Q(FacebookSsoAccountControl.class, "accountManager", "getAccountManager()Landroid/accounts/AccountManager;");
        interfaceC005706bArr[2] = new C00Q(FacebookSsoAccountControl.class, "errorReporter", "getErrorReporter()Lcom/oculus/errorreporting/interfaces/IErrorReporter;");
        $$delegatedProperties = interfaceC005706bArr;
    }

    private final void addAccount(Account account, Map<String, String> metadata) throws MarshallableError {
        Map mapA04 = C0Dp.A04(new Pair("FBPERMISSION_TO_SEE_ACCOUNT", "com.oculus.auth.fbpermission.USE_ACCOUNTS_FACEBOOK_INTERNAL_ONLY,com.oculus.auth.fbpermission.USE_ACCOUNTS_FACEBOOK"));
        C03900dT.A01(0, metadata);
        LinkedHashMap linkedHashMap = new LinkedHashMap(metadata);
        linkedHashMap.putAll(mapA04);
        if (!getAccountManager().addAccountExplicitly(account, null, AccountUtils.toBundle(linkedHashMap))) {
            throw new MarshallableError(-17, "Account already exists");
        }
        C0Qr.A0E(FacebookSsoAccountControlKt.TAG, "Account added");
    }

    private final AccountManager getAccountManager() {
        return (AccountManager) C1aK.A01(this.accountManager$delegate);
    }

    private final Context getContext() {
        return (Context) C1aK.A01(this.context$delegate);
    }

    private final IErrorReporter getErrorReporter() {
        return (IErrorReporter) C1aK.A01(this.errorReporter$delegate);
    }

    private final Account newAccount() {
        return new Account(getContext().getString(com.oculus.horizon.R.string.facebooksso_account_name), FacebookSsoAuthenticator.ACCOUNT_TYPE);
    }

    @Override // com.oculus.auth.control.base.AccountDriver
    @Nullable
    public String getAccountMetadata(@NotNull Account account, @NotNull String key) {
        C03900dT.A07(account, key);
        return getAccountManager().getUserData(account, key);
    }

    @Override // com.oculus.auth.control.base.AccountDriver
    @NotNull
    public AccountType getAccountType() {
        return this.accountType;
    }

    @Override // com.oculus.auth.control.base.AccountDriver
    @NotNull
    public List<Account> getAccounts() {
        Account[] accountsByType = getAccountManager().getAccountsByType(FacebookSsoAuthenticator.ACCOUNT_TYPE);
        C03900dT.A03(accountsByType);
        int length = accountsByType.length;
        return length != 0 ? length != 1 ? C08540qd.A0p(new C01770Ej(accountsByType)) : C08540qd.A0t(accountsByType[0]) : C0E3.A00;
    }

    @Override // com.oculus.auth.control.base.AccountDriver
    @NotNull
    public Account addAccount(@NotNull Map<String, String> metadata) throws MarshallableError {
        C03900dT.A01(0, metadata);
        Account accountNewAccount = newAccount();
        addAccount(accountNewAccount, metadata);
        return accountNewAccount;
    }
}
