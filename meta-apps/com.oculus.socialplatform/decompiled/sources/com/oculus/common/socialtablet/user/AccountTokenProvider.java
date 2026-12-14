package com.oculus.common.socialtablet.user;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AccountManagerCallback;
import android.accounts.AccountManagerFuture;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.os.Bundle;
import android.os.Handler;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.VrAccountManager;
import java.io.IOException;
import java.util.concurrent.TimeUnit;
import kotlin.AbstractC04140jt;
import kotlin.C03K;
import kotlin.C12K;
import kotlin.C1Gc;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AccountTokenProvider {
    public static final String TAG = LoggingUtil.tag(AccountTokenProvider.class);
    public static final long TIMEOUT = 5;
    public final String mAccountType;
    public final Context mContext;
    public final String mToken;
    public final String mTokenType;

    public static AccountTokenProvider getFBAccessToken(Context context) {
        return new AccountTokenProvider(context, "com.facebook", "", "authtoken");
    }

    public static AccountTokenProvider getFBUserId(Context context) {
        return new AccountTokenProvider(context, "com.facebook", "user_id", "authtoken");
    }

    public static AccountTokenProvider getMetaAccessToken(Context context) {
        return new AccountTokenProvider(context, "com.meta", "", "authtoken");
    }

    public static AccountTokenProvider getOCAccessToken(Context context) {
        return new AccountTokenProvider(context, "com.oculus", "", "authtoken");
    }

    public static AccountTokenProvider getOCUserId(Context context) {
        return new AccountTokenProvider(context, "com.oculus", "user_id", "authtoken");
    }

    private String getTokenName() {
        return C03K.A0F("[", this.mAccountType, ".", TextUtils.isEmpty(this.mTokenType) ? "default" : this.mTokenType, "]");
    }

    @VisibleForTesting
    public VrAccountManager getVrAccountManager() {
        return new VrAccountManager(this.mContext);
    }

    public AccountTokenProvider(Context context, String str, String str2, String str3) {
        this.mContext = context;
        this.mAccountType = str;
        this.mTokenType = str2;
        this.mToken = str3;
    }

    @Nullable
    public AccountManagerFuture<Bundle> getTokenFuture() {
        Account defaultAccount = getVrAccountManager().getDefaultAccount(this.mAccountType);
        if (defaultAccount != null) {
            return AccountManager.get(this.mContext).getAuthToken(defaultAccount, this.mTokenType, (Bundle) null, false, (AccountManagerCallback<Bundle>) null, (Handler) null);
        }
        C1Gc.A1T("No account available for ", this.mAccountType, TAG);
        return null;
    }

    /* renamed from: lambda$queryToken$0$com-oculus-common-socialtablet-user-AccountTokenProvider, reason: not valid java name */
    public /* synthetic */ void m133x6c56f239(AccountManagerFuture accountManagerFuture, InterfaceC067913r interfaceC067913r) throws Exception {
        getTokenName();
        try {
            String string = ((Bundle) accountManagerFuture.getResult(5L, TimeUnit.SECONDS)).getString(this.mToken);
            if (string == null) {
                throw new Error("failed to get auth token");
            }
            getTokenName();
            interfaceC067913r.onSuccess(string);
        } catch (AuthenticatorException | OperationCanceledException | IOException | Error e) {
            C03K.A0K("failed to fetch token ", getTokenName(), e, TAG);
            interfaceC067913r.onError(e);
        }
    }

    public AbstractC04140jt<String> queryToken() {
        final AccountManagerFuture<Bundle> tokenFuture = getTokenFuture();
        return tokenFuture == null ? AbstractC04140jt.A05(new Error("No Account Available")) : AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.common.socialtablet.user.AccountTokenProvider$$ExternalSyntheticLambda0
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                AccountTokenProvider.this.m133x6c56f239(tokenFuture, interfaceC067913r);
            }
        }).A0A(C12K.A02);
    }
}
