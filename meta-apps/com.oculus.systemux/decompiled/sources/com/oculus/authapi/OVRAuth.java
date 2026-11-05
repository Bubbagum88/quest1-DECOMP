package com.oculus.authapi;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Parcel;
import android.os.ResultReceiver;
import android.util.Log;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.common.build.BuildConstants;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class OVRAuth {
    public static final String EXTRA_RESULT = "result";
    public static final int RESULT_ERROR = 1;
    public static final int RESULT_OK = -1;
    private static final String TAG = "OVRAuth";

    @Nullable
    private final CallerInfoProvider mCallerInfoProvider;
    private final Context mContext;

    @Nullable
    private final Handler mHandler;
    private boolean mIsUnderTest;
    private final boolean mLegacyHandlerBehavior;

    public interface CallerInfoProvider {
        Intent attachCallerInfo(Intent intent);
    }

    protected ResultReceiver getReceiverForSending(ResultReceiver resultReceiver) {
        if (this.mIsUnderTest) {
            return new TestReceiverForSending(resultReceiver);
        }
        Parcel parcelObtain = Parcel.obtain();
        resultReceiver.writeToParcel(parcelObtain, 0);
        parcelObtain.setDataPosition(0);
        ResultReceiver resultReceiver2 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(parcelObtain);
        parcelObtain.recycle();
        return resultReceiver2;
    }

    static final class TestReceiverForSending extends ResultReceiver {
        final ResultReceiver mActualReceiver;

        TestReceiverForSending(ResultReceiver resultReceiver) {
            super(null);
            this.mActualReceiver = resultReceiver;
        }

        @Override // android.os.ResultReceiver
        public void send(int i, Bundle bundle) {
            this.mActualReceiver.send(i, bundle);
        }
    }

    @Deprecated
    public OVRAuth(Context context, CallerInfoProvider callerInfoProvider) {
        this.mContext = context;
        this.mCallerInfoProvider = callerInfoProvider;
        this.mLegacyHandlerBehavior = true;
        this.mHandler = null;
    }

    @SuppressLint({"LambdaLast"})
    public OVRAuth(Context context, @Nullable CallerInfoProvider callerInfoProvider, @Nullable Handler handler) {
        if (context == null) {
            throw new NullPointerException("context is null");
        }
        this.mContext = context;
        this.mCallerInfoProvider = callerInfoProvider;
        this.mLegacyHandlerBehavior = false;
        this.mHandler = handler;
    }

    private void loginWithEmailAndPassword(String str, String str2, boolean z, ResultReceiver resultReceiver) {
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_LOGIN_API);
        intentNewHorizonIntent.putExtra("email", str);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_PASSWORD, str2);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(resultReceiver));
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_IS_RELOGIN, z);
        startAuthService(intentNewHorizonIntent);
    }

    private Intent attachCallerInfo(Intent intent) {
        CallerInfoProvider callerInfoProvider = this.mCallerInfoProvider;
        return callerInfoProvider != null ? callerInfoProvider.attachCallerInfo(intent) : intent;
    }

    @Deprecated
    public void loginWithEmailAndPassword(String str, String str2, AuthResultCallback<Void, AuthLoginError> authResultCallback) {
        loginWithEmailAndPassword(str, str2, false, new AuthTaskReceiver<Void, AuthLoginError>(authResultCallback, chooseHandler()) { // from class: com.oculus.authapi.OVRAuth.1
            /* JADX INFO: Access modifiers changed from: protected */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public Void createResultFromBundle(Bundle bundle) {
                return null;
            }

            /* JADX INFO: Access modifiers changed from: protected */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public AuthLoginError createErrorFromBundle(Bundle bundle) {
                return new AuthLoginError(bundle);
            }
        });
    }

    @Deprecated
    public void reloginWithEmailAndPassword(String str, String str2, AuthResultCallback<Void, AuthLoginError> authResultCallback) {
        loginWithEmailAndPassword(str, str2, true, new AuthTaskReceiver<Void, AuthLoginError>(authResultCallback, chooseHandler()) { // from class: com.oculus.authapi.OVRAuth.2
            /* JADX INFO: Access modifiers changed from: protected */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public Void createResultFromBundle(Bundle bundle) {
                return null;
            }

            /* JADX INFO: Access modifiers changed from: protected */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public AuthLoginError createErrorFromBundle(Bundle bundle) {
                return new AuthLoginError(bundle);
            }
        });
    }

    @Deprecated
    public void authWithOculusEmailAndPasswordForAccountLinking(String str, String str2, AuthResultCallback<AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult, AuthLoginError> authResultCallback) {
        AuthTaskReceiver<AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult, AuthLoginError> authTaskReceiver = new AuthTaskReceiver<AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult, AuthLoginError>(authResultCallback, chooseHandler()) { // from class: com.oculus.authapi.OVRAuth.3
            /* JADX INFO: Access modifiers changed from: protected */
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult createResultFromBundle(Bundle bundle) {
                return new AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult(bundle);
            }

            /* JADX INFO: Access modifiers changed from: protected */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public AuthLoginError createErrorFromBundle(Bundle bundle) {
                return new AuthLoginError(bundle);
            }
        };
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_AUTH_WITH_OCULUS_EMAIL_AND_PASSWORD_FOR_ACCOUNT_LINKING);
        intentNewHorizonIntent.putExtra("email", str);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_PASSWORD, str2);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(authTaskReceiver));
        startAuthService(intentNewHorizonIntent);
    }

    @Deprecated
    public void login(String str, ResultReceiver resultReceiver) {
        loginWithCredentials(null, str, resultReceiver);
    }

    @Deprecated
    public void loginWithCredentials(String str, String str2, ResultReceiver resultReceiver) {
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_LOGIN_API);
        intentNewHorizonIntent.putExtra("user_id", str);
        intentNewHorizonIntent.putExtra("access_token", str2);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(resultReceiver));
        startAuthService(intentNewHorizonIntent);
    }

    @Deprecated
    public void loginWithFbAuth(String str, AuthResultCallback<Void, AuthLoginWithFbAuthError> authResultCallback) {
        loginWithFbAuth(str, false, authResultCallback);
    }

    @Deprecated
    public void reloginWithFbAuth(String str, AuthResultCallback<Void, AuthLoginWithFbAuthError> authResultCallback) {
        loginWithFbAuth(str, true, authResultCallback);
    }

    private void loginWithFbAuth(String str, boolean z, AuthResultCallback<Void, AuthLoginWithFbAuthError> authResultCallback) {
        AuthTaskReceiver<Void, AuthLoginWithFbAuthError> authTaskReceiver = new AuthTaskReceiver<Void, AuthLoginWithFbAuthError>(authResultCallback, chooseHandler()) { // from class: com.oculus.authapi.OVRAuth.4
            /* JADX INFO: Access modifiers changed from: protected */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public Void createResultFromBundle(Bundle bundle) {
                return null;
            }

            /* JADX INFO: Access modifiers changed from: protected */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public AuthLoginWithFbAuthError createErrorFromBundle(Bundle bundle) {
                return new AuthLoginWithFbAuthError(bundle);
            }
        };
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_LOGIN_WITH_FB_AUTH);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_FB_ACCESS_TOKEN, str);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(authTaskReceiver));
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_IS_RELOGIN, z);
        startAuthService(intentNewHorizonIntent);
    }

    @Deprecated
    public void fetchFbInfoForAccountLinking(String str, AuthResultCallback<AuthFetchFbInfoForAccountLinkingResult, AuthFetchFbInfoForAccountLinkingError> authResultCallback) {
        AuthTaskReceiver<AuthFetchFbInfoForAccountLinkingResult, AuthFetchFbInfoForAccountLinkingError> authTaskReceiver = new AuthTaskReceiver<AuthFetchFbInfoForAccountLinkingResult, AuthFetchFbInfoForAccountLinkingError>(authResultCallback, chooseHandler()) { // from class: com.oculus.authapi.OVRAuth.5
            /* JADX INFO: Access modifiers changed from: protected */
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public AuthFetchFbInfoForAccountLinkingResult createResultFromBundle(Bundle bundle) {
                return new AuthFetchFbInfoForAccountLinkingResult(bundle);
            }

            /* JADX INFO: Access modifiers changed from: protected */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public AuthFetchFbInfoForAccountLinkingError createErrorFromBundle(Bundle bundle) {
                return new AuthFetchFbInfoForAccountLinkingError(bundle);
            }
        };
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_FETCH_FB_INFO_FOR_ACCOUNT_LINKING);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_FB_ACCESS_TOKEN, str);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(authTaskReceiver));
        startAuthService(intentNewHorizonIntent);
    }

    @Deprecated
    public void status(final ResultReceiver resultReceiver) {
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_STATUS);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(new ResultReceiver(null) { // from class: com.oculus.authapi.OVRAuth.6
            @Override // android.os.ResultReceiver
            protected void onReceiveResult(int i, Bundle bundle) {
                resultReceiver.send(i, bundle);
            }
        }));
        startAuthService(intentNewHorizonIntent);
    }

    @Deprecated
    public void fetchDeviceScopedCredentials(AuthResultCallback<AuthCredentials, AuthError> authResultCallback) {
        AuthTaskReceiver<AuthCredentials, AuthError> authTaskReceiver = new AuthTaskReceiver<AuthCredentials, AuthError>(authResultCallback, chooseHandler()) { // from class: com.oculus.authapi.OVRAuth.7
            /* JADX INFO: Access modifiers changed from: protected */
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public AuthCredentials createResultFromBundle(Bundle bundle) {
                return new AuthCredentials(bundle);
            }
        };
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_FETCH_DEVICE_SCOPED_CREDENTIALS);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(authTaskReceiver));
        startAuthService(intentNewHorizonIntent);
    }

    @Deprecated
    public void fetchHorizonDeviceScopedCredentials(AuthResultCallback<AuthCredentials, AuthError> authResultCallback) {
        AuthTaskReceiver<AuthCredentials, AuthError> authTaskReceiver = new AuthTaskReceiver<AuthCredentials, AuthError>(authResultCallback, chooseHandler()) { // from class: com.oculus.authapi.OVRAuth.8
            /* JADX INFO: Access modifiers changed from: protected */
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public AuthCredentials createResultFromBundle(Bundle bundle) {
                return new AuthCredentials(bundle);
            }
        };
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_FETCH_HORIZON_DEVICE_SCOPED_CREDENTIALS);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(authTaskReceiver));
        startAuthService(intentNewHorizonIntent);
    }

    @Deprecated
    public void logout(ResultReceiver resultReceiver) {
        logout(resultReceiver, false);
    }

    @Deprecated
    public void logout(final ResultReceiver resultReceiver, boolean z) {
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_LOGOUT);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(new ResultReceiver(null) { // from class: com.oculus.authapi.OVRAuth.9
            @Override // android.os.ResultReceiver
            protected void onReceiveResult(int i, Bundle bundle) {
                resultReceiver.send(i, bundle);
            }
        }));
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_LOGOUT_WITHOUT_SERVER, z);
        startAuthService(intentNewHorizonIntent);
    }

    void sendTwoFactorCode(@Nullable String str, String str2, ResultReceiver resultReceiver) {
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_SEND_TWO_FACTOR_CODE);
        intentNewHorizonIntent.putExtra("nonce", str);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_TWO_FACTOR_METHOD_ID, str2);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(resultReceiver));
        startAuthService(intentNewHorizonIntent);
    }

    @Deprecated
    public void resendLoginApprovalsCode(String str, AuthResultCallback<Void, AuthError> authResultCallback) {
        AuthTaskReceiver<Void, AuthError> authTaskReceiver = new AuthTaskReceiver<Void, AuthError>(authResultCallback, chooseHandler()) { // from class: com.oculus.authapi.OVRAuth.10
            /* JADX INFO: Access modifiers changed from: protected */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public Void createResultFromBundle(Bundle bundle) {
                return null;
            }
        };
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_RESEND_LOGIN_APPROVAL_CODE);
        intentNewHorizonIntent.putExtra("nonce", str);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(authTaskReceiver));
        startAuthService(intentNewHorizonIntent);
    }

    @Deprecated
    public void sendTwoFactorCode(@Nullable String str, String str2, AuthResultCallback<Void, AuthError> authResultCallback) {
        sendTwoFactorCode(str, str2, new AuthTaskReceiver<Void, AuthError>(authResultCallback, chooseHandler()) { // from class: com.oculus.authapi.OVRAuth.11
            /* JADX INFO: Access modifiers changed from: protected */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public Void createResultFromBundle(Bundle bundle) {
                return null;
            }
        });
    }

    private void verifyLogin(@Nullable String str, String str2, @Nullable String str3, @Nullable String str4, boolean z, boolean z2, AuthResultCallback<Void, AuthError> authResultCallback) {
        AuthTaskReceiver<Void, AuthError> authTaskReceiver = new AuthTaskReceiver<Void, AuthError>(authResultCallback, chooseHandler()) { // from class: com.oculus.authapi.OVRAuth.12
            /* JADX INFO: Access modifiers changed from: protected */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public Void createResultFromBundle(Bundle bundle) {
                return null;
            }
        };
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_VERIFY_LOGIN);
        intentNewHorizonIntent.putExtra("nonce", str);
        intentNewHorizonIntent.putExtra("pin", str2);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_TWO_FACTOR_METHOD_ID, str3);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_FB_ACCESS_TOKEN, str4);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_IS_SECURED_ACTION, z);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_IS_RELOGIN, z2);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(authTaskReceiver));
        startAuthService(intentNewHorizonIntent);
    }

    public void verifyLogin(@Nullable String str, String str2, @Nullable String str3, @Nullable String str4, boolean z, AuthResultCallback<Void, AuthError> authResultCallback) {
        verifyLogin(str, str2, str3, str4, z, false, authResultCallback);
    }

    public void verifyRelogin(@Nullable String str, String str2, @Nullable String str3, @Nullable String str4, boolean z, AuthResultCallback<Void, AuthError> authResultCallback) {
        verifyLogin(str, str2, str3, str4, z, true, authResultCallback);
    }

    public void verifyLoginForAccountLinking(@Nullable String str, String str2, @Nullable String str3, @Nullable String str4, boolean z, AuthResultCallback<AuthVerifyLoginForAccountLinkingResult, AuthLoginError> authResultCallback) {
        AuthTaskReceiver<AuthVerifyLoginForAccountLinkingResult, AuthLoginError> authTaskReceiver = new AuthTaskReceiver<AuthVerifyLoginForAccountLinkingResult, AuthLoginError>(authResultCallback, chooseHandler()) { // from class: com.oculus.authapi.OVRAuth.13
            /* JADX INFO: Access modifiers changed from: protected */
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public AuthVerifyLoginForAccountLinkingResult createResultFromBundle(Bundle bundle) {
                return new AuthVerifyLoginForAccountLinkingResult(bundle);
            }

            /* JADX INFO: Access modifiers changed from: protected */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public AuthLoginError createErrorFromBundle(Bundle bundle) {
                return new AuthLoginError(bundle);
            }
        };
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_VERIFY_LOGIN_FOR_ACCOUNT_LINKING);
        intentNewHorizonIntent.putExtra("nonce", str);
        intentNewHorizonIntent.putExtra("pin", str2);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_TWO_FACTOR_METHOD_ID, str3);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_FB_ACCESS_TOKEN, str4);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_IS_SECURED_ACTION, z);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(authTaskReceiver));
        startAuthService(intentNewHorizonIntent);
    }

    public void ensureDeviceOwnership(AuthResultCallback<Void, AuthError> authResultCallback) {
        AuthVoidReceiver authVoidReceiver = new AuthVoidReceiver(authResultCallback, chooseHandler());
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_ENSURE_DEVICE_OWNERSHIP);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(authVoidReceiver));
        startAuthService(intentNewHorizonIntent);
    }

    @Deprecated
    public void loginToFb(String str, String str2, AuthResultCallback<AuthFbLoginResult, AuthFbLoginError> authResultCallback) {
        loginToFb(str, str2, null, null, null, new AuthTaskReceiver<AuthFbLoginResult, AuthFbLoginError>(authResultCallback, chooseHandler()) { // from class: com.oculus.authapi.OVRAuth.14
            /* JADX INFO: Access modifiers changed from: protected */
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public AuthFbLoginResult createResultFromBundle(Bundle bundle) throws AuthFbLoginError {
                try {
                    return new AuthFbLoginResult(bundle);
                } catch (AuthError e) {
                    throw new AuthFbLoginError(e);
                }
            }

            /* JADX INFO: Access modifiers changed from: protected */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public AuthFbLoginError createErrorFromBundle(Bundle bundle) {
                return new AuthFbLoginError(bundle);
            }
        });
    }

    @Deprecated
    public void loginToFbAndLink(String str, String str2, @Nullable String str3, String str4, AuthResultCallback<Void, AuthFbLoginError> authResultCallback) {
        loginToFb(str, str2, str3, str4, ServiceContract.FOLLOW_UP_LINK, new AuthTaskReceiver<Void, AuthFbLoginError>(authResultCallback, chooseHandler()) { // from class: com.oculus.authapi.OVRAuth.15
            /* JADX INFO: Access modifiers changed from: protected */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public Void createResultFromBundle(Bundle bundle) {
                return null;
            }

            /* JADX INFO: Access modifiers changed from: protected */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public AuthFbLoginError createErrorFromBundle(Bundle bundle) {
                return new AuthFbLoginError(bundle);
            }
        });
    }

    private void loginToFb(String str, String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, ResultReceiver resultReceiver) {
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_FB_LOGIN);
        intentNewHorizonIntent.putExtra("email", str);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_PASSWORD, str2);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_FB_LINK_TOS_VERSION, str3);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_FB_LINK_LOGGING_JSON, str4);
        putExtraIfNonnull(intentNewHorizonIntent, ServiceContract.EXTRA_FOLLOW_UP, str5);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(resultReceiver));
        startAuthService(intentNewHorizonIntent);
    }

    @Deprecated
    public void checkFbMachineApproval(String str, String str2, AuthResultCallback<Boolean, AuthError> authResultCallback) {
        AuthTaskReceiver<Boolean, AuthError> authTaskReceiver = new AuthTaskReceiver<Boolean, AuthError>(authResultCallback, chooseHandler()) { // from class: com.oculus.authapi.OVRAuth.16
            /* JADX INFO: Access modifiers changed from: protected */
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public Boolean createResultFromBundle(Bundle bundle) {
                return Boolean.valueOf(bundle.getBoolean(ServiceContract.EXTRA_MACHINE_APPROVED));
            }
        };
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_FB_CHECK_MACHINE_APPROVAL);
        intentNewHorizonIntent.putExtra("uid", str);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_MACHINE_ID, str2);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(authTaskReceiver));
        startAuthService(intentNewHorizonIntent);
    }

    @Deprecated
    public void completeFbLoginAfterMachineApproval(String str, String str2, String str3, AuthResultCallback<AuthFbLoginResult, AuthError> authResultCallback) {
        completeFbLoginAfterMachineApproval(str, str2, str3, null, null, null, new AuthFbLoginReceiver(authResultCallback, chooseHandler()));
    }

    @Deprecated
    public void completeFbLoginAfterMachineApprovalAndLink(String str, String str2, String str3, @Nullable String str4, String str5, AuthResultCallback<Void, AuthError> authResultCallback) {
        completeFbLoginAfterMachineApproval(str, str2, str3, str4, str5, ServiceContract.FOLLOW_UP_LINK, new AuthVoidReceiver(authResultCallback, chooseHandler()));
    }

    private void completeFbLoginAfterMachineApproval(String str, String str2, String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6, ResultReceiver resultReceiver) {
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_FB_MACHINE_APPROVAL_LOGIN);
        intentNewHorizonIntent.putExtra("uid", str);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_MACHINE_ID, str2);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_AUTH_TOKEN, str3);
        putExtraIfNonnull(intentNewHorizonIntent, ServiceContract.EXTRA_FB_LINK_TOS_VERSION, str4);
        putExtraIfNonnull(intentNewHorizonIntent, ServiceContract.EXTRA_FB_LINK_LOGGING_JSON, str5);
        putExtraIfNonnull(intentNewHorizonIntent, ServiceContract.EXTRA_FOLLOW_UP, str6);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(resultReceiver));
        startAuthService(intentNewHorizonIntent);
    }

    @Deprecated
    public void completeFbLoginWithTwoFactorCode(String str, String str2, String str3, String str4, String str5, AuthResultCallback<AuthFbLoginResult, AuthError> authResultCallback) {
        completeFbLoginWithTwoFactorCode(str, str2, str3, str4, str5, null, null, null, new AuthFbLoginReceiver(authResultCallback, chooseHandler()));
    }

    @Deprecated
    public void completeFbLoginWithTwoFactorCodeAndLink(String str, String str2, String str3, String str4, String str5, @Nullable String str6, String str7, AuthResultCallback<Void, AuthError> authResultCallback) {
        completeFbLoginWithTwoFactorCode(str, str2, str3, str4, str5, str6, str7, ServiceContract.FOLLOW_UP_LINK, new AuthVoidReceiver(authResultCallback, chooseHandler()));
    }

    private void completeFbLoginWithTwoFactorCode(String str, String str2, String str3, String str4, String str5, @Nullable String str6, @Nullable String str7, @Nullable String str8, ResultReceiver resultReceiver) {
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_FB_VERIFY_LOGIN_APPROVALS_CODE);
        intentNewHorizonIntent.putExtra("email", str);
        intentNewHorizonIntent.putExtra("uid", str2);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_MACHINE_ID, str3);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_FIRST_FACTOR, str4);
        intentNewHorizonIntent.putExtra("pin", str5);
        putExtraIfNonnull(intentNewHorizonIntent, ServiceContract.EXTRA_FB_LINK_TOS_VERSION, str6);
        putExtraIfNonnull(intentNewHorizonIntent, ServiceContract.EXTRA_FB_LINK_LOGGING_JSON, str7);
        putExtraIfNonnull(intentNewHorizonIntent, ServiceContract.EXTRA_FOLLOW_UP, str8);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(resultReceiver));
        startAuthService(intentNewHorizonIntent);
    }

    @Deprecated
    public void resendFbSms(String str, String str2, AuthResultCallback<Void, AuthError> authResultCallback) {
        AuthVoidReceiver authVoidReceiver = new AuthVoidReceiver(authResultCallback, chooseHandler());
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_FB_RESEND_SMS);
        intentNewHorizonIntent.putExtra("uid", str);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_FIRST_FACTOR, str2);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(authVoidReceiver));
        startAuthService(intentNewHorizonIntent);
    }

    public void linkFbAccount(String str, String str2, @Nullable String str3, String str4, AuthResultCallback<Void, AuthError> authResultCallback) {
        AuthVoidReceiver authVoidReceiver = new AuthVoidReceiver(authResultCallback, chooseHandler());
        Intent intentNewHorizonIntent = newHorizonIntent(ServiceContract.ACTION_LINK_FB_ACCOUNT);
        intentNewHorizonIntent.putExtra("uid", str);
        intentNewHorizonIntent.putExtra("access_token", str2);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_FB_LINK_TOS_VERSION, str3);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_FB_LINK_LOGGING_JSON, str4);
        intentNewHorizonIntent.putExtra(ServiceContract.EXTRA_RECEIVER, getReceiverForSending(authVoidReceiver));
        startAuthService(intentNewHorizonIntent);
    }

    @SuppressLint({"BadMethodUse-android.content.Context.startService"})
    public void startAuthService(Intent intent) {
        Bundle extras;
        ResultReceiver resultReceiver;
        boolean z = true;
        try {
            if (this.mContext.startService(intent) == null) {
                Log.e(TAG, "Horizon Service not installed...");
            } else {
                z = false;
            }
        } catch (Exception e) {
            Log.e(TAG, "Failed to communicate with Horizon service", e);
        }
        if (!z || (extras = intent.getExtras()) == null || (resultReceiver = (ResultReceiver) extras.getParcelable(ServiceContract.EXTRA_RECEIVER)) == null) {
            return;
        }
        Bundle bundle = new Bundle();
        bundle.putInt("error_code", -7);
        resultReceiver.send(-7, bundle);
    }

    protected Intent newHorizonIntent(String str) {
        Intent intent = new Intent(str);
        intent.setPackage(BuildConstants.PACKAGE_NAME_HORIZON);
        return attachCallerInfo(intent);
    }

    private static void putExtraIfNonnull(Intent intent, String str, @Nullable String str2) {
        if (str2 != null) {
            intent.putExtra(str, str2);
        }
    }

    @Nullable
    private Handler chooseHandler() {
        if (this.mLegacyHandlerBehavior) {
            Looper looperMyLooper = Looper.myLooper();
            if (looperMyLooper != null) {
                return new Handler(looperMyLooper);
            }
            return null;
        }
        return this.mHandler;
    }

    void setIsUnderTest(boolean z) {
        this.mIsUnderTest = z;
    }
}
