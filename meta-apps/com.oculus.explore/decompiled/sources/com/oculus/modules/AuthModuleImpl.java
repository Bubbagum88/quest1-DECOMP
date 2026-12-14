package com.oculus.modules;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AccountManagerCallback;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import android.os.Handler;
import android.os.ResultReceiver;
import android.util.Log;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.authapi.AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult;
import com.oculus.authapi.AuthControl;
import com.oculus.authapi.AuthCredentials;
import com.oculus.authapi.AuthError;
import com.oculus.authapi.AuthFbLoginError;
import com.oculus.authapi.AuthFbLoginResult;
import com.oculus.authapi.AuthFetchFbInfoForAccountLinkingError;
import com.oculus.authapi.AuthFetchFbInfoForAccountLinkingResult;
import com.oculus.authapi.AuthLoginError;
import com.oculus.authapi.AuthLoginWithFbAuthError;
import com.oculus.authapi.AuthResultCallback;
import com.oculus.authapi.AuthVerifyLoginForAccountLinkingResult;
import com.oculus.authapi.OVRAuth;
import com.oculus.common.build.BuildConfig;
import com.oculus.modules.codegen.AuthModule;
import com.oculus.modules.codegen.Resolver;
import com.oculus.os.DeviceAuth;
import com.oculus.secure.trustedapp.CallerInfoHelper;
import java.io.IOException;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class AuthModuleImpl extends AuthModule {
    private static final String ACTION_REBOOT = "nux.ota.REBOOT";
    private static final String AUTH_BROADCAST_LOGIN = "com.oculus.auth.BROADCAST_LOGIN";
    private static final String DEVICE_AUTH_ALPENGLOW_HW_LOGINTOKEN = "3866e1ca90d719f060ac45dba1ea3a24";
    private static final String NUX_OTA_INTENT_SERVICE = "com.oculus.nux.ota.NuxOtaIntentService";
    private static final String NUX_OTA_PACKAGE = "com.oculus.nux.ota";
    private static final String TAG = "AuthModuleImpl";
    private AuthControl mAuthControl;
    private final Context mContext;
    private OVRAuth mOVRAuth;

    @Override // com.oculus.modules.codegen.AuthModule
    public double marshallJSConstantErrorCodeAccountConflict() {
        return -18.0d;
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public double marshallJSConstantErrorCodeAnomalousLogin() {
        return -2.0d;
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public double marshallJSConstantErrorCodeCannotMergeAccountsBecauseAlreadyLinked() {
        return -19.0d;
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public double marshallJSConstantErrorCodeDeviceAlreadyClaimed() {
        return -14.0d;
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public double marshallJSConstantErrorCodeHttpError() {
        return -6.0d;
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public double marshallJSConstantErrorCodeInvalidCreds() {
        return -1.0d;
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public double marshallJSConstantErrorCodeLoginApprovalsInvalidCode() {
        return -10.0d;
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public double marshallJSConstantErrorCodeNetworkError() {
        return -4.0d;
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public double marshallJSConstantErrorCodeNoDeviceIdentity() {
        return -16.0d;
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public double marshallJSConstantErrorCodeNoLinkedAccount() {
        return -13.0d;
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public double marshallJSConstantErrorCodeRateLimited() {
        return -5.0d;
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public double marshallJSConstantErrorCodeTwoFactorLoginRequired() {
        return -8.0d;
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public double marshallJSConstantErrorCodeUserAlreadyOnDevice() {
        return -17.0d;
    }

    public AuthModuleImpl(Context context) {
        super(context);
        this.mContext = context;
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void rebootHmdImpl() {
        String str = TAG;
        Log.d(str, "rebootHmdImpl()");
        Intent intent = new Intent();
        intent.setAction(ACTION_REBOOT);
        intent.setClassName(NUX_OTA_PACKAGE, NUX_OTA_INTENT_SERVICE);
        this.mContext.startService(intent);
        Log.d(str, "rebootHmdImpl() succeeded");
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public String getDeviceAccessTokenImpl() {
        try {
            return new DeviceAuth(this.mContext).fetchToken(DEVICE_AUTH_ALPENGLOW_HW_LOGINTOKEN).value();
        } catch (Exception e) {
            Log.e(TAG, "Failed to get device access token.", e);
            return BuildConfig.PROVIDER_SUFFIX;
        }
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public IntentFilter getIntentFilter() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("com.oculus.auth.BROADCAST_LOGIN");
        return intentFilter;
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public void processIntent(Intent intent, boolean z) {
        String action = intent.getAction();
        action.hashCode();
        if (action.equals("com.oculus.auth.BROADCAST_LOGIN")) {
            onLogin();
        } else {
            Log.e(TAG, String.format("Unhandled action: %s", action));
        }
    }

    private void onLogin() {
        Log.d(TAG, "Login status changed.");
        emitOnLogin(null);
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void loginWithEmailAndPasswordImpl(String str, String str2, final Resolver<AuthModule.AuthLoginResult> resolver) {
        Log.d(TAG, "loginWithEmailAndPasswordImpl()");
        ovrAuth().loginWithEmailAndPassword(str, str2, new AuthResultCallback<Void, AuthLoginError>() { // from class: com.oculus.modules.AuthModuleImpl.1
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(Void r2) {
                Log.d(AuthModuleImpl.TAG, "loginWithEmailAndPasswordImpl() succeeded");
                resolver.resolve(AuthModuleImpl.makeLoginResult());
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthLoginError authLoginError) {
                Log.e(AuthModuleImpl.TAG, "loginWithEmailAndPasswordImpl() failed", authLoginError);
                resolver.resolve(AuthModuleImpl.makeLoginResult(authLoginError));
            }
        });
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void reloginWithEmailAndPasswordImpl(String str, String str2, final Resolver<AuthModule.AuthLoginResult> resolver) {
        Log.d(TAG, "reloginWithEmailAndPasswordImpl()");
        ovrAuth().reloginWithEmailAndPassword(str, str2, new AuthResultCallback<Void, AuthLoginError>() { // from class: com.oculus.modules.AuthModuleImpl.2
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(Void r2) {
                Log.d(AuthModuleImpl.TAG, "reloginWithEmailAndPasswordImpl() succeeded");
                resolver.resolve(AuthModuleImpl.makeLoginResult());
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthLoginError authLoginError) {
                Log.e(AuthModuleImpl.TAG, "reloginWithEmailAndPasswordImpl() failed", authLoginError);
                resolver.resolve(AuthModuleImpl.makeLoginResult(authLoginError));
            }
        });
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void linkFbAccountImpl(String str, String str2, final Resolver<AuthModule.AuthFbLinkResult> resolver) {
        Log.d(TAG, "linkFbAccountImpl()");
        ovrAuth().linkFbAccount(str, str2, null, null, new AuthResultCallback<Void, AuthError>() { // from class: com.oculus.modules.AuthModuleImpl.3
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(Void r2) {
                Log.d(AuthModuleImpl.TAG, "linkFbAccountImpl() succeeded");
                resolver.resolve(AuthModuleImpl.makeLinkFbAccountResult());
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthError authError) {
                Log.e(AuthModuleImpl.TAG, "linkFbAccountImpl() failed", authError);
                resolver.resolve(AuthModuleImpl.makeLinkFbAccountResult(authError));
            }
        });
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void loginWithFbAuthImpl(String str, final Resolver<AuthModule.AuthLoginWithFbAuthResult> resolver) {
        Log.d(TAG, "loginWithFbAuthImpl()");
        ovrAuth().loginWithFbAuth(str, new AuthResultCallback<Void, AuthLoginWithFbAuthError>() { // from class: com.oculus.modules.AuthModuleImpl.4
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(Void r2) {
                Log.d(AuthModuleImpl.TAG, "loginWithFbAuthImpl() succeeded");
                resolver.resolve(AuthModuleImpl.makeLoginWithFbAuthResult());
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthLoginWithFbAuthError authLoginWithFbAuthError) {
                Log.e(AuthModuleImpl.TAG, "loginWithFbAuthImpl() failed", authLoginWithFbAuthError);
                resolver.resolve(AuthModuleImpl.makeLoginWithFbAuthResult(authLoginWithFbAuthError));
            }
        });
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void addWpAccountImpl(String str, Resolver<AuthModule.AuthResult> resolver) {
        Log.d(TAG, "addWpAccountImpl()");
        try {
            authControl().addAccount(new Account("Work User", "com.meta.work"), str, null);
            resolver.resolve(makeResult());
        } catch (AuthError e) {
            Log.e(TAG, "addWpAccountImpl() failed", e);
            resolver.resolve(makeResult(e));
        }
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void addOcAccountImpl(String str, String str2, Resolver<AuthModule.AuthResult> resolver) {
        Log.d(TAG, "addOcAccountImpl()");
        Account account = new Account("Oculus User", "com.oculus");
        try {
            authControl().addAccount(account, str2, new AuthControl.Extras().setRootUserId(str).setClaimDevice(true));
            resolver.resolve(makeResult());
        } catch (AuthError e) {
            Log.e(TAG, "addOcAccountImpl() failed", e);
            resolver.resolve(makeResult(e));
        }
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void addFrlAccountImpl(String str, Resolver<AuthModule.AuthResult> resolver) {
        Log.d(TAG, "addFrlAccountImpl()");
        try {
            authControl().addAccount(new Account("Meta", "com.meta"), str, null);
            resolver.resolve(makeResult());
        } catch (AuthError e) {
            Log.e(TAG, "addFrlAccountImpl() failed", e);
            resolver.resolve(makeResult(e));
        }
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void updateFrlAccountImpl(String str, Resolver<AuthModule.AuthResult> resolver) {
        Log.d(TAG, "updateFrlAccountImpl()");
        try {
            authControl().updateAccount(new Account("Meta", "com.meta"), str, null);
            resolver.resolve(makeResult());
        } catch (AuthError e) {
            Log.e(TAG, "updateFrlAccountImpl() failed", e);
            resolver.resolve(makeResult(e));
        }
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void reloginWithFbAuthImpl(String str, final Resolver<AuthModule.AuthLoginWithFbAuthResult> resolver) {
        Log.d(TAG, "reloginWithFbAuthImpl()");
        ovrAuth().reloginWithFbAuth(str, new AuthResultCallback<Void, AuthLoginWithFbAuthError>() { // from class: com.oculus.modules.AuthModuleImpl.5
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(Void r2) {
                Log.d(AuthModuleImpl.TAG, "reloginWithFbAuthImpl() succeeded");
                resolver.resolve(AuthModuleImpl.makeLoginWithFbAuthResult());
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthLoginWithFbAuthError authLoginWithFbAuthError) {
                Log.e(AuthModuleImpl.TAG, "reloginWithFbAuthImpl() failed", authLoginWithFbAuthError);
                resolver.resolve(AuthModuleImpl.makeLoginWithFbAuthResult(authLoginWithFbAuthError));
            }
        });
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void fetchFbInfoForAccountLinkingImpl(String str, final Resolver<AuthModule.AuthFetchFbInfoForAccountLinkingResult> resolver) {
        Log.d(TAG, "fetchFbInfoForAccountLinkingImpl()");
        ovrAuth().fetchFbInfoForAccountLinking(str, new AuthResultCallback<AuthFetchFbInfoForAccountLinkingResult, AuthFetchFbInfoForAccountLinkingError>() { // from class: com.oculus.modules.AuthModuleImpl.6
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(AuthFetchFbInfoForAccountLinkingResult authFetchFbInfoForAccountLinkingResult) {
                Log.d(AuthModuleImpl.TAG, "fetchFbInfoForAccountLinkingImpl() succeeded");
                resolver.resolve(AuthModuleImpl.makeFetchFbInfoForAccountLinkingResult(authFetchFbInfoForAccountLinkingResult));
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthFetchFbInfoForAccountLinkingError authFetchFbInfoForAccountLinkingError) {
                Log.e(AuthModuleImpl.TAG, "fetchFbInfoForAccountLinkingImpl() failed", authFetchFbInfoForAccountLinkingError);
                resolver.resolve(AuthModuleImpl.makeFetchFbInfoForAccountLinkingResult(authFetchFbInfoForAccountLinkingError));
            }
        });
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void authWithOculusEmailAndPasswordForAccountLinkingImpl(String str, String str2, final Resolver<AuthModule.AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult> resolver) {
        Log.d(TAG, "authWithOculusEmailAndPasswordForAccountLinkingImpl()");
        ovrAuth().authWithOculusEmailAndPasswordForAccountLinking(str, str2, new AuthResultCallback<AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult, AuthLoginError>() { // from class: com.oculus.modules.AuthModuleImpl.7
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult authAuthWithOculusEmailAndPasswordForAccountLinkingResult) {
                Log.d(AuthModuleImpl.TAG, "authWithOculusEmailAndPasswordForAccountLinkingImpl() succeeded");
                resolver.resolve(AuthModuleImpl.makeAuthWithEmailAndPasswordResult(authAuthWithOculusEmailAndPasswordForAccountLinkingResult));
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthLoginError authLoginError) {
                Log.e(AuthModuleImpl.TAG, "authWithOculusEmailAndPasswordForAccountLinkingImpl() failed", authLoginError);
                resolver.resolve(AuthModuleImpl.makeAuthWithEmailAndPasswordResult(authLoginError));
            }
        });
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void loginToFbImpl(String str, String str2, final Resolver<AuthModule.AuthFbLoginResult> resolver) {
        Log.d(TAG, "loginToFbImpl()");
        ovrAuth().loginToFb(str, str2, new AuthResultCallback<AuthFbLoginResult, AuthFbLoginError>() { // from class: com.oculus.modules.AuthModuleImpl.8
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(AuthFbLoginResult authFbLoginResult) {
                Log.d(AuthModuleImpl.TAG, "loginToFbImpl() succeeded");
                resolver.resolve(AuthModuleImpl.makeFbLoginResult(authFbLoginResult));
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthFbLoginError authFbLoginError) {
                Log.e(AuthModuleImpl.TAG, "loginToFbImpl() failed", authFbLoginError);
                resolver.resolve(AuthModuleImpl.makeFbLoginResult(authFbLoginError));
            }
        });
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void checkFbMachineApprovalImpl(String str, String str2, final Resolver<AuthModule.AuthCheckFbMachineApprovalResult> resolver) {
        Log.d(TAG, "checkFbMachineApprovalImpl()");
        ovrAuth().checkFbMachineApproval(str, str2, new AuthResultCallback<Boolean, AuthError>() { // from class: com.oculus.modules.AuthModuleImpl.9
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(Boolean bool) {
                Log.d(AuthModuleImpl.TAG, "checkFbMachineApprovalImpl() succeeded");
                resolver.resolve(AuthModuleImpl.makeCheckFbMachineApprovalResult(bool.booleanValue()));
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthError authError) {
                Log.e(AuthModuleImpl.TAG, "checkFbMachineApprovalImpl() failed", authError);
                resolver.resolve(AuthModuleImpl.makeCheckFbMachineApprovalResult(authError));
            }
        });
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void sendTwoFactorCodeImpl(String str, String str2, final Resolver<AuthModule.AuthSendTwoFactorCodeResult> resolver) {
        Log.d(TAG, "sendTwoFactorCodeImpl()");
        ovrAuth().sendTwoFactorCode(str, str2, new AuthResultCallback<Void, AuthError>() { // from class: com.oculus.modules.AuthModuleImpl.10
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(Void r2) {
                Log.d(AuthModuleImpl.TAG, "sendTwoFactorCodeImpl() succeeded");
                resolver.resolve(AuthModuleImpl.makeSendTwoFactorCodeResult());
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthError authError) {
                Log.e(AuthModuleImpl.TAG, "sendTwoFactorCodeImpl() failed", authError);
                resolver.resolve(AuthModuleImpl.makeSendTwoFactorCodeResult(authError));
            }
        });
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void verifyLoginImpl(@Nullable String str, String str2, @Nullable String str3, @Nullable String str4, boolean z, final Resolver<AuthModule.AuthVerifyLoginResult> resolver) {
        Log.d(TAG, "verifyLoginImpl()");
        ovrAuth().verifyLogin(str, str2, str3, str4, false, new AuthResultCallback<Void, AuthError>() { // from class: com.oculus.modules.AuthModuleImpl.11
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(Void r2) {
                Log.d(AuthModuleImpl.TAG, "verifyLoginImpl() succeeded");
                resolver.resolve(AuthModuleImpl.makeVerifyLoginResult());
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthError authError) {
                Log.d(AuthModuleImpl.TAG, "verifyLoginImpl() failed", authError);
                resolver.resolve(AuthModuleImpl.makeVerifyLoginResult(authError));
            }
        });
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void verifyReloginImpl(@Nullable String str, String str2, @Nullable String str3, @Nullable String str4, boolean z, final Resolver<AuthModule.AuthVerifyLoginResult> resolver) {
        Log.d(TAG, "verifyReloginImpl()");
        ovrAuth().verifyRelogin(str, str2, str3, str4, false, new AuthResultCallback<Void, AuthError>() { // from class: com.oculus.modules.AuthModuleImpl.12
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(Void r2) {
                Log.d(AuthModuleImpl.TAG, "verifyReloginImpl() succeeded");
                resolver.resolve(AuthModuleImpl.makeVerifyLoginResult());
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthError authError) {
                Log.d(AuthModuleImpl.TAG, "verifyReloginImpl() failed", authError);
                resolver.resolve(AuthModuleImpl.makeVerifyLoginResult(authError));
            }
        });
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void verifyLoginForAccountLinkingImpl(@Nullable String str, String str2, @Nullable String str3, @Nullable String str4, final Resolver<AuthModule.AuthVerifyLoginForAccountLinkingResult> resolver) {
        Log.d(TAG, "verifyLoginForAccountLinkingImpl()");
        ovrAuth().verifyLoginForAccountLinking(str, str2, str3, str4, false, new AuthResultCallback<AuthVerifyLoginForAccountLinkingResult, AuthLoginError>() { // from class: com.oculus.modules.AuthModuleImpl.13
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(AuthVerifyLoginForAccountLinkingResult authVerifyLoginForAccountLinkingResult) {
                Log.d(AuthModuleImpl.TAG, "verifyLoginForAccountLinkingImpl() succeeded");
                resolver.resolve(AuthModuleImpl.makeVerifyLoginForAccountLinkingResult(authVerifyLoginForAccountLinkingResult));
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthLoginError authLoginError) {
                Log.e(AuthModuleImpl.TAG, "verifyLoginForAccountLinkingImpl() failed", authLoginError);
                resolver.resolve(AuthModuleImpl.makeVerifyLoginForAccountLinkingResult(authLoginError));
            }
        });
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void completeFbLoginAfterMachineApprovalImpl(String str, String str2, String str3, final Resolver<AuthModule.AuthFbLoginResult> resolver) {
        Log.d(TAG, "completeFbLoginAfterMachineApproval()");
        ovrAuth().completeFbLoginAfterMachineApproval(str, str2, str3, new AuthResultCallback<AuthFbLoginResult, AuthError>() { // from class: com.oculus.modules.AuthModuleImpl.14
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(AuthFbLoginResult authFbLoginResult) {
                Log.d(AuthModuleImpl.TAG, "completeFbLoginAfterMachineApproval() succeeded");
                resolver.resolve(AuthModuleImpl.makeFbLoginResult(authFbLoginResult));
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthError authError) {
                Log.e(AuthModuleImpl.TAG, "completeFbLoginAfterMachineApproval() failed", authError);
                resolver.resolve(AuthModuleImpl.makeFbLoginResult(authError));
            }
        });
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void completeFbLoginWithTwoFactorCodeImpl(String str, String str2, String str3, String str4, String str5, final Resolver<AuthModule.AuthFbLoginResult> resolver) {
        Log.d(TAG, "completeFbLoginWithTwoFactorCodeImpl()");
        ovrAuth().completeFbLoginWithTwoFactorCode(str, str2, str3, str4, str5, new AuthResultCallback<AuthFbLoginResult, AuthError>() { // from class: com.oculus.modules.AuthModuleImpl.15
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(AuthFbLoginResult authFbLoginResult) {
                Log.d(AuthModuleImpl.TAG, "completeFbLoginWithTwoFactorCodeImpl() succeeded");
                resolver.resolve(AuthModuleImpl.makeFbLoginResult(authFbLoginResult));
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthError authError) {
                Log.e(AuthModuleImpl.TAG, "completeFbLoginWithTwoFactorCodeImpl() failed", authError);
                resolver.resolve(AuthModuleImpl.makeFbLoginResult(authError));
            }
        });
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void statusImpl(final Resolver<AuthModule.AuthStatusResult> resolver) {
        Log.d(TAG, "statusImpl()");
        ovrAuth().status(new ResultReceiver(null) { // from class: com.oculus.modules.AuthModuleImpl.16
            @Override // android.os.ResultReceiver
            protected void onReceiveResult(int i, Bundle bundle) {
                AuthModule.AuthStatusResult authStatusResult = new AuthModule.AuthStatusResult();
                if (i == 1) {
                    authStatusResult.error = new AuthModule.AuthError();
                    authStatusResult.error.code = bundle.getInt("error_code");
                    Log.e(AuthModuleImpl.TAG, "statusImpl() failed");
                } else {
                    authStatusResult.userId = bundle.getString(ServiceContract.EXTRA_USER_ID);
                    authStatusResult.accessToken = bundle.getString("access_token");
                    Log.e(AuthModuleImpl.TAG, "statusImpl() succeeded");
                }
                resolver.resolve(authStatusResult);
            }
        });
    }

    /* renamed from: com.oculus.modules.AuthModuleImpl$20, reason: invalid class name */
    static /* synthetic */ class AnonymousClass20 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$modules$codegen$AuthModule$AccountType;

        static {
            int[] iArr = new int[AuthModule.AccountType.values().length];
            $SwitchMap$com$oculus$modules$codegen$AuthModule$AccountType = iArr;
            try {
                iArr[AuthModule.AccountType.FACEBOOK.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$AuthModule$AccountType[AuthModule.AccountType.FRL.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$AuthModule$AccountType[AuthModule.AccountType.OCULUS.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$AuthModule$AccountType[AuthModule.AccountType.WORK.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    private static String toAccountManagerString(AuthModule.AccountType accountType) {
        int i = AnonymousClass20.$SwitchMap$com$oculus$modules$codegen$AuthModule$AccountType[accountType.ordinal()];
        if (i == 1) {
            return "com.facebook";
        }
        if (i == 2) {
            return "com.meta";
        }
        if (i == 3) {
            return "com.oculus";
        }
        if (i == 4) {
            return "com.meta.work";
        }
        throw new IllegalArgumentException("Unexpected accountType: " + accountType);
    }

    private Account getAccountByType(AuthModule.AccountType accountType) throws RuntimeException {
        String str = TAG;
        Log.d(str, "getAccountByType()");
        Account[] accountsByType = androidAccountManager().getAccountsByType(toAccountManagerString(accountType));
        if (accountsByType.length == 0) {
            Log.e(str, "getAccountByType() failed");
            throw new RuntimeException("No accounts found for type: " + accountType);
        }
        if (accountsByType.length > 1) {
            Log.e(str, "getAccountByType() failed");
            throw new RuntimeException("Too many accounts found for type: " + accountType);
        }
        Log.d(str, "getAccountByType() succeeded");
        return accountsByType[0];
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void getAccountUserIdImpl(AuthModule.AccountType accountType, Resolver<AuthModule.AccountIdQueryResult> resolver) {
        AuthModule.AccountIdQueryResult accountIdQueryResult;
        String str = TAG;
        Log.d(str, "getAccountUserIdImpl()");
        try {
            accountIdQueryResult = makeAccountIdQueryResult(androidAccountManager().getAuthToken(getAccountByType(accountType), ServiceContract.EXTRA_USER_ID, (Bundle) null, false, (AccountManagerCallback<Bundle>) null, (Handler) null).getResult().getString("authtoken"));
            Log.d(str, "getAccountUserIdImpl() succeeded");
        } catch (AuthenticatorException | OperationCanceledException | IOException | RuntimeException e) {
            AuthModule.AccountIdQueryResult makeAccountIdQueryResult = makeAccountIdQueryResult(e);
            Log.e(TAG, "getAccountUserIdImpl() failed to get the user id", e);
            accountIdQueryResult = makeAccountIdQueryResult;
        }
        resolver.resolve(accountIdQueryResult);
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void getAuthTokenImpl(AuthModule.AccountType accountType, Resolver<AuthModule.AuthTokenResult> resolver) {
        AuthModule.AuthTokenResult authTokenResult;
        String str = TAG;
        Log.d(str, "getAuthTokenImpl()");
        try {
            authTokenResult = makeAuthTokenResult(androidAccountManager().getAuthToken(getAccountByType(accountType), BuildConfig.PROVIDER_SUFFIX, (Bundle) null, false, (AccountManagerCallback<Bundle>) null, (Handler) null).getResult().getString("authtoken"));
            Log.d(str, "getAuthTokenImpl() succeeded");
        } catch (AuthenticatorException | OperationCanceledException | IOException | RuntimeException e) {
            AuthModule.AuthTokenResult makeAuthTokenResult = makeAuthTokenResult(e);
            Log.e(TAG, "getAuthTokenImpl() failed to get the access token", e);
            authTokenResult = makeAuthTokenResult;
        }
        resolver.resolve(authTokenResult);
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void getDefaultAccountImpl(AuthModule.AccountType accountType, Resolver<AuthModule.AccountResult> resolver) {
        AuthModule.AccountResult makeAccountResult;
        Log.d(TAG, "getDefaultAccountImpl()");
        try {
            makeAccountResult = makeAccountResult(getAccountByType(accountType));
        } catch (RuntimeException e) {
            makeAccountResult = makeAccountResult(e);
        }
        resolver.resolve(makeAccountResult);
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public boolean isSimileSessionImpl() {
        try {
            return androidAccountManager().getAuthToken(getAccountByType(AuthModule.AccountType.FRL), BuildConfig.PROVIDER_SUFFIX, (Bundle) null, false, (AccountManagerCallback<Bundle>) null, (Handler) null).getResult().getString("authtoken") != null;
        } catch (Exception unused) {
            return false;
        }
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void ensureDeviceOwnershipImpl(final Resolver<AuthModule.AuthResult> resolver) {
        Log.d(TAG, "ensureDeviceOwnershipImpl()");
        ovrAuth().ensureDeviceOwnership(new AuthResultCallback<Void, AuthError>() { // from class: com.oculus.modules.AuthModuleImpl.17
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(Void r2) {
                Log.d(AuthModuleImpl.TAG, "ensureDeviceOwnershipImpl() succeeded");
                resolver.resolve(AuthModuleImpl.makeResult());
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthError authError) {
                Log.e(AuthModuleImpl.TAG, "ensureDeviceOwnershipImpl() failed", authError);
                resolver.resolve(AuthModuleImpl.makeResult(authError));
            }
        });
    }

    @Override // com.oculus.modules.codegen.AuthModule
    public void fetchDeviceScopedCredentialsImpl(final Resolver<AuthModule.CredentialsResult> resolver) {
        Log.d(TAG, "fetchDeviceScopedCredentialsImpl()");
        try {
            ovrAuth().fetchDeviceScopedCredentials(new AuthResultCallback<AuthCredentials, AuthError>() { // from class: com.oculus.modules.AuthModuleImpl.18
                @Override // com.oculus.authapi.AuthResultCallback
                public void onResult(AuthCredentials authCredentials) {
                    Log.d(AuthModuleImpl.TAG, "fetchDeviceScopedCredentialsImpl() succeeded");
                    resolver.resolve(AuthModuleImpl.makeCredentialsResult(authCredentials));
                }

                @Override // com.oculus.authapi.AuthResultCallback
                public void onError(AuthError authError) {
                    Log.e(AuthModuleImpl.TAG, "fetchDeviceScopedCredentialsImpl() failed", authError);
                    resolver.resolve(AuthModuleImpl.makeCredentialsResult(authError));
                }
            });
        } catch (Exception e) {
            Log.d(TAG, e.getMessage());
            resolver.reject(e);
        }
    }

    private synchronized OVRAuth ovrAuth() {
        if (this.mOVRAuth == null) {
            this.mOVRAuth = new OVRAuth(this.mContext, new OVRAuth.CallerInfoProvider() { // from class: com.oculus.modules.AuthModuleImpl.19
                @Override // com.oculus.authapi.OVRAuth.CallerInfoProvider
                public Intent attachCallerInfo(Intent intent) {
                    try {
                        return CallerInfoHelper.attachCallerInfo(intent, AuthModuleImpl.this.mContext, null);
                    } catch (Exception e) {
                        Log.e(AuthModuleImpl.TAG, "Error attaching caller info", e);
                        return intent;
                    }
                }
            });
        }
        return this.mOVRAuth;
    }

    private synchronized AuthControl authControl() {
        if (this.mAuthControl == null) {
            this.mAuthControl = new AuthControl(this.mContext);
        }
        return this.mAuthControl;
    }

    private AccountManager androidAccountManager() {
        return AccountManager.get(this.mContext);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthResult makeResult() {
        return new AuthModule.AuthResult();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthResult makeResult(AuthError authError) {
        AuthModule.AuthResult authResult = new AuthModule.AuthResult();
        authResult.error = new AuthModule.AuthError();
        authResult.error.code = authError.getErrorCode();
        authResult.error.message = authError.getMessage();
        authResult.error.title = authError.getErrorTitle();
        return authResult;
    }

    private static AuthModule.AuthTokenResult makeAuthTokenResult(String str) {
        AuthModule.AuthTokenResult authTokenResult = new AuthModule.AuthTokenResult();
        authTokenResult.accessToken = str;
        return authTokenResult;
    }

    private static AuthModule.AuthTokenResult makeAuthTokenResult(Exception exc) {
        AuthModule.AuthTokenResult authTokenResult = new AuthModule.AuthTokenResult();
        authTokenResult.error = new AuthModule.AuthTokenError();
        authTokenResult.error.message = exc.getMessage();
        return authTokenResult;
    }

    private static AuthModule.AccountIdQueryResult makeAccountIdQueryResult(@Nullable String str) {
        AuthModule.AccountIdQueryResult accountIdQueryResult = new AuthModule.AccountIdQueryResult();
        accountIdQueryResult.accountId = str;
        return accountIdQueryResult;
    }

    private static AuthModule.AccountIdQueryResult makeAccountIdQueryResult(Exception exc) {
        AuthModule.AccountIdQueryResult accountIdQueryResult = new AuthModule.AccountIdQueryResult();
        accountIdQueryResult.error = new AuthModule.AccountIdQueryError();
        accountIdQueryResult.error.message = exc.getMessage();
        return accountIdQueryResult;
    }

    private static AuthModule.AccountResult makeAccountResult(Account account) {
        AuthModule.AccountResult accountResult = new AuthModule.AccountResult();
        accountResult.name = account.name;
        accountResult.type = account.type;
        return accountResult;
    }

    private static AuthModule.AccountResult makeAccountResult(Exception exc) {
        AuthModule.AccountResult accountResult = new AuthModule.AccountResult();
        accountResult.error = new AuthModule.AuthTokenError();
        accountResult.error.message = exc.getMessage();
        return accountResult;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthLoginResult makeLoginResult() {
        return new AuthModule.AuthLoginResult();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthLoginResult makeLoginResult(AuthLoginError authLoginError) {
        AuthModule.AuthLoginResult authLoginResult = new AuthModule.AuthLoginResult();
        authLoginResult.error = new AuthModule.AuthLoginError();
        authLoginResult.error.code = authLoginError.getErrorCode();
        authLoginResult.error.message = authLoginError.getMessage();
        authLoginResult.error.title = authLoginError.getErrorTitle();
        authLoginResult.error.nonce = authLoginError.getNonce();
        authLoginResult.error.methodId = (authLoginError.getTwoFactorMethods() == null || authLoginError.getTwoFactorMethods().get(0) == null) ? null : authLoginError.getTwoFactorMethods().get(0).id;
        return authLoginResult;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthFbLinkResult makeLinkFbAccountResult() {
        return new AuthModule.AuthFbLinkResult();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthFbLinkResult makeLinkFbAccountResult(AuthError authError) {
        AuthModule.AuthFbLinkResult authFbLinkResult = new AuthModule.AuthFbLinkResult();
        authFbLinkResult.error = new AuthModule.AuthError();
        authFbLinkResult.error.code = authError.getErrorCode();
        authFbLinkResult.error.message = authError.getMessage();
        authFbLinkResult.error.title = authError.getErrorTitle();
        return authFbLinkResult;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthLoginWithFbAuthResult makeLoginWithFbAuthResult() {
        return new AuthModule.AuthLoginWithFbAuthResult();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthLoginWithFbAuthResult makeLoginWithFbAuthResult(AuthLoginWithFbAuthError authLoginWithFbAuthError) {
        AuthModule.AuthLoginWithFbAuthResult authLoginWithFbAuthResult = new AuthModule.AuthLoginWithFbAuthResult();
        authLoginWithFbAuthResult.error = new AuthModule.AuthLoginWithFbAuthError();
        authLoginWithFbAuthResult.error.code = authLoginWithFbAuthError.getErrorCode();
        authLoginWithFbAuthResult.error.message = authLoginWithFbAuthError.getMessage();
        authLoginWithFbAuthResult.error.title = authLoginWithFbAuthError.getErrorTitle();
        authLoginWithFbAuthResult.error.name = authLoginWithFbAuthError.getName();
        authLoginWithFbAuthResult.error.fbUserId = authLoginWithFbAuthError.getFbUserId();
        authLoginWithFbAuthResult.error.fbAccessToken = authLoginWithFbAuthError.getFbAccessToken();
        authLoginWithFbAuthResult.error.email = authLoginWithFbAuthError.getEmail();
        authLoginWithFbAuthResult.error.profilePicUri = authLoginWithFbAuthError.getProfilePicUri();
        authLoginWithFbAuthResult.error.usernameSuggestions = authLoginWithFbAuthError.getUsernameSuggestions();
        authLoginWithFbAuthResult.error.allEmails = authLoginWithFbAuthError.getAllEmails();
        authLoginWithFbAuthResult.error.existingEmailConflict = authLoginWithFbAuthError.getExistingEmailConflict();
        return authLoginWithFbAuthResult;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthFetchFbInfoForAccountLinkingResult makeFetchFbInfoForAccountLinkingResult(AuthFetchFbInfoForAccountLinkingResult authFetchFbInfoForAccountLinkingResult) {
        AuthModule.AuthFetchFbInfoForAccountLinkingResult authFetchFbInfoForAccountLinkingResult2 = new AuthModule.AuthFetchFbInfoForAccountLinkingResult();
        authFetchFbInfoForAccountLinkingResult2.name = authFetchFbInfoForAccountLinkingResult.getName();
        authFetchFbInfoForAccountLinkingResult2.email = authFetchFbInfoForAccountLinkingResult.getEmail();
        authFetchFbInfoForAccountLinkingResult2.profilePicUri = authFetchFbInfoForAccountLinkingResult.getProfilePicUri();
        return authFetchFbInfoForAccountLinkingResult2;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthFetchFbInfoForAccountLinkingResult makeFetchFbInfoForAccountLinkingResult(AuthFetchFbInfoForAccountLinkingError authFetchFbInfoForAccountLinkingError) {
        AuthModule.AuthFetchFbInfoForAccountLinkingResult authFetchFbInfoForAccountLinkingResult = new AuthModule.AuthFetchFbInfoForAccountLinkingResult();
        authFetchFbInfoForAccountLinkingResult.error = new AuthModule.AuthFetchFbInfoForAccountLinkingError();
        authFetchFbInfoForAccountLinkingResult.error.code = authFetchFbInfoForAccountLinkingError.getErrorCode();
        authFetchFbInfoForAccountLinkingResult.error.message = authFetchFbInfoForAccountLinkingError.getMessage();
        authFetchFbInfoForAccountLinkingResult.error.accessToken = authFetchFbInfoForAccountLinkingError.getAccessToken();
        authFetchFbInfoForAccountLinkingResult.error.userId = authFetchFbInfoForAccountLinkingError.getUserId();
        return authFetchFbInfoForAccountLinkingResult;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult makeAuthWithEmailAndPasswordResult(AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult authAuthWithOculusEmailAndPasswordForAccountLinkingResult) {
        AuthModule.AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult authAuthWithOculusEmailAndPasswordForAccountLinkingResult2 = new AuthModule.AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult();
        authAuthWithOculusEmailAndPasswordForAccountLinkingResult2.accessToken = authAuthWithOculusEmailAndPasswordForAccountLinkingResult.getAccessToken();
        authAuthWithOculusEmailAndPasswordForAccountLinkingResult2.userId = authAuthWithOculusEmailAndPasswordForAccountLinkingResult.getUserId();
        return authAuthWithOculusEmailAndPasswordForAccountLinkingResult2;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult makeAuthWithEmailAndPasswordResult(AuthLoginError authLoginError) {
        AuthModule.AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult authAuthWithOculusEmailAndPasswordForAccountLinkingResult = new AuthModule.AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult();
        authAuthWithOculusEmailAndPasswordForAccountLinkingResult.error = new AuthModule.AuthLoginError();
        authAuthWithOculusEmailAndPasswordForAccountLinkingResult.error.code = authLoginError.getErrorCode();
        authAuthWithOculusEmailAndPasswordForAccountLinkingResult.error.message = authLoginError.getMessage();
        authAuthWithOculusEmailAndPasswordForAccountLinkingResult.error.title = authLoginError.getErrorTitle();
        authAuthWithOculusEmailAndPasswordForAccountLinkingResult.error.nonce = authLoginError.getNonce();
        authAuthWithOculusEmailAndPasswordForAccountLinkingResult.error.methodId = (authLoginError.getTwoFactorMethods() == null || authLoginError.getTwoFactorMethods().get(0) == null) ? null : authLoginError.getTwoFactorMethods().get(0).id;
        return authAuthWithOculusEmailAndPasswordForAccountLinkingResult;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthFbLoginResult makeFbLoginResult(AuthFbLoginResult authFbLoginResult) {
        AuthModule.AuthFbLoginResult authFbLoginResult2 = new AuthModule.AuthFbLoginResult();
        authFbLoginResult2.fbUserId = authFbLoginResult.getUid();
        authFbLoginResult2.fbAccessToken = authFbLoginResult.getAccessToken();
        return authFbLoginResult2;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthFbLoginResult makeFbLoginResult(AuthError authError) {
        AuthModule.AuthFbLoginResult authFbLoginResult = new AuthModule.AuthFbLoginResult();
        authFbLoginResult.error = new AuthModule.AuthFbLoginError();
        authFbLoginResult.error.code = authError.getErrorCode();
        authFbLoginResult.error.message = authError.getMessage();
        authFbLoginResult.error.title = authError.getErrorTitle();
        return authFbLoginResult;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthFbLoginResult makeFbLoginResult(AuthFbLoginError authFbLoginError) {
        AuthModule.AuthFbLoginResult authFbLoginResult = new AuthModule.AuthFbLoginResult();
        authFbLoginResult.error = new AuthModule.AuthFbLoginError();
        authFbLoginResult.error.code = authFbLoginError.getErrorCode();
        authFbLoginResult.error.message = authFbLoginError.getMessage();
        authFbLoginResult.error.title = authFbLoginError.getErrorTitle();
        authFbLoginResult.error.fbUserId = authFbLoginError.getUid();
        authFbLoginResult.error.machineId = authFbLoginError.getMachineId();
        authFbLoginResult.error.authToken = authFbLoginError.getAuthToken();
        authFbLoginResult.error.loginFirstFactor = authFbLoginError.getLoginFirstFactor();
        return authFbLoginResult;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.CredentialsResult makeCredentialsResult(AuthCredentials authCredentials) {
        AuthModule.CredentialsResult credentialsResult = new AuthModule.CredentialsResult();
        credentialsResult.accessToken = authCredentials.getAccessToken();
        return credentialsResult;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.CredentialsResult makeCredentialsResult(AuthError authError) {
        AuthModule.CredentialsResult credentialsResult = new AuthModule.CredentialsResult();
        credentialsResult.error = new AuthModule.AuthError();
        credentialsResult.error.code = authError.getErrorCode();
        credentialsResult.error.message = authError.getMessage();
        credentialsResult.error.title = authError.getErrorTitle();
        return credentialsResult;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthCheckFbMachineApprovalResult makeCheckFbMachineApprovalResult(boolean z) {
        AuthModule.AuthCheckFbMachineApprovalResult authCheckFbMachineApprovalResult = new AuthModule.AuthCheckFbMachineApprovalResult();
        authCheckFbMachineApprovalResult.approved = Boolean.valueOf(z);
        return authCheckFbMachineApprovalResult;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthCheckFbMachineApprovalResult makeCheckFbMachineApprovalResult(AuthError authError) {
        AuthModule.AuthCheckFbMachineApprovalResult authCheckFbMachineApprovalResult = new AuthModule.AuthCheckFbMachineApprovalResult();
        authCheckFbMachineApprovalResult.error = new AuthModule.AuthError();
        authCheckFbMachineApprovalResult.error.code = authError.getErrorCode();
        authCheckFbMachineApprovalResult.error.message = authError.getMessage();
        authCheckFbMachineApprovalResult.error.title = authError.getErrorTitle();
        return authCheckFbMachineApprovalResult;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthSendTwoFactorCodeResult makeSendTwoFactorCodeResult() {
        return new AuthModule.AuthSendTwoFactorCodeResult();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthSendTwoFactorCodeResult makeSendTwoFactorCodeResult(AuthError authError) {
        AuthModule.AuthSendTwoFactorCodeResult authSendTwoFactorCodeResult = new AuthModule.AuthSendTwoFactorCodeResult();
        authSendTwoFactorCodeResult.error = new AuthModule.AuthError();
        authSendTwoFactorCodeResult.error.code = authError.getErrorCode();
        authSendTwoFactorCodeResult.error.message = authError.getMessage();
        authSendTwoFactorCodeResult.error.title = authError.getErrorTitle();
        return authSendTwoFactorCodeResult;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthVerifyLoginResult makeVerifyLoginResult() {
        return new AuthModule.AuthVerifyLoginResult();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthVerifyLoginResult makeVerifyLoginResult(AuthError authError) {
        AuthModule.AuthVerifyLoginResult authVerifyLoginResult = new AuthModule.AuthVerifyLoginResult();
        authVerifyLoginResult.error = new AuthModule.AuthError();
        authVerifyLoginResult.error.code = authError.getErrorCode();
        authVerifyLoginResult.error.message = authError.getMessage();
        authVerifyLoginResult.error.title = authError.getErrorTitle();
        return authVerifyLoginResult;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthVerifyLoginForAccountLinkingResult makeVerifyLoginForAccountLinkingResult(AuthVerifyLoginForAccountLinkingResult authVerifyLoginForAccountLinkingResult) {
        AuthModule.AuthVerifyLoginForAccountLinkingResult authVerifyLoginForAccountLinkingResult2 = new AuthModule.AuthVerifyLoginForAccountLinkingResult();
        authVerifyLoginForAccountLinkingResult2.accessToken = authVerifyLoginForAccountLinkingResult.getAccessToken();
        authVerifyLoginForAccountLinkingResult2.userId = authVerifyLoginForAccountLinkingResult.getUserId();
        return authVerifyLoginForAccountLinkingResult2;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static AuthModule.AuthVerifyLoginForAccountLinkingResult makeVerifyLoginForAccountLinkingResult(AuthLoginError authLoginError) {
        AuthModule.AuthVerifyLoginForAccountLinkingResult authVerifyLoginForAccountLinkingResult = new AuthModule.AuthVerifyLoginForAccountLinkingResult();
        authVerifyLoginForAccountLinkingResult.error = new AuthModule.AuthLoginError();
        authVerifyLoginForAccountLinkingResult.error.code = authLoginError.getErrorCode();
        authVerifyLoginForAccountLinkingResult.error.message = authLoginError.getMessage();
        authVerifyLoginForAccountLinkingResult.error.title = authLoginError.getErrorTitle();
        return authVerifyLoginForAccountLinkingResult;
    }
}
