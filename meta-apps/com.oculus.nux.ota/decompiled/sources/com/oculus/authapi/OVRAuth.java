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
import com.oculus.common.build.BuildConstants;

/* loaded from: classes.dex */
public class OVRAuth {
    private static final String TAG = "OVRAuth";
    private final CallerInfoProvider mCallerInfoProvider;
    private final Context mContext;
    private boolean mIsUnderTest;
    private final boolean mLegacyHandlerBehavior = true;
    private final Handler mHandler = null;

    /* renamed from: com.oculus.authapi.OVRAuth$10, reason: invalid class name */
    class AnonymousClass10 extends AuthTaskReceiver<Void, AuthError> {
        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.authapi.AuthTaskReceiver
        public Void createResultFromBundle(Bundle bundle) {
            return null;
        }
    }

    /* renamed from: com.oculus.authapi.OVRAuth$11, reason: invalid class name */
    class AnonymousClass11 extends AuthTaskReceiver<Void, AuthError> {
        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.authapi.AuthTaskReceiver
        public Void createResultFromBundle(Bundle bundle) {
            return null;
        }
    }

    /* renamed from: com.oculus.authapi.OVRAuth$12, reason: invalid class name */
    class AnonymousClass12 extends AuthTaskReceiver<Void, AuthError> {
        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.authapi.AuthTaskReceiver
        public Void createResultFromBundle(Bundle bundle) {
            return null;
        }
    }

    public interface CallerInfoProvider {
        Intent attachCallerInfo(Intent intent);
    }

    protected ResultReceiver getReceiverForSending(ResultReceiver resultReceiver) {
        if (this.mIsUnderTest) {
            return new TestReceiverForSending(resultReceiver);
        }
        Parcel obtain = Parcel.obtain();
        resultReceiver.writeToParcel(obtain, 0);
        obtain.setDataPosition(0);
        ResultReceiver resultReceiver2 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(obtain);
        obtain.recycle();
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
    }

    private void loginWithEmailAndPassword(String str, String str2, boolean z, ResultReceiver resultReceiver) {
        Intent newHorizonIntent = newHorizonIntent("com.oculus.auth.ACTION_LOGIN_API");
        newHorizonIntent.putExtra("email", str);
        newHorizonIntent.putExtra("password", str2);
        newHorizonIntent.putExtra("receiver", getReceiverForSending(resultReceiver));
        newHorizonIntent.putExtra("is_relogin", z);
        startAuthService(newHorizonIntent);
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

    /* renamed from: com.oculus.authapi.OVRAuth$2, reason: invalid class name */
    class AnonymousClass2 extends AuthTaskReceiver<Void, AuthLoginError> {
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
    }

    /* renamed from: com.oculus.authapi.OVRAuth$3, reason: invalid class name */
    class AnonymousClass3 extends AuthTaskReceiver<AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult, AuthLoginError> {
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
    }

    @Deprecated
    public void loginWithFbAuth(String str, AuthResultCallback<Void, AuthLoginWithFbAuthError> authResultCallback) {
        loginWithFbAuth(str, false, authResultCallback);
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
        Intent newHorizonIntent = newHorizonIntent("com.oculus.auth.ACTION_LOGIN_WITH_FB_AUTH");
        newHorizonIntent.putExtra("fb_access_token", str);
        newHorizonIntent.putExtra("receiver", getReceiverForSending(authTaskReceiver));
        newHorizonIntent.putExtra("is_relogin", z);
        startAuthService(newHorizonIntent);
    }

    /* renamed from: com.oculus.authapi.OVRAuth$5, reason: invalid class name */
    class AnonymousClass5 extends AuthTaskReceiver<AuthFetchFbInfoForAccountLinkingResult, AuthFetchFbInfoForAccountLinkingError> {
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
    }

    /* renamed from: com.oculus.authapi.OVRAuth$6, reason: invalid class name */
    class AnonymousClass6 extends ResultReceiver {
        final /* synthetic */ ResultReceiver val$receiver;

        @Override // android.os.ResultReceiver
        protected void onReceiveResult(int i, Bundle bundle) {
            this.val$receiver.send(i, bundle);
        }
    }

    /* renamed from: com.oculus.authapi.OVRAuth$7, reason: invalid class name */
    class AnonymousClass7 extends AuthTaskReceiver<AuthCredentials, AuthError> {
        /* JADX INFO: Access modifiers changed from: protected */
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // com.oculus.authapi.AuthTaskReceiver
        public AuthCredentials createResultFromBundle(Bundle bundle) {
            return new AuthCredentials(bundle);
        }
    }

    /* renamed from: com.oculus.authapi.OVRAuth$8, reason: invalid class name */
    class AnonymousClass8 extends AuthTaskReceiver<AuthCredentials, AuthError> {
        /* JADX INFO: Access modifiers changed from: protected */
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // com.oculus.authapi.AuthTaskReceiver
        public AuthCredentials createResultFromBundle(Bundle bundle) {
            return new AuthCredentials(bundle);
        }
    }

    /* renamed from: com.oculus.authapi.OVRAuth$9, reason: invalid class name */
    class AnonymousClass9 extends ResultReceiver {
        final /* synthetic */ ResultReceiver val$receiver;

        @Override // android.os.ResultReceiver
        protected void onReceiveResult(int i, Bundle bundle) {
            this.val$receiver.send(i, bundle);
        }
    }

    /* renamed from: com.oculus.authapi.OVRAuth$13, reason: invalid class name */
    class AnonymousClass13 extends AuthTaskReceiver<AuthVerifyLoginForAccountLinkingResult, AuthLoginError> {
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

    /* renamed from: com.oculus.authapi.OVRAuth$15, reason: invalid class name */
    class AnonymousClass15 extends AuthTaskReceiver<Void, AuthFbLoginError> {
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
    }

    private void loginToFb(String str, String str2, String str3, String str4, String str5, ResultReceiver resultReceiver) {
        Intent newHorizonIntent = newHorizonIntent("com.oculus.auth.ACTION_FB_LOGIN");
        newHorizonIntent.putExtra("email", str);
        newHorizonIntent.putExtra("password", str2);
        newHorizonIntent.putExtra("fb_link_tos_version", str3);
        newHorizonIntent.putExtra("fb_link_logging_json", str4);
        putExtraIfNonnull(newHorizonIntent, "follow_up", str5);
        newHorizonIntent.putExtra("receiver", getReceiverForSending(resultReceiver));
        startAuthService(newHorizonIntent);
    }

    /* renamed from: com.oculus.authapi.OVRAuth$16, reason: invalid class name */
    class AnonymousClass16 extends AuthTaskReceiver<Boolean, AuthError> {
        /* JADX INFO: Access modifiers changed from: protected */
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // com.oculus.authapi.AuthTaskReceiver
        public Boolean createResultFromBundle(Bundle bundle) {
            return Boolean.valueOf(bundle.getBoolean("machine_approved"));
        }
    }

    @Deprecated
    public void completeFbLoginWithTwoFactorCode(String str, String str2, String str3, String str4, String str5, AuthResultCallback<AuthFbLoginResult, AuthError> authResultCallback) {
        completeFbLoginWithTwoFactorCode(str, str2, str3, str4, str5, null, null, null, new AuthFbLoginReceiver(authResultCallback, chooseHandler()));
    }

    private void completeFbLoginWithTwoFactorCode(String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, ResultReceiver resultReceiver) {
        Intent newHorizonIntent = newHorizonIntent("com.oculus.auth.ACTION_FB_VERIFY_LOGIN_APPROVALS_CODE");
        newHorizonIntent.putExtra("email", str);
        newHorizonIntent.putExtra("uid", str2);
        newHorizonIntent.putExtra("machine_id", str3);
        newHorizonIntent.putExtra("first_factor", str4);
        newHorizonIntent.putExtra("pin", str5);
        putExtraIfNonnull(newHorizonIntent, "fb_link_tos_version", str6);
        putExtraIfNonnull(newHorizonIntent, "fb_link_logging_json", str7);
        putExtraIfNonnull(newHorizonIntent, "follow_up", str8);
        newHorizonIntent.putExtra("receiver", getReceiverForSending(resultReceiver));
        startAuthService(newHorizonIntent);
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
        if (!z || (extras = intent.getExtras()) == null || (resultReceiver = (ResultReceiver) extras.getParcelable("receiver")) == null) {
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

    private static void putExtraIfNonnull(Intent intent, String str, String str2) {
        if (str2 != null) {
            intent.putExtra(str, str2);
        }
    }

    private Handler chooseHandler() {
        if (this.mLegacyHandlerBehavior) {
            Looper myLooper = Looper.myLooper();
            if (myLooper != null) {
                return new Handler(myLooper);
            }
            return null;
        }
        return this.mHandler;
    }
}
