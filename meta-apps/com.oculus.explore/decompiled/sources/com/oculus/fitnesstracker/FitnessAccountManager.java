package com.oculus.fitnesstracker;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.content.Context;
import com.facebook.debug.log.BLog;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.common.build.BuildConfig;
import com.oculus.os.VrAccountManager;
import java.io.IOException;

/* loaded from: classes.dex */
public final class FitnessAccountManager {
    private static final String TAG = "FitnessAccountManager";
    private static FitnessAccountManager sInstance;
    private final AccountManager mAccountManager;
    private final VrAccountManager mVrAccountManager;

    private FitnessAccountManager(Context context) {
        this.mAccountManager = AccountManager.get(context);
        this.mVrAccountManager = new VrAccountManager(context);
    }

    public static FitnessAccountManager getInstance(Context context) {
        if (sInstance == null) {
            sInstance = new FitnessAccountManager(context);
        }
        return sInstance;
    }

    public final String getOCAccessToken() {
        return getToken(BuildConfig.PROVIDER_SUFFIX);
    }

    public final String getDsatOCAccessToken() {
        return getToken("dsat");
    }

    public final String getOCUserID() {
        return getToken(ServiceContract.EXTRA_USER_ID);
    }

    private String getToken(String str) {
        Account defaultAccount = this.mVrAccountManager.getDefaultAccount("com.oculus");
        if (defaultAccount == null) {
            BLog.e(TAG, "No account available");
            return null;
        }
        try {
            return this.mAccountManager.blockingGetAuthToken(defaultAccount, str, false);
        } catch (AuthenticatorException | OperationCanceledException | IOException | IllegalArgumentException e) {
            BLog.e(TAG, "Error fetching token", e);
            return null;
        }
    }

    public final void invalidateOCAccessToken() {
        this.mAccountManager.invalidateAuthToken("com.oculus", getOCAccessToken());
    }
}
