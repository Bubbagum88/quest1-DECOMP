package com.oculus.modules;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.Uri;
import android.util.Log;
import android.util.Pair;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.authapi.AuthError;
import com.oculus.authapi.AuthFbLoginError;
import com.oculus.authapi.AuthResultCallback;
import com.oculus.authapi.OVRAuth;
import com.oculus.common.build.BuildConfig;
import com.oculus.panellib.ThreadExecutor;
import com.oculus.panellib.modules.AbstractBroadcastReceiverModule;
import com.oculus.secure.trustedapp.CallerInfoHelper;
import java.util.List;
import java.util.concurrent.Callable;
import javax.annotation.Nonnull;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class AccountLinkingModule extends AbstractBroadcastReceiverModule {
    private static final String ACTION_COMPLETE_ACCOUNT_LINKING = "com.oculus.vrshell.home.COMPLETE_ACCOUNT_LINKING";
    private static final String KEY_SERVICE_PROVIDER = "service_provider";
    private static final Uri LINKED_ACCOUNTS_CONTENT_URI = Uri.parse("content://com.oculus.horizon.linkedaccounts/accounts");
    private static final String MODULE_NAME = "AccountLinkingModule";
    private Context mContext;
    private OVRAuth mOVRAuth;

    private static <T> T nonNullElse(@Nullable T t, T t2) {
        return t != null ? t : t2;
    }

    public void invokeCallback(int i, String str) {
        nativeInvokeCallback(this.RVRCtxTag, i, "[" + str + "]");
    }

    public AccountLinkingModule(Context context) {
        super(context);
        this.mContext = null;
        this.mContext = context;
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public String getModuleName() {
        return MODULE_NAME;
    }

    protected static List<Pair<String, String>> describe() {
        List<Pair<String, String>> describe = AbstractBroadcastReceiverModule.describe();
        describe.add(new Pair<>("unlink", "si"));
        describe.add(new Pair<>("facebookLinkWithCredentials", "ssssii"));
        describe.add(new Pair<>("facebookLinkCheckMachineApproval", "sssssii"));
        describe.add(new Pair<>("facebookLinkWithTwoFacCode", "sssssssii"));
        return describe;
    }

    protected final String marshallJSConstants() {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("ERROR_CODE_INVALID_CREDS", -1);
            jSONObject.put("ERROR_CODE_RATE_LIMITED", -5);
            jSONObject.put("ERROR_CODE_TWO_FACTOR_LOGIN_REQUIRED", -8);
            jSONObject.put("ERROR_CODE_LOGIN_APPROVALS_INVALID_CODE", -10);
        } catch (JSONException unused) {
        }
        return jSONObject.toString();
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public IntentFilter getIntentFilter() {
        return new IntentFilter(ACTION_COMPLETE_ACCOUNT_LINKING);
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public void processIntent(Intent intent, boolean z) {
        Log.d(MODULE_NAME, "processIntent()");
        String stringExtra = intent.getStringExtra(KEY_SERVICE_PROVIDER);
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("serviceProvider", stringExtra);
            nativeEmitEventWithJsonData(this.RVRCtxTag, "onAccountLinkingCompleteListener", jSONObject.toString());
        } catch (JSONException e) {
            Log.e(MODULE_NAME, "JSON Error", e);
        }
    }

    public void unlink(final String str, final int i) {
        Log.d(MODULE_NAME, "unlink " + str);
        ThreadExecutor.getInstance().execute(new Callable<Integer>() { // from class: com.oculus.modules.AccountLinkingModule.1
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // java.util.concurrent.Callable
            public Integer call() {
                return Integer.valueOf(AccountLinkingModule.this.mContext.getContentResolver().delete(AccountLinkingModule.LINKED_ACCOUNTS_CONTENT_URI, null, new String[]{str}));
            }
        }, new FutureCallback<Integer>() { // from class: com.oculus.modules.AccountLinkingModule.2
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(Integer num) {
                String str2;
                try {
                    str2 = new JSONObject().put("result", num.intValue() == 1 ? "success" : QuickExperimentsModuleImpl.CONFIG_ERROR).toString();
                } catch (JSONException e) {
                    Log.e(AccountLinkingModule.MODULE_NAME, "JSON Error", e);
                    str2 = BuildConfig.PROVIDER_SUFFIX;
                }
                AccountLinkingModule.this.invokeCallback(i, str2);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(@Nonnull Throwable th) {
                Log.e(AccountLinkingModule.MODULE_NAME, "Exception while unlinking " + str, th);
                AccountLinkingModule.this.invokeCallback(i, BuildConfig.PROVIDER_SUFFIX);
            }
        });
    }

    public void facebookLinkWithCredentials(String str, String str2, String str3, String str4, final int i, final int i2) {
        ensureOVRAuth();
        this.mOVRAuth.loginToFbAndLink(str, str2, str3, str4, new AuthResultCallback<Void, AuthFbLoginError>() { // from class: com.oculus.modules.AccountLinkingModule.3
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(Void r3) {
                AccountLinkingModule.this.invokeCallback(i, BuildConfig.PROVIDER_SUFFIX);
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthFbLoginError authFbLoginError) {
                AccountLinkingModule.this.invokeCallback(authFbLoginError.getErrorCode() == -8 ? i : i2, AccountLinkingModule.fbLoginErrorToJson(authFbLoginError).toString());
            }
        });
    }

    public void facebookLinkCheckMachineApproval(final String str, final String str2, final String str3, final String str4, final String str5, final int i, final int i2) {
        ensureOVRAuth();
        this.mOVRAuth.checkFbMachineApproval(str, str3, new AuthResultCallback<Boolean, AuthError>() { // from class: com.oculus.modules.AccountLinkingModule.4
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(Boolean bool) {
                if (bool.booleanValue()) {
                    AccountLinkingModule.this.facebookLinkMachineApprovalLogin(str, str2, str3, str4, str5, i, i2);
                } else {
                    AccountLinkingModule.this.invokeCallback(i2, BuildConfig.PROVIDER_SUFFIX);
                }
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthError authError) {
                AccountLinkingModule.this.invokeCallback(i2, AccountLinkingModule.errorToJson(authError).toString());
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void facebookLinkMachineApprovalLogin(String str, String str2, String str3, String str4, String str5, final int i, final int i2) {
        ensureOVRAuth();
        this.mOVRAuth.completeFbLoginAfterMachineApprovalAndLink(str, str3, str2, str4, str5, new AuthResultCallback<Void, AuthError>() { // from class: com.oculus.modules.AccountLinkingModule.5
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(Void r3) {
                AccountLinkingModule.this.invokeCallback(i, BuildConfig.PROVIDER_SUFFIX);
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthError authError) {
                AccountLinkingModule.this.invokeCallback(i2, AccountLinkingModule.errorToJson(authError).toString());
            }
        });
    }

    public void facebookLinkWithTwoFacCode(String str, String str2, String str3, String str4, String str5, String str6, String str7, final int i, final int i2) {
        ensureOVRAuth();
        this.mOVRAuth.completeFbLoginWithTwoFactorCodeAndLink(str2, str4, str5, str3, str, str6, str7, new AuthResultCallback<Void, AuthError>() { // from class: com.oculus.modules.AccountLinkingModule.6
            @Override // com.oculus.authapi.AuthResultCallback
            public void onResult(Void r3) {
                AccountLinkingModule.this.invokeCallback(i, BuildConfig.PROVIDER_SUFFIX);
            }

            @Override // com.oculus.authapi.AuthResultCallback
            public void onError(AuthError authError) {
                AccountLinkingModule.this.invokeCallback(i2, AccountLinkingModule.errorToJson(authError).toString());
            }
        });
    }

    private void ensureOVRAuth() {
        if (this.mOVRAuth != null) {
            return;
        }
        this.mOVRAuth = new OVRAuth(this.mContext, new OVRAuth.CallerInfoProvider() { // from class: com.oculus.modules.AccountLinkingModule.7
            @Override // com.oculus.authapi.OVRAuth.CallerInfoProvider
            public Intent attachCallerInfo(Intent intent) {
                try {
                    return CallerInfoHelper.attachCallerInfo(intent, AccountLinkingModule.this.mContext, null);
                } catch (Exception e) {
                    Log.e(AccountLinkingModule.MODULE_NAME, "Exception while calling ovrauth", e);
                    return intent;
                }
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static JSONObject errorToJson(AuthError authError) {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put(ServiceContract.EXTRA_ERROR_TITLE, authError.getErrorTitle());
            jSONObject.put(ServiceContract.EXTRA_ERROR_MESSAGE, authError.getMessage());
            jSONObject.put("error_code", authError.getErrorCode());
            return jSONObject;
        } catch (JSONException e) {
            Log.e(MODULE_NAME, "JSON Error", e);
            return new JSONObject();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static JSONObject fbLoginErrorToJson(AuthFbLoginError authFbLoginError) {
        try {
            JSONObject errorToJson = errorToJson(authFbLoginError);
            errorToJson.put(ServiceContract.EXTRA_UID, nonNullElse(authFbLoginError.getUid(), BuildConfig.PROVIDER_SUFFIX));
            errorToJson.put(ServiceContract.EXTRA_MACHINE_ID, nonNullElse(authFbLoginError.getMachineId(), BuildConfig.PROVIDER_SUFFIX));
            errorToJson.put(ServiceContract.EXTRA_AUTH_TOKEN, nonNullElse(authFbLoginError.getAuthToken(), BuildConfig.PROVIDER_SUFFIX));
            errorToJson.put(ServiceContract.EXTRA_LOGIN_FIRST_FACTOR, nonNullElse(authFbLoginError.getLoginFirstFactor(), BuildConfig.PROVIDER_SUFFIX));
            return errorToJson;
        } catch (JSONException e) {
            Log.e(MODULE_NAME, "JSON Error", e);
            return new JSONObject();
        }
    }
}
