package com.oculus.authapi;

import android.accounts.Account;
import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Log;
import javax.annotation.Nullable;

@SuppressLint({"BadMethodUse-android.util.Log.e"})
/* loaded from: classes.dex */
public class AuthControl {
    public static final String FBPERMISSION_MANAGE_ACCOUNTS_META = "com.oculus.horizon.fbpermission.MANAGE_ACCOUNTS_META";
    public static final String FBPERMISSION_MANAGE_ACCOUNTS_OCULUS = "com.oculus.horizon.fbpermission.MANAGE_ACCOUNTS_OCULUS";
    public static final String FBPERMISSION_MANAGE_ACCOUNTS_WORK = "com.oculus.horizon.fbpermission.MANAGE_ACCOUNTS_WORK";
    public static final String FBPERMISSION_SYNC_ACCOUNTS = "com.oculus.horizon.fbpermission.SYNC_ACCOUNTS";
    private static final String TAG = "AuthControl";
    private final Context mContext;

    public AuthControl(Context context) {
        if (context == null) {
            throw new NullPointerException("context is null");
        }
        this.mContext = context.getApplicationContext();
    }

    public void addAccount(Account account, String str, @Nullable Extras extras) throws AuthError {
        addOrUpdateAccount(AuthPrivateContract.METHOD_ADD_ACCOUNT, account, str, extras);
    }

    public void updateAccount(Account account, String str, @Nullable Extras extras) throws AuthError {
        addOrUpdateAccount(AuthPrivateContract.METHOD_UPDATE_ACCOUNT, account, str, extras);
    }

    private void addOrUpdateAccount(String str, Account account, String str2, @Nullable Extras extras) throws AuthError {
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
        bundle.putString(AuthPrivateContract.EXTRA_ROOT_TOKEN, str2);
        if (extras != null) {
            bundle.putString(AuthPrivateContract.EXTRA_ROOT_USER_ID, extras.mRootUserId);
            bundle.putBoolean(AuthPrivateContract.EXTRA_CLAIM_DEVICE, extras.mClaimDevice);
        }
        callContentProvider(str, bundle);
    }

    public void syncAccounts() throws AuthError {
        callContentProvider(AuthPrivateContract.METHOD_SYNC_ACCOUNTS, null);
    }

    private void callContentProvider(String str, @Nullable Bundle bundle) throws AuthError {
        Bundle bundleCall = this.mContext.getContentResolver().call(AuthPrivateContract.URI_AUTH_CONTROL, str, (String) null, bundle);
        if (bundleCall == null) {
            Log.e(TAG, "Content provider method + [" + str + "] returned null");
            bundleCall = new Bundle();
            bundleCall.putInt("error_code", -7);
        }
        if (bundleCall.containsKey("error_code")) {
            throw new AuthError(bundleCall);
        }
    }

    public static final class Extras {
        private boolean mClaimDevice;

        @Nullable
        private String mRootUserId;

        public Extras setRootUserId(@Nullable String str) {
            this.mRootUserId = str;
            return this;
        }

        public Extras setClaimDevice(boolean z) {
            this.mClaimDevice = z;
            return this;
        }
    }
}
