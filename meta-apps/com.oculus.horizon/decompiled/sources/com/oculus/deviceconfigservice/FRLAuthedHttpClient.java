package com.oculus.deviceconfigservice;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AccountManagerCallback;
import android.accounts.AccountManagerFuture;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.os.Bundle;
import android.text.TextUtils;
import com.facebook.mobileconfig.MobileConfigDependenciesInFBApps;
import com.facebook.mobileconfig.MobileConfigManagerHolderImpl;
import com.facebook.tigon.oktigon.OkTigonService;
import com.facebook.tigon.oktigon.OkTigonServiceHolder;
import com.oculus.auth.authenticator.meta.MetaAuthenticator;
import com.oculus.deviceconfigservice.FRLAuthedHttpClient;
import com.oculus.deviceconfigservice.MobileConfigServiceHelper;
import com.oculus.http.core.interceptor.AuthorizationInterceptor;
import com.oculus.os.VrAccountManager;
import java.io.IOException;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C04570f1;
import kotlin.C08520qb;
import kotlin.C0BX;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0fF;

/* loaded from: classes2.dex */
public class FRLAuthedHttpClient {
    public static final String TAG = "FRLAuthedHttpClient";
    public C0Tp _UL_mInjectionContext;

    /* renamed from: com.oculus.deviceconfigservice.FRLAuthedHttpClient$1, reason: invalid class name */
    public class AnonymousClass1 extends AuthorizationInterceptor {
        public final /* synthetic */ String val$accessToken;

        public AnonymousClass1(String str) {
            this.val$accessToken = str;
        }
    }

    public static boolean A01(Context context) {
        return AnonymousClass000.A1V(new VrAccountManager(context).getDefaultAccount(MetaAuthenticator.ACCOUNT_TYPE));
    }

    public static void A00(final Context context, final FRLAuthedTigonCallback fRLAuthedTigonCallback) {
        AccountManager accountManager = AccountManager.get(context);
        Account defaultAccount = new VrAccountManager(context).getDefaultAccount(MetaAuthenticator.ACCOUNT_TYPE);
        if (defaultAccount == null) {
            fRLAuthedTigonCallback.A5O();
        } else {
            accountManager.getAuthToken(defaultAccount, "", (Bundle) null, false, new AccountManagerCallback() { // from class: com.oculus.deviceconfigservice.-$$Lambda$FRLAuthedHttpClient$p1UjcquX4EFtSG41gA1KNhPWId4
                @Override // android.accounts.AccountManagerCallback
                public final void run(AccountManagerFuture accountManagerFuture) {
                    FRLAuthedTigonCallback fRLAuthedTigonCallback2 = fRLAuthedTigonCallback;
                    Context context2 = context;
                    try {
                        String string = ((Bundle) accountManagerFuture.getResult()).getString("authtoken");
                        if (TextUtils.isEmpty(string)) {
                            fRLAuthedTigonCallback2.A5O();
                            return;
                        }
                        String str = (String) C08520qb.A0g(context2, AnonymousClass123.A3k);
                        C0BX c0bx = (C0BX) C04570f1.A00(AnonymousClass123.A20);
                        FRLAuthedHttpClient.AnonymousClass1 anonymousClass1 = new FRLAuthedHttpClient.AnonymousClass1(string);
                        C0fF c0fF = new C0fF(c0bx);
                        c0fF.A0N.add(anonymousClass1);
                        OkTigonServiceHolder okTigonServiceHolder = new OkTigonServiceHolder(new OkTigonService(new C0BX(c0fF), str));
                        MobileConfigManagerHolderImpl mobileConfigManagerHolderImpl = ((MobileConfigServiceHelper.AnonymousClass3) fRLAuthedTigonCallback2).val$managerHolder;
                        if (MobileConfigDependenciesInFBApps.setNetworkServiceInternal(mobileConfigManagerHolderImpl, okTigonServiceHolder, true)) {
                            mobileConfigManagerHolderImpl.SET_NETWORK_SERVICE_SIGNAL.countDown();
                        }
                        C0Qr.A0E(MobileConfigServiceHelper.TAG, "Set networker for FRL manager");
                    } catch (AuthenticatorException | OperationCanceledException | IOException unused) {
                        fRLAuthedTigonCallback2.A5O();
                    }
                }
            }, C08520qb.A0K());
        }
    }
}
