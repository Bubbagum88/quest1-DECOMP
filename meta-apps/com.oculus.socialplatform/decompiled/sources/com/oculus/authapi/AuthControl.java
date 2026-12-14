package com.oculus.authapi;

import android.accounts.Account;
import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Log;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;

@SuppressLint({"BadMethodUse-android.util.Log.e"})
/* loaded from: classes2.dex */
public class AuthControl {
    public static final String FBPERMISSION_MANAGE_ACCOUNTS_META = "com.oculus.horizon.fbpermission.MANAGE_ACCOUNTS_META";
    public static final String FBPERMISSION_MANAGE_ACCOUNTS_OCULUS = "com.oculus.horizon.fbpermission.MANAGE_ACCOUNTS_OCULUS";
    public static final String FBPERMISSION_MANAGE_ACCOUNTS_WORK = "com.oculus.horizon.fbpermission.MANAGE_ACCOUNTS_WORK";
    public static final String FBPERMISSION_SYNC_ACCOUNTS = "com.oculus.horizon.fbpermission.SYNC_ACCOUNTS";
    public static final String TAG = "AuthControl";
    public final Context mContext;

    public static final class Extras {
        public boolean mClaimDevice;

        @Nullable
        public String mRootUserId;

        public Extras setClaimDevice(boolean z) {
            this.mClaimDevice = z;
            return this;
        }

        public Extras setRootUserId(@Nullable String str) {
            this.mRootUserId = str;
            return this;
        }
    }

    private void addOrUpdateAccount(String str, Account account, String str2, @Nullable Extras extras) throws AuthError {
        String str3;
        if (account == null) {
            str3 = "account is null";
        } else {
            if (str2 != null) {
                if (TextUtils.isEmpty(str2)) {
                    throw AnonymousClass001.A0M("rootToken is empty");
                }
                Bundle A00 = AnonymousClass002.A00();
                A00.putString("name", account.name);
                A00.putString("type", account.type);
                A00.putString(AuthPrivateContract.EXTRA_ROOT_TOKEN, str2);
                if (extras != null) {
                    A00.putString(AuthPrivateContract.EXTRA_ROOT_USER_ID, extras.mRootUserId);
                    A00.putBoolean("claim_device", extras.mClaimDevice);
                }
                callContentProvider(str, A00);
                return;
            }
            str3 = "rootToken is null";
        }
        throw AnonymousClass001.A0O(str3);
    }

    private void callContentProvider(String str, @Nullable Bundle bundle) throws AuthError {
        Bundle call = this.mContext.getContentResolver().call(AuthPrivateContract.URI_AUTH_CONTROL, str, (String) null, bundle);
        if (call == null) {
            Log.e(TAG, C03K.A0C("Content provider method + [", str, "] returned null"));
            call = AnonymousClass002.A00();
            call.putInt("error_code", -7);
        }
        if (call.containsKey("error_code")) {
            throw new AuthError(call);
        }
    }

    public void addAccount(Account account, String str, @Nullable Extras extras) throws AuthError {
        addOrUpdateAccount(AuthPrivateContract.METHOD_ADD_ACCOUNT, account, str, extras);
    }

    public AuthControl(Context context) {
        if (context == null) {
            throw AnonymousClass001.A0O("context is null");
        }
        this.mContext = context.getApplicationContext();
    }

    public void syncAccounts() throws AuthError {
        callContentProvider(AuthPrivateContract.METHOD_SYNC_ACCOUNTS, null);
    }

    public void updateAccount(Account account, String str, @Nullable Extras extras) throws AuthError {
        addOrUpdateAccount(AuthPrivateContract.METHOD_UPDATE_ACCOUNT, account, str, extras);
    }
}
