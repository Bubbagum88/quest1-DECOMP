package com.oculus.vr_account;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AccountManagerCallback;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.os.Bundle;
import android.os.Handler;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.os.VrAccountManager;
import java.io.IOException;

@DoNotStrip
/* loaded from: classes2.dex */
public abstract class VrFbAccountManager {
    private static final String TAG = "VrFbAccountManager";

    @Nullable
    @DoNotStrip
    public static String getUserAuthToken(Context context) {
        Account defaultAccount = new VrAccountManager(context).getDefaultAccount("com.facebook");
        if (defaultAccount == null) {
            return null;
        }
        try {
            return AccountManager.get(context).getAuthToken(defaultAccount, "", (Bundle) null, false, (AccountManagerCallback<Bundle>) null, (Handler) null).getResult().getString("authtoken");
        } catch (AuthenticatorException | OperationCanceledException | IOException e) {
            Log.e(TAG, "Failed to get result from AccountManagerFuture", e);
            return null;
        }
    }
}
