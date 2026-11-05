package com.oculus.accountcenter.auth;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.authapi.AuthControl;
import com.oculus.authapi.AuthError;
import com.oculus.os.VrAccountManager;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AccountCenterAuthHelper {
    private static final String TAG = "AccountCenterAuthHelper";

    public interface SyncAccountCallback {
        void onError();

        void onSuccess();
    }

    public static boolean isAccountLinked(Context context, AccountCenterAccount accountCenterAccount) {
        return isAccountLinked(context, accountCenterAccount.getAccountType());
    }

    private static boolean isAccountLinked(Context context, String str) {
        if (new VrAccountManager(context).getDefaultAccount(str) != null) {
            return true;
        }
        Log.e(TAG, "No default account");
        return false;
    }

    public static void syncAccounts(final Context context, @Nullable final SyncAccountCallback syncAccountCallback) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.accountcenter.auth.AccountCenterAuthHelper.1
            @Override // java.lang.Runnable
            public void run() {
                try {
                    new AuthControl(context).syncAccounts();
                    if (syncAccountCallback != null) {
                        syncAccountCallback.onSuccess();
                    }
                } catch (AuthError e) {
                    Log.e(AccountCenterAuthHelper.TAG, "Error while syncing accounts", e);
                    SyncAccountCallback syncAccountCallback2 = syncAccountCallback;
                    if (syncAccountCallback2 != null) {
                        syncAccountCallback2.onError();
                    }
                }
            }
        });
    }
}
