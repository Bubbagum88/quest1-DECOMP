package oculus.internal.rc;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.os.Bundle;
import android.os.UserHandle;
import android.util.Log;
import com.oculus.os.VrAccountManager;
import java.io.IOException;

/* loaded from: classes.dex */
public class UserHelper {
    private static final String TAG = "RemoteControl_" + UserHelper.class.getSimpleName();

    public boolean verifyPin(String str, Context context) throws OperationCanceledException, IOException, AuthenticatorException {
        AccountManager accountManager = AccountManager.get(context);
        Account loggedInAccount = loggedInAccount(context);
        Bundle bundle = new Bundle();
        bundle.putString(VrAccountManager.KEY_PIN, str);
        Bundle bundle2 = (Bundle) accountManager.confirmCredentialsAsUser(loggedInAccount, bundle, null, null, null, UserHandle.SYSTEM).getResult();
        try {
            return bundle2.getBoolean("booleanResult");
        } catch (ClassCastException e) {
            Log.w(TAG, "D36145402 not landed yet");
            return Boolean.parseBoolean(bundle2.getString("booleanResult"));
        }
    }

    public Account loggedInAccount(Context context) {
        return new VrAccountManager(context).getDefaultAccount();
    }
}
