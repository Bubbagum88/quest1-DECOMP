package com.oculus.fitnesstracker;

import X.C0H2;
import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.content.Context;
import com.oculus.os.VrAccountManager;
import com.oculus.userserver.api.user.OculusUserBundler;
import java.io.IOException;

/* loaded from: classes2.dex */
public final class FitnessAccountManager {
    public static final String TAG = "FitnessAccountManager";
    public static FitnessAccountManager sInstance;
    public final AccountManager mAccountManager;
    public final VrAccountManager mVrAccountManager;

    public static FitnessAccountManager getInstance(Context context) {
        FitnessAccountManager fitnessAccountManager = sInstance;
        if (fitnessAccountManager != null) {
            return fitnessAccountManager;
        }
        FitnessAccountManager fitnessAccountManager2 = new FitnessAccountManager(context);
        sInstance = fitnessAccountManager2;
        return fitnessAccountManager2;
    }

    private String getToken(String str) {
        Account defaultAccount = this.mVrAccountManager.getDefaultAccount("com.oculus");
        String str2 = null;
        if (defaultAccount == null) {
            C0H2.A01(TAG, "No account available");
            return null;
        }
        try {
            str2 = this.mAccountManager.blockingGetAuthToken(defaultAccount, str, false);
            return str2;
        } catch (AuthenticatorException | OperationCanceledException | IOException | IllegalArgumentException e) {
            C0H2.A03(TAG, "Error fetching token", e);
            return str2;
        }
    }

    public String getDsatOCAccessToken() {
        return getToken("dsat");
    }

    public String getOCAccessToken() {
        return getToken("");
    }

    public String getOCUserID() {
        return getToken(OculusUserBundler.KEY_USER_ID);
    }

    public void invalidateOCAccessToken() {
        this.mAccountManager.invalidateAuthToken("com.oculus", getToken(""));
    }

    public FitnessAccountManager(Context context) {
        this.mAccountManager = AccountManager.get(context);
        this.mVrAccountManager = new VrAccountManager(context);
    }
}
