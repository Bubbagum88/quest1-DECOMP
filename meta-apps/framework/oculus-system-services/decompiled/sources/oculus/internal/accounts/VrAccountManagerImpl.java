package oculus.internal.accounts;

import android.accounts.Account;
import android.accounts.AuthenticatorException;
import android.accounts.IAccountManagerResponse;
import android.content.Context;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.os.UserHandle;
import android.util.Log;
import android.util.Slog;
import com.android.internal.annotations.VisibleForTesting;
import com.android.server.accounts.AccountManagerService;
import com.oculus.service.vr2ddisplayresolver.Vr2dDisplayResolverService;
import java.io.IOException;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;
import oculus.internal.IVrAccountManager;
import oculus.internal.VrAccount;

/* loaded from: classes.dex */
public class VrAccountManagerImpl extends IVrAccountManager.Stub {

    @VisibleForTesting
    static final String DEFAULT_ACCOUNT_TYPE = "com.oculus";
    private static final String OCULUS_INTERACT_ACROSS_USERS = "com.oculus.permission.INTERACT_ACROSS_USERS";
    private static final int RESPONSE_TIMEOUT_MS = 5000;
    private static final String TAG = VrAccountManagerImpl.class.getSimpleName();
    private final AccountManagerService mAccountManagerService;
    private final CallerInfoAccessor mCallerInfoAccessor;
    private final Context mContext;

    public static class CallerInfoAccessor {
        public int getCallingUserId() {
            return UserHandle.getCallingUserId();
        }

        public int getCallingAppId() {
            return UserHandle.getCallingAppId();
        }
    }

    static class AccountManagerResponse extends IAccountManagerResponse.Stub {
        private final CompletableFuture<Bundle> mFuture = new CompletableFuture<>();

        AccountManagerResponse() {
        }

        private static Exception convertErrorToException(int i, String str) {
            if (i == 3) {
                return new IOException(str);
            }
            if (i == 5) {
                return new AuthenticatorException(str);
            }
            if (i == 6) {
                return new UnsupportedOperationException(str);
            }
            if (i == 7) {
                return new IllegalArgumentException(str);
            }
            return new AuthenticatorException(str);
        }

        public void onResult(Bundle bundle) {
            if (Log.isLoggable(VrAccountManagerImpl.TAG, 3)) {
                Slog.d(VrAccountManagerImpl.TAG, "onResult called. result bundle size = " + bundle.size());
            }
            this.mFuture.complete(bundle);
        }

        public void onError(int i, String str) {
            Slog.e(VrAccountManagerImpl.TAG, "onError called. code = " + i + ", message = " + str);
            this.mFuture.completeExceptionally(convertErrorToException(i, str));
        }

        public String awaitAuthToken(long j) throws ExecutionException, InterruptedException, TimeoutException {
            Bundle bundle = this.mFuture.get(j, TimeUnit.MILLISECONDS);
            String string = bundle.getString("authtoken");
            if (bundle.containsKey("intent") && Log.isLoggable(VrAccountManagerImpl.TAG, 5)) {
                Slog.w(VrAccountManagerImpl.TAG, "Intent response");
            }
            return string;
        }
    }

    public VrAccountManagerImpl(Context context) {
        this(context, ServiceManager.getService("account"), new CallerInfoAccessor());
    }

    @VisibleForTesting
    VrAccountManagerImpl(Context context, IBinder iBinder, CallerInfoAccessor callerInfoAccessor) {
        this.mContext = context;
        this.mAccountManagerService = (AccountManagerService) iBinder;
        this.mCallerInfoAccessor = callerInfoAccessor;
    }

    @Override // oculus.internal.IVrAccountManager
    public VrAccount getDefaultAccount(String str, String str2, int i) throws RemoteException {
        if (this.mAccountManagerService == null) {
            Slog.e(TAG, "mAccountManagerService is null");
            return null;
        }
        checkCaller(i);
        Account[] accountsAsUser = this.mAccountManagerService.getAccountsAsUser(str == null ? "com.oculus" : str, i, str2);
        if (accountsAsUser.length > 1 && Log.isLoggable(TAG, 5)) {
            Slog.w(TAG, "Found more than one default account for type " + str);
        }
        if (accountsAsUser.length > 0) {
            return toVrAccount(accountsAsUser[0]);
        }
        return null;
    }

    @Override // oculus.internal.IVrAccountManager
    public VrAccount[] getAccountsByType(String str, String str2, int i) throws RemoteException {
        if (this.mAccountManagerService == null) {
            Slog.e(TAG, "mAccountManagerService is null");
            return new VrAccount[0];
        }
        checkCaller(i);
        Account[] accountsAsUser = this.mAccountManagerService.getAccountsAsUser(str, i, str2);
        VrAccount[] vrAccountArr = new VrAccount[accountsAsUser.length];
        for (int i2 = 0; i2 < accountsAsUser.length; i2++) {
            vrAccountArr[i2] = toVrAccount(accountsAsUser[i2]);
        }
        return vrAccountArr;
    }

    @Override // oculus.internal.IVrAccountManager
    public String getToken(VrAccount vrAccount, String str, String str2, int i) {
        if (this.mAccountManagerService == null) {
            Slog.e(TAG, "mAccountManagerService is null");
            return null;
        }
        checkCaller(i);
        Bundle bundle = new Bundle();
        bundle.putString("androidPackageName", str2);
        AccountManagerResponse accountManagerResponse = new AccountManagerResponse();
        long callingWorkSourceUid = Binder.setCallingWorkSourceUid(UserHandle.getUid(i, 0));
        try {
            this.mAccountManagerService.getAuthToken(accountManagerResponse, toAndroidAccount(vrAccount), str, false, false, bundle);
            return accountManagerResponse.awaitAuthToken(Vr2dDisplayResolverService.RESOLVE_DISPLAY_TIMEOUT);
        } catch (InterruptedException | ExecutionException | TimeoutException e) {
            Slog.e(TAG, "Error awaiting token", e);
            return null;
        } finally {
            Binder.restoreCallingWorkSource(callingWorkSourceUid);
        }
    }

    @Override // oculus.internal.IVrAccountManager
    public void invalidateToken(VrAccount vrAccount, String str, String str2, int i) throws RemoteException {
        if (this.mAccountManagerService == null) {
            Slog.e(TAG, "mAccountManagerService is null");
            return;
        }
        checkCaller(i);
        long callingWorkSourceUid = Binder.setCallingWorkSourceUid(UserHandle.getUid(i, 0));
        try {
            this.mAccountManagerService.invalidateAuthToken(vrAccount.type, str);
        } finally {
            Binder.restoreCallingWorkSource(callingWorkSourceUid);
        }
    }

    private void checkCaller(int i) {
        int callingUserId = this.mCallerInfoAccessor.getCallingUserId();
        int callingAppId = this.mCallerInfoAccessor.getCallingAppId();
        if (callingUserId != i && callingAppId != 1000 && this.mContext.checkCallingPermission("com.oculus.permission.INTERACT_ACROSS_USERS") != 0) {
            throw new SecurityException("Error acting on user " + i + " from uid " + UserHandle.getUid(callingUserId, callingAppId));
        }
    }

    private static final Account toAndroidAccount(VrAccount vrAccount) {
        return new Account(vrAccount.name, vrAccount.type);
    }

    private static final VrAccount toVrAccount(Account account) {
        VrAccount vrAccount = new VrAccount();
        vrAccount.name = account.name;
        vrAccount.type = account.type;
        return vrAccount;
    }
}
