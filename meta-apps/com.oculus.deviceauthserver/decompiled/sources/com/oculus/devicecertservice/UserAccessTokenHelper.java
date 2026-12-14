package com.oculus.devicecertservice;

import android.accounts.AccountManager;
import android.accounts.AccountManagerCallback;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.os.Bundle;
import android.os.Handler;
import com.oculus.os.VrAccountManager;
import java.io.IOException;

/* loaded from: classes.dex */
public class UserAccessTokenHelper {
    private final AccountManager mAccountManager;
    private final VrAccountManager mVrAccountManager;

    public UserAccessTokenHelper(Context context) {
        this.mVrAccountManager = new VrAccountManager(context);
        this.mAccountManager = AccountManager.get(context);
    }

    public String getAccessToken() {
        try {
            return this.mAccountManager.getAuthToken(this.mVrAccountManager.getDefaultAccount(), "", (Bundle) null, false, (AccountManagerCallback<Bundle>) null, (Handler) null).getResult().getString("authtoken");
        } catch (AuthenticatorException | OperationCanceledException | IOException unused) {
            return null;
        }
    }
}
