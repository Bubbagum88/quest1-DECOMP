package com.oculus.os;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AccountManagerCallback;
import android.accounts.AccountManagerFuture;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.os.UserHandle;
import android.util.Log;
import com.android.internal.annotations.VisibleForTesting;
import com.oculus.os.VrAccountManager;
import java.io.IOException;
import java.util.concurrent.TimeUnit;
import oculus.internal.IVrAccountManager;
import oculus.internal.VrAccount;

/* loaded from: classes.dex */
public class VrAccountManager {
    public static final String ACCOUNT_TYPE_FACEBOOK = "com.facebook";
    public static final String ACCOUNT_TYPE_FACEBOOK_SSO = "com.facebook.sso";
    public static final String ACCOUNT_TYPE_META = "com.meta";
    public static final String ACCOUNT_TYPE_OCULUS = "com.oculus";
    public static final String ACCOUNT_TYPE_WORK = "com.meta.work";

    @Deprecated
    public static final String ACCOUNT_TYPE_WORKPLATFORM = "com.facebook.workplatform";
    public static final String KEY_PIN = "pin";
    public static final String SERVICE_NAME = "vraccount";
    private static final String TAG = VrAccountManager.class.getSimpleName();
    public static final String TOKEN_TYPE_COMPONENT_SEPARATOR = ":";
    public static final String TOKEN_TYPE_DEFAULT = "";
    public static final String TOKEN_TYPE_DSAT = "dsat";
    public static final String TOKEN_TYPE_USER_ID = "user_id";
    public static final String USER_DATA_KEY_FBPERMISSION_TO_SEE_ACCOUNT = "FBPERMISSION_TO_SEE_ACCOUNT";
    private final Context mContext;
    private final IVrAccountManager mService;

    public interface Callback<T> {
        void run(T t);
    }

    public VrAccountManager(Context context) {
        this(context, ServiceManager.getService(SERVICE_NAME));
    }

    @VisibleForTesting
    public VrAccountManager(Context context, IBinder iBinder) {
        if (context == null) {
            throw new NullPointerException("context is null");
        }
        this.mContext = context;
        this.mService = IVrAccountManager.Stub.asInterface(iBinder);
    }

    public Account getDefaultAccount() {
        return getDefaultAccount(null);
    }

    public Account getDefaultAccount(String str) {
        return getDefaultAccountAsUser(str, this.mContext.getUser());
    }

    public Account getDefaultAccountAsUser(String str, UserHandle userHandle) {
        IVrAccountManager iVrAccountManager = this.mService;
        if (iVrAccountManager == null) {
            Log.e(TAG, "Not connected to service");
            return null;
        }
        try {
            VrAccount defaultAccount = iVrAccountManager.getDefaultAccount(str, this.mContext.getOpPackageName(), userHandle.getIdentifier());
            return defaultAccount != null ? new Account(defaultAccount.name, defaultAccount.type) : null;
        } catch (RemoteException e) {
            throw e.rethrowFromSystemServer();
        }
    }

    public String getToken(Account account, String str) throws IOException, AuthenticatorException {
        return getToken(account, str, null);
    }

    public String getToken(Account account, String str, String str2) throws IOException, AuthenticatorException {
        try {
            return getToken(account, str, str2, null, null).getResult();
        } catch (OperationCanceledException e) {
            throw new AuthenticatorException(e);
        }
    }

    public AccountManagerFuture<String> getToken(Account account, String str, AccountManagerCallback<String> accountManagerCallback, Handler handler) {
        return getToken(account, str, null, accountManagerCallback, handler);
    }

    public AccountManagerFuture<String> getToken(Account account, String str, String str2, final AccountManagerCallback<String> accountManagerCallback, Handler handler) {
        AccountManagerCallback<Bundle> accountManagerCallback2;
        if (account == null) {
            throw new NullPointerException("account is null");
        }
        if (str == null) {
            throw new NullPointerException("tokenType is null");
        }
        String generateFullTokenType = generateFullTokenType(str, str2);
        if (accountManagerCallback != null) {
            accountManagerCallback2 = new AccountManagerCallback<Bundle>() { // from class: com.oculus.os.VrAccountManager.1
                @Override // android.accounts.AccountManagerCallback
                public void run(AccountManagerFuture<Bundle> accountManagerFuture) {
                    accountManagerCallback.run(new GetTokenFuture(accountManagerFuture));
                }
            };
        } else {
            accountManagerCallback2 = null;
        }
        return new GetTokenFuture(AccountManager.get(this.mContext).getAuthToken(account, generateFullTokenType, (Bundle) null, false, accountManagerCallback2, handler));
    }

    private static final class GetTokenFuture implements AccountManagerFuture<String> {
        private final AccountManagerFuture<Bundle> mBundleFuture;

        GetTokenFuture(AccountManagerFuture<Bundle> accountManagerFuture) {
            this.mBundleFuture = accountManagerFuture;
        }

        @Override // android.accounts.AccountManagerFuture
        public boolean cancel(boolean z) {
            return this.mBundleFuture.cancel(z);
        }

        @Override // android.accounts.AccountManagerFuture
        public boolean isCancelled() {
            return this.mBundleFuture.isCancelled();
        }

        @Override // android.accounts.AccountManagerFuture
        public boolean isDone() {
            return this.mBundleFuture.isDone();
        }

        @Override // android.accounts.AccountManagerFuture
        public String getResult() throws OperationCanceledException, IOException, AuthenticatorException {
            return VrAccountManager.handleGetTokenResult(this.mBundleFuture.getResult());
        }

        @Override // android.accounts.AccountManagerFuture
        public String getResult(long j, TimeUnit timeUnit) throws OperationCanceledException, IOException, AuthenticatorException {
            return VrAccountManager.handleGetTokenResult(this.mBundleFuture.getResult(j, timeUnit));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static String handleGetTokenResult(Bundle bundle) throws AuthenticatorException {
        String string = bundle.getString("authtoken");
        if (string != null) {
            return string;
        }
        if (((Intent) bundle.getParcelable("intent")) != null) {
            throw new AuthenticatorException("Account is logged out");
        }
        throw new AuthenticatorException("Authenticator failed with error code: " + bundle.getInt("errorCode") + ", message: " + bundle.getString("errorMessage"));
    }

    private static String generateFullTokenType(String str, String str2) {
        if (str2 == null) {
            return str;
        }
        return str + TOKEN_TYPE_COMPONENT_SEPARATOR + str2;
    }

    public String getTokenAsUser(Account account, String str, UserHandle userHandle) throws IOException, AuthenticatorException {
        if (this.mService == null) {
            Log.e(TAG, "Not connected to service");
            throw new AuthenticatorException("Not connected to service");
        }
        try {
            VrAccount vrAccount = new VrAccount();
            vrAccount.name = account.name;
            vrAccount.type = account.type;
            String token = this.mService.getToken(vrAccount, str, this.mContext.getOpPackageName(), userHandle.getIdentifier());
            if (token == null) {
                throw new AuthenticatorException("Error getting token");
            }
            return token;
        } catch (RemoteException e) {
            throw new AuthenticatorException(e.getMessage());
        }
    }

    public void launchIntent(Intent intent, final Callback<IntentResult> callback, Handler handler) {
        if (intent == null) {
            throw new NullPointerException("intent is null");
        }
        if (callback == null) {
            throw new NullPointerException("resultCallback is null");
        }
        if (handler == null) {
            handler = new Handler(Looper.getMainLooper());
        }
        handler.post(new Runnable() { // from class: com.oculus.os.-$$Lambda$VrAccountManager$3HKjtKSLWZyHim5nNr13O53rqbo
            @Override // java.lang.Runnable
            public final void run() {
                VrAccountManager.Callback.this.run(IntentResult.of(0, null));
            }
        });
    }
}
