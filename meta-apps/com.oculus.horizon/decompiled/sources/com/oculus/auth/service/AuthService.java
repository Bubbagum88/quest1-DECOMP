package com.oculus.auth.service;

import android.app.IntentService;
import android.content.Intent;
import com.oculus.auth.service.contract.ServiceContract;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C06360ld;
import kotlin.C06470lp;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class AuthService extends IntentService {
    public static final String TAG = "AuthService";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public AuthManager mAuthManager;

    @Nullable
    public InterfaceC04230eN<FacebookAuthManager> mFacebookAuthManager;

    @Nullable
    public AuthTrustedAppVerifier mTrustedAppVerified;

    @Deprecated
    public enum AuthResult {
        SUCCESS(1),
        INVALID_CREDENTIALS(-1),
        ANOMALOUS_LOGIN(-2),
        TWO_FACTOR_LOGIN_REQUIRED(-8),
        LOGIN_APPROVALS_NOT_IN_CHECKPOINT(-9),
        LOGIN_APPROVALS_INVALID_CODE(-10),
        LOGIN_APPROVALS_RATE_LIMITED(-11),
        LIMITED_LOGIN(-3),
        NETWORK_ERROR(-4),
        RATE_LIMITED(-5),
        HTTP_ERROR(-6),
        UNKNOWN_ERROR(-7);

        public final int mCode;

        AuthResult(int i) {
            this.mCode = i;
        }

        public int getIntCode() {
            return this.mCode;
        }
    }

    public AuthService() {
        super("AuthService");
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    @Override // android.app.IntentService
    public void onHandleIntent(Intent intent) {
        String str;
        String str2;
        if (intent == null) {
            str = TAG;
            str2 = "Intent is null";
        } else {
            String action = intent.getAction();
            if (action != null) {
                C06470lp c06470lpA00 = C06360ld.A00(this, intent);
                if (!this.mTrustedAppVerified.isTrusted(c06470lpA00)) {
                    C0Qr.A0Q(TAG, "Ignoring action %s from untrusted app %s", AnonymousClass000.A1b(action, c06470lpA00, 2));
                    return;
                }
                switch (action.hashCode()) {
                    case -2087783214:
                        if (action.equals(ServiceContract.ACTION_FETCH_FB_INFO_FOR_ACCOUNT_LINKING)) {
                            this.mAuthManager.performFetchFbInfoForAccountLinking(intent);
                            return;
                        }
                        break;
                    case -1814046758:
                        if (action.equals(ServiceContract.ACTION_FB_CHECK_MACHINE_APPROVAL)) {
                            this.mFacebookAuthManager.get().performFBPollForApproval(intent);
                            return;
                        }
                        break;
                    case -1788110998:
                        if (action.equals(ServiceContract.ACTION_RESEND_LOGIN_APPROVAL_CODE)) {
                            this.mAuthManager.performResendLoginApprovalsCode(intent);
                            return;
                        }
                        break;
                    case -1610220923:
                        if (action.equals(ServiceContract.ACTION_LOGOUT)) {
                            this.mAuthManager.performLogout(intent);
                            return;
                        }
                        break;
                    case -1405373203:
                        if (action.equals(ServiceContract.ACTION_STATUS)) {
                            this.mAuthManager.performQueryLogin(intent);
                            return;
                        }
                        break;
                    case -1071712214:
                        if (action.equals(ServiceContract.ACTION_VERIFY_PIN)) {
                            this.mAuthManager.performVerifyPin(intent);
                            return;
                        }
                        break;
                    case -1069513663:
                        if (action.equals(ServiceContract.ACTION_FB_LOGIN)) {
                            this.mFacebookAuthManager.get().performFBLogin(intent);
                            return;
                        }
                        break;
                    case -37132669:
                        if (action.equals(ServiceContract.ACTION_LOGIN_WITH_FB_AUTH)) {
                            this.mAuthManager.performLoginWithFbAuth(intent);
                            return;
                        }
                        break;
                    case 220365097:
                        if (action.equals(ServiceContract.ACTION_LOGIN_API)) {
                            this.mAuthManager.performLogin(intent);
                            return;
                        }
                        break;
                    case 340339005:
                        if (action.equals(ServiceContract.ACTION_FB_RESEND_SMS)) {
                            this.mFacebookAuthManager.get().performFBResendSms(intent);
                            return;
                        }
                        break;
                    case 434578704:
                        if (action.equals(ServiceContract.ACTION_FB_VERIFY_LOGIN_APPROVALS_CODE)) {
                            this.mFacebookAuthManager.get().performFBVerifyLoginApprovalCode(intent);
                            return;
                        }
                        break;
                    case 480452461:
                        if (action.equals(ServiceContract.ACTION_FB_MACHINE_APPROVAL_LOGIN)) {
                            this.mFacebookAuthManager.get().performFBMachineApprovalLogin(intent);
                            return;
                        }
                        break;
                    case 873193662:
                        if (action.equals(ServiceContract.ACTION_VERIFY_LOGIN)) {
                            this.mAuthManager.performVerifyLogin(intent);
                            return;
                        }
                        break;
                    case 910704694:
                        if (action.equals(ServiceContract.ACTION_FETCH_DEVICE_SCOPED_CREDENTIALS)) {
                            this.mAuthManager.performFetchDeviceScopedCredentials(intent);
                            return;
                        }
                        break;
                    case 1179106912:
                        if (action.equals(ServiceContract.ACTION_AUTH_WITH_OCULUS_EMAIL_AND_PASSWORD_FOR_ACCOUNT_LINKING)) {
                            this.mAuthManager.performAuthWithOculusEmailAndPasswordForAccountLinking(intent);
                            return;
                        }
                        break;
                    case 1206680178:
                        if (action.equals(ServiceContract.ACTION_FETCH_HORIZON_DEVICE_SCOPED_CREDENTIALS)) {
                            this.mAuthManager.performFetchHorizonDeviceScopedCredentials(intent);
                            return;
                        }
                        break;
                    case 1411596012:
                        if (action.equals(ServiceContract.ACTION_ENSURE_DEVICE_OWNERSHIP)) {
                            this.mAuthManager.performEnsureDeviceOwnership(intent);
                            return;
                        }
                        break;
                    case 1470279871:
                        if (action.equals(ServiceContract.ACTION_VERIFY_LOGIN_FOR_ACCOUNT_LINKING)) {
                            this.mAuthManager.performVerifyLoginForAccountLinking(intent);
                            return;
                        }
                        break;
                    case 1782077518:
                        if (action.equals(ServiceContract.ACTION_SEND_TWO_FACTOR_CODE)) {
                            this.mAuthManager.performSendTwoFactorCode(intent);
                            return;
                        }
                        break;
                    case 1939148884:
                        if (action.equals(ServiceContract.ACTION_LINK_FB_ACCOUNT)) {
                            this.mFacebookAuthManager.get().performFBLinkAccount(intent);
                            return;
                        }
                        break;
                }
                C0Qr.A0C(intent, TAG, "Unrecognized intent action: %s");
                return;
            }
            str = TAG;
            str2 = "Intent action is null";
        }
        C0Qr.A0D(str, str2);
    }

    @Override // android.app.IntentService, android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mAuthManager = (AuthManager) C0UQ.A00(this, null, AnonymousClass123.A3v);
        this.mFacebookAuthManager = C08530qc.A0H(this, AnonymousClass123.A2N);
        this.mTrustedAppVerified = (AuthTrustedAppVerifier) C0UQ.A00(this, null, AnonymousClass123.A33);
    }
}
