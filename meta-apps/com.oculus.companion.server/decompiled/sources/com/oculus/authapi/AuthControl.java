package com.oculus.authapi;

import android.accounts.Account;
import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Log;

@SuppressLint({"BadMethodUse-android.util.Log.e"})
/* loaded from: classes.dex */
public class AuthControl {
    private static final String TAG = "AuthControl";
    private final Context mContext;

    public AuthControl(Context context) {
        if (context == null) {
            throw new NullPointerException("context is null");
        }
        this.mContext = context.getApplicationContext();
    }

    public void addAccount(Account account, String str, Extras extras) throws AuthError {
        addOrUpdateAccount("add-account", account, str, extras);
    }

    public void updateAccount(Account account, String str, Extras extras) throws AuthError {
        addOrUpdateAccount("update-account", account, str, extras);
    }

    private void addOrUpdateAccount(String str, Account account, String str2, Extras extras) throws AuthError {
        if (account == null) {
            throw new NullPointerException("account is null");
        }
        if (str2 == null) {
            throw new NullPointerException("rootToken is null");
        }
        if (TextUtils.isEmpty(str2)) {
            throw new IllegalArgumentException("rootToken is empty");
        }
        Bundle bundle = new Bundle();
        bundle.putString("name", account.name);
        bundle.putString("type", account.type);
        bundle.putString("root_token", str2);
        if (extras != null) {
            bundle.putString("root_user_id", extras.mRootUserId);
            bundle.putBoolean("claim_device", extras.mClaimDevice);
        }
        callContentProvider(str, bundle);
    }

    private void callContentProvider(String str, Bundle bundle) throws AuthError {
        Bundle call = this.mContext.getContentResolver().call(AuthPrivateContract.URI_AUTH_CONTROL, str, (String) null, bundle);
        if (call == null) {
            Log.e(TAG, "Content provider method + [" + str + "] returned null");
            call = new Bundle();
            call.putInt("error_code", -7);
        }
        if (call.containsKey("error_code")) {
            throw new AuthError(call);
        }
    }

    public static final class Extras {
        private boolean mClaimDevice;
        private String mRootUserId;

        public Extras setRootUserId(String str) {
            this.mRootUserId = str;
            return this;
        }
    }
}
