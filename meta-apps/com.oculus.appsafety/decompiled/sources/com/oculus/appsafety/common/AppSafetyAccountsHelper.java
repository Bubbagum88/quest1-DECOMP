package com.oculus.appsafety.common;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.util.Log;
import com.oculus.os.VrAccountManager;
import java.io.IOException;

/* loaded from: classes.dex */
public class AppSafetyAccountsHelper {
    private static final String TAG = "AppSafetyAccountsHelper";
    private final AccountManager mAccountManager;
    private final VrAccountManager mVrAccountManager;

    public AppSafetyAccountsHelper(Context context) {
        this.mVrAccountManager = new VrAccountManager(context);
        this.mAccountManager = AccountManager.get(context);
    }

    public AppSafetyAccountsHelper(VrAccountManager vrAccountManager, AccountManager accountManager) {
        this.mVrAccountManager = vrAccountManager;
        this.mAccountManager = accountManager;
    }

    private String getAuthToken(String str) {
        Account defaultAccount = this.mVrAccountManager.getDefaultAccount();
        if (defaultAccount == null) {
            Log.e(TAG, "AppSafetyAccountsHelper Failed to get default Account");
            return null;
        }
        try {
            return this.mAccountManager.blockingGetAuthToken(defaultAccount, str, false);
        } catch (AuthenticatorException e) {
            Log.d(TAG, "AppSafetyAccountsHelper blockingGetAuthToken throws exception.", e);
            return null;
        } catch (OperationCanceledException | IOException e2) {
            Log.e(TAG, "AppSafetyAccountsHelper blockingGetAuthToken throws exception", e2);
            return null;
        }
    }

    public String getAccessToken() {
        return getAuthToken("");
    }

    public String getUserId() {
        return getAuthToken("user_id");
    }
}
