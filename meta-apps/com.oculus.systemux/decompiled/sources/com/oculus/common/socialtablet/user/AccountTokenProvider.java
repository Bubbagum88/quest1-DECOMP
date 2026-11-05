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
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.VrAccountManager;
import com.oculus.panelapp.settings.service.SettingsService;
import io.reactivex.Single;
import io.reactivex.SingleEmitter;
import io.reactivex.SingleOnSubscribe;
import io.reactivex.schedulers.Schedulers;
import java.io.IOException;
import java.util.concurrent.TimeUnit;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AccountTokenProvider {
    private static final String TAG = LoggingUtil.tag(AccountTokenProvider.class);
    private static final long TIMEOUT = 5;
    private final String mAccountType;
    private final Context mContext;
    private final String mToken;
    private final String mTokenType;

    public static AccountTokenProvider getMetaAccessToken(Context context) {
        return new AccountTokenProvider(context, "com.meta", "", "authtoken");
    }

    public static AccountTokenProvider getOCAccessToken(Context context) {
        return new AccountTokenProvider(context, "com.oculus", "", "authtoken");
    }

    public static AccountTokenProvider getOCUserId(Context context) {
        return new AccountTokenProvider(context, "com.oculus", "user_id", "authtoken");
    }

    public static AccountTokenProvider getFBAccessToken(Context context) {
        return new AccountTokenProvider(context, "com.facebook", "", "authtoken");
    }

    public static AccountTokenProvider getFBUserId(Context context) {
        return new AccountTokenProvider(context, "com.facebook", "user_id", "authtoken");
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
        if (defaultAccount == null) {
            Log.e(TAG, "No account available for " + this.mAccountType);
            return null;
        }
        return AccountManager.get(this.mContext).getAuthToken(defaultAccount, this.mTokenType, (Bundle) null, false, (AccountManagerCallback<Bundle>) null, (Handler) null);
    }

    public Single<String> queryToken() {
        final AccountManagerFuture<Bundle> tokenFuture = getTokenFuture();
        if (tokenFuture == null) {
            return Single.error(new Error("No Account Available"));
        }
        return Single.create(new SingleOnSubscribe() { // from class: com.oculus.common.socialtablet.user.-$$Lambda$AccountTokenProvider$qzJntXAW_jF6SDRpxkX8t9rmQ58
            @Override // io.reactivex.SingleOnSubscribe
            public final void subscribe(SingleEmitter singleEmitter) throws Exception {
                this.f$0.lambda$queryToken$0$AccountTokenProvider(tokenFuture, singleEmitter);
            }
        }).subscribeOn(Schedulers.io());
    }

    public /* synthetic */ void lambda$queryToken$0$AccountTokenProvider(AccountManagerFuture accountManagerFuture, SingleEmitter singleEmitter) throws Exception {
        Log.v(TAG, "fetching token " + getTokenName());
        try {
            String string = ((Bundle) accountManagerFuture.getResult(TIMEOUT, TimeUnit.SECONDS)).getString(this.mToken);
            if (string == null) {
                throw new Error("failed to get auth token");
            }
            Log.v(TAG, "fetched token " + getTokenName());
            singleEmitter.onSuccess(string);
        } catch (AuthenticatorException | OperationCanceledException | IOException | Error e) {
            Log.e(TAG, "failed to fetch token " + getTokenName(), e);
            singleEmitter.onError(e);
        }
    }

    private String getTokenName() {
        StringBuilder sb = new StringBuilder();
        sb.append("[");
        sb.append(this.mAccountType);
        sb.append(".");
        sb.append(TextUtils.isEmpty(this.mTokenType) ? SettingsService.PREF_VRS_REWIND_CONFIG_DEFAULT_VALUE : this.mTokenType);
        sb.append("]");
        return sb.toString();
    }

    @VisibleForTesting
    VrAccountManager getVrAccountManager() {
        return new VrAccountManager(this.mContext);
    }
}
