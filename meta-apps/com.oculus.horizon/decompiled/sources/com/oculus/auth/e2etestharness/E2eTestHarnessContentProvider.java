package com.oculus.auth.e2etestharness;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.ContentValues;
import android.content.Context;
import android.content.Intent;
import android.database.Cursor;
import android.net.Uri;
import android.os.Binder;
import android.os.Bundle;
import android.os.Handler;
import android.os.ResultReceiver;
import android.text.TextUtils;
import com.facebook.infer.annotation.Initializer;
import com.facebook.secure.content.PublicContentProvider;
import com.google.common.base.Verify;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.auth.firstparty.FirstPartyPackageRegistry;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.auth.simulateunlink.SimulateUnlinkState;
import com.oculus.authapi.AuthControl;
import com.oculus.authapi.AuthCredentials;
import com.oculus.authapi.AuthError;
import com.oculus.authapi.AuthFbLoginError;
import com.oculus.authapi.AuthFbLoginResult;
import com.oculus.authapi.AuthLoginError;
import com.oculus.authapi.AuthLoginWithFbAuthError;
import com.oculus.authapi.AuthTaskReceiver;
import com.oculus.authapi.OVRAuth;
import com.oculus.common.init.AppInitLock;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.ExecutionException;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C04570f1;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0UQ;

@SuppressLint({"BadSuperClassContentProvider.SecureContentProvider"})
@TargetApi(24)
/* loaded from: classes2.dex */
public class E2eTestHarnessContentProvider extends PublicContentProvider {
    public static final int SYSTEM_UID = 0;
    public static final String TAG = "E2eTestHarnessContentProvider";
    public C0Tp _UL_mInjectionContext;
    public AccountManager mAccountManager;
    public AuthControl mAuthControl;
    public FirstPartyPackageRegistry mFirstPartyPackageRegistry;
    public OVRAuth mOVRAuth;
    public SimulateUnlinkState mSimulateUnlinkState;
    public static final String[] REQ_EX_EMAIL_PASSWORD = {"email", "password"};
    public static final String[] REQ_EX_AUTH_TOKEN_USER_ID = {Constants.EXTRA_KEY_AUTH_TOKEN, "userId"};

    private Bundle testAddAccount(Bundle bundle, @Nullable Bundle bundle2) {
        if (!requiredExtrasProvided(bundle, bundle2, "name", "type", "root_token") || bundle2 == null) {
            bundle.putBoolean(Constants.EXTRA_KEY_TEST_PASSED, false);
            return bundle;
        }
        String string = bundle2.getString("name", "");
        String string2 = bundle2.getString("type", "");
        String string3 = bundle2.getString("root_token", "");
        String string4 = bundle2.getString("root_user_id");
        boolean z = bundle2.getBoolean("claim_device");
        TestAuthCallback testAuthCallback = new TestAuthCallback(bundle, new SettableFuture());
        try {
            long jClearCallingIdentity = Binder.clearCallingIdentity();
            try {
                AuthControl authControl = this.mAuthControl;
                Account account = new Account(string, string2);
                if (string3 == null) {
                    throw AnonymousClass000.A0K("rootToken is null");
                }
                if (TextUtils.isEmpty(string3)) {
                    throw AnonymousClass000.A0H("rootToken is empty");
                }
                Bundle bundleA06 = AnonymousClass000.A06();
                bundleA06.putString("name", account.name);
                bundleA06.putString("type", account.type);
                bundleA06.putString("root_token", string3);
                bundleA06.putString("root_user_id", string4);
                bundleA06.putBoolean("claim_device", z);
                AuthControl.A00(bundleA06, authControl, "add-account");
                Binder.restoreCallingIdentity(jClearCallingIdentity);
                testAuthCallback.onResult(null);
                return bundle;
            } catch (Throwable th) {
                Binder.restoreCallingIdentity(jClearCallingIdentity);
                throw th;
            }
        } catch (AuthError e) {
            testAuthCallback.onError(e);
            return bundle;
        }
    }

    private Bundle testLoginWithFbAuth(Bundle bundle, @Nullable Bundle bundle2) {
        if (!requiredExtrasProvided(bundle, bundle2, Constants.EXTRA_KEY_AUTH_TOKEN) || bundle2 == null) {
            bundle.putBoolean(Constants.EXTRA_KEY_TEST_PASSED, false);
            return bundle;
        }
        String string = bundle2.getString(Constants.EXTRA_KEY_AUTH_TOKEN, "");
        SettableFuture settableFuture = new SettableFuture();
        TestAuthCallback testAuthCallback = new TestAuthCallback(bundle, settableFuture);
        OVRAuth oVRAuth = this.mOVRAuth;
        OVRAuth.AnonymousClass4 anonymousClass4 = new AuthTaskReceiver<Void, AuthLoginWithFbAuthError>(OVRAuth.A01(oVRAuth), testAuthCallback) { // from class: com.oculus.authapi.OVRAuth.4
            public final /* synthetic */ OVRAuth this$0;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            public AnonymousClass4(Handler handler, AuthResultCallback testAuthCallback2, OVRAuth oVRAuth2) {
                super(handler, testAuthCallback2);
                oVRAuth = oVRAuth2;
            }
        };
        Intent intentA00 = OVRAuth.A00(oVRAuth2, ServiceContract.ACTION_LOGIN_WITH_FB_AUTH);
        intentA00.putExtra(ServiceContract.EXTRA_FB_ACCESS_TOKEN, string);
        intentA00.putExtra("receiver", OVRAuth.A02(anonymousClass4, oVRAuth2));
        intentA00.putExtra("is_relogin", false);
        OVRAuth.A03(intentA00, oVRAuth2);
        return waitForTestResult(settableFuture, bundle);
    }

    private Bundle testUpdateAccount(Bundle bundle, @Nullable Bundle bundle2) {
        if (!requiredExtrasProvided(bundle, bundle2, "name", "type", "root_token") || bundle2 == null) {
            bundle.putBoolean(Constants.EXTRA_KEY_TEST_PASSED, false);
            return bundle;
        }
        String string = bundle2.getString("name", "");
        String string2 = bundle2.getString("type", "");
        String string3 = bundle2.getString("root_token", "");
        String string4 = bundle2.getString("root_user_id");
        boolean z = bundle2.getBoolean("claim_device");
        TestAuthCallback testAuthCallback = new TestAuthCallback(bundle, new SettableFuture());
        try {
            long jClearCallingIdentity = Binder.clearCallingIdentity();
            try {
                AuthControl authControl = this.mAuthControl;
                Account account = new Account(string, string2);
                if (string3 == null) {
                    throw AnonymousClass000.A0K("rootToken is null");
                }
                if (TextUtils.isEmpty(string3)) {
                    throw AnonymousClass000.A0H("rootToken is empty");
                }
                Bundle bundleA06 = AnonymousClass000.A06();
                bundleA06.putString("name", account.name);
                bundleA06.putString("type", account.type);
                bundleA06.putString("root_token", string3);
                bundleA06.putString("root_user_id", string4);
                bundleA06.putBoolean("claim_device", z);
                AuthControl.A00(bundleA06, authControl, "update-account");
                Binder.restoreCallingIdentity(jClearCallingIdentity);
                testAuthCallback.onResult(null);
                return bundle;
            } catch (Throwable th) {
                Binder.restoreCallingIdentity(jClearCallingIdentity);
                throw th;
            }
        } catch (AuthError e) {
            testAuthCallback.onError(e);
            return bundle;
        }
    }

    public static void failTestWithError(Bundle bundle, Exception exc) {
        C0Qr.A0I(TAG, "Test failed", exc);
        StringWriter stringWriter = new StringWriter();
        exc.printStackTrace(new PrintWriter(stringWriter));
        bundle.putString(Constants.EXTRA_KEY_ERROR, stringWriter.toString());
        bundle.putBoolean(Constants.EXTRA_KEY_TEST_PASSED, false);
    }

    private Bundle getStatus(Bundle bundle) {
        SettableFuture settableFuture = new SettableFuture();
        TestResultReceiver testResultReceiver = new TestResultReceiver(new TestAuthCallback(bundle, settableFuture), bundle);
        OVRAuth oVRAuth = this.mOVRAuth;
        return C08530qc.A0C(OVRAuth.A00(oVRAuth, ServiceContract.ACTION_STATUS), bundle, new ResultReceiver() { // from class: com.oculus.authapi.OVRAuth.6
            public final /* synthetic */ OVRAuth this$0;
            public final /* synthetic */ ResultReceiver val$receiver;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            public AnonymousClass6(ResultReceiver testResultReceiver2, OVRAuth oVRAuth2) {
                super(null);
                oVRAuth = oVRAuth2;
                resultReceiver = testResultReceiver2;
            }

            @Override // android.os.ResultReceiver
            public final void onReceiveResult(int i, Bundle bundle2) {
                resultReceiver.send(i, bundle2);
            }
        }, settableFuture, oVRAuth2);
    }

    public static boolean requiredExtrasProvided(Bundle bundle, @Nullable Bundle bundle2, String... strArr) {
        String strA09;
        if (bundle2 != null) {
            for (String str : strArr) {
                if (bundle2.getString(str) == null) {
                    strA09 = C003303x.A09("Required extra ", str, " was not provided");
                }
            }
            return true;
        }
        strA09 = "Extras are required but were not provided";
        bundle.putString(Constants.EXTRA_KEY_ERROR, strA09);
        return false;
    }

    private Bundle testFacebookEmailAndPasswordAuth(Bundle bundle, @Nullable Bundle bundle2) {
        if (!requiredExtrasProvided(bundle, bundle2, REQ_EX_EMAIL_PASSWORD) || bundle2 == null) {
            bundle.putBoolean(Constants.EXTRA_KEY_TEST_PASSED, false);
            return bundle;
        }
        String string = bundle2.getString("email", "");
        String string2 = bundle2.getString("password", "");
        SettableFuture settableFuture = new SettableFuture();
        TestFbAuthCallback testFbAuthCallback = new TestFbAuthCallback(bundle, settableFuture);
        OVRAuth oVRAuth = this.mOVRAuth;
        OVRAuth.AnonymousClass14 anonymousClass14 = new AuthTaskReceiver<AuthFbLoginResult, AuthFbLoginError>(OVRAuth.A01(oVRAuth), testFbAuthCallback) { // from class: com.oculus.authapi.OVRAuth.14
            public final /* synthetic */ OVRAuth this$0;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            public AnonymousClass14(Handler handler, AuthResultCallback testFbAuthCallback2, OVRAuth oVRAuth2) {
                super(handler, testFbAuthCallback2);
                oVRAuth = oVRAuth2;
            }
        };
        Intent intentA00 = OVRAuth.A00(oVRAuth2, ServiceContract.ACTION_FB_LOGIN);
        intentA00.putExtra("email", string);
        intentA00.putExtra("password", string2);
        intentA00.putExtra(ServiceContract.EXTRA_FB_LINK_TOS_VERSION, (String) null);
        intentA00.putExtra(ServiceContract.EXTRA_FB_LINK_LOGGING_JSON, (String) null);
        return C08530qc.A0C(intentA00, bundle, anonymousClass14, settableFuture, oVRAuth2);
    }

    private Bundle testFetchDsatToken(Bundle bundle, @Nullable Bundle bundle2) {
        SettableFuture settableFuture = new SettableFuture();
        TestOculusAuthCallback testOculusAuthCallback = new TestOculusAuthCallback(bundle, settableFuture);
        OVRAuth oVRAuth = this.mOVRAuth;
        return C08530qc.A0C(OVRAuth.A00(oVRAuth, ServiceContract.ACTION_FETCH_DEVICE_SCOPED_CREDENTIALS), bundle, new AuthTaskReceiver<AuthCredentials, AuthError>(OVRAuth.A01(oVRAuth), testOculusAuthCallback) { // from class: com.oculus.authapi.OVRAuth.7
            public final /* synthetic */ OVRAuth this$0;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            public AnonymousClass7(Handler handler, AuthResultCallback testOculusAuthCallback2, OVRAuth oVRAuth2) {
                super(handler, testOculusAuthCallback2);
                oVRAuth = oVRAuth2;
            }
        }, settableFuture, oVRAuth2);
    }

    private Bundle testFetchHorizonCredentials(Bundle bundle, @Nullable Bundle bundle2) {
        SettableFuture settableFuture = new SettableFuture();
        TestOculusAuthCallback testOculusAuthCallback = new TestOculusAuthCallback(bundle, settableFuture);
        OVRAuth oVRAuth = this.mOVRAuth;
        return C08530qc.A0C(OVRAuth.A00(oVRAuth, ServiceContract.ACTION_FETCH_HORIZON_DEVICE_SCOPED_CREDENTIALS), bundle, new OVRAuth.AnonymousClass8(OVRAuth.A01(oVRAuth), testOculusAuthCallback, oVRAuth), settableFuture, oVRAuth);
    }

    private Bundle testGetAccountsByType(Bundle bundle, @Nullable Bundle bundle2) {
        bundle.putParcelableArray(Constants.EXTRA_KEY_ACCOUNTS, this.mAccountManager.getAccountsByType(bundle2 != null ? bundle2.getString("type") : null));
        bundle.putBoolean(Constants.EXTRA_KEY_TEST_PASSED, true);
        return bundle;
    }

    private Bundle testOculusAuthTokenAuth(Bundle bundle, @Nullable Bundle bundle2) {
        if (!requiredExtrasProvided(bundle, bundle2, REQ_EX_AUTH_TOKEN_USER_ID) || bundle2 == null) {
            bundle.putBoolean(Constants.EXTRA_KEY_TEST_PASSED, false);
            return bundle;
        }
        String string = bundle2.getString(Constants.EXTRA_KEY_AUTH_TOKEN, "");
        String string2 = bundle2.getString("userId", "");
        SettableFuture settableFuture = new SettableFuture();
        TestResultReceiver testResultReceiver = new TestResultReceiver(new TestAuthCallback(bundle, settableFuture), bundle);
        OVRAuth oVRAuth = this.mOVRAuth;
        Intent intentA00 = OVRAuth.A00(oVRAuth, ServiceContract.ACTION_LOGIN_API);
        intentA00.putExtra("user_id", string2);
        intentA00.putExtra("access_token", string);
        return C08530qc.A0C(intentA00, bundle, testResultReceiver, settableFuture, oVRAuth);
    }

    private Bundle testOculusEmailAndPasswordAuth(Bundle bundle, @Nullable Bundle bundle2) {
        if (!requiredExtrasProvided(bundle, bundle2, REQ_EX_EMAIL_PASSWORD) || bundle2 == null) {
            bundle.putBoolean(Constants.EXTRA_KEY_TEST_PASSED, false);
            return bundle;
        }
        String string = bundle2.getString("email", "");
        String string2 = bundle2.getString("password", "");
        SettableFuture settableFuture = new SettableFuture();
        TestAuthCallback testAuthCallback = new TestAuthCallback(bundle, settableFuture);
        OVRAuth oVRAuth = this.mOVRAuth;
        OVRAuth.AnonymousClass1 anonymousClass1 = new AuthTaskReceiver<Void, AuthLoginError>(OVRAuth.A01(oVRAuth), testAuthCallback) { // from class: com.oculus.authapi.OVRAuth.1
            public final /* synthetic */ OVRAuth this$0;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            public AnonymousClass1(Handler handler, AuthResultCallback testAuthCallback2, OVRAuth oVRAuth2) {
                super(handler, testAuthCallback2);
                oVRAuth = oVRAuth2;
            }
        };
        Intent intentA00 = OVRAuth.A00(oVRAuth2, ServiceContract.ACTION_LOGIN_API);
        intentA00.putExtra("email", string);
        intentA00.putExtra("password", string2);
        intentA00.putExtra("receiver", OVRAuth.A02(anonymousClass1, oVRAuth2));
        intentA00.putExtra("is_relogin", false);
        OVRAuth.A03(intentA00, oVRAuth2);
        return waitForTestResult(settableFuture, bundle);
    }

    private Bundle testRelinkFbAccount() {
        this.mSimulateUnlinkState.set(false);
        return AnonymousClass000.A06();
    }

    private Bundle testUnlinkFbAccount() {
        this.mSimulateUnlinkState.set(true);
        return AnonymousClass000.A06();
    }

    public static String visibilityIntToString(int i) {
        return i != 0 ? i != 1 ? i != 2 ? i != 3 ? i != 4 ? String.valueOf(i) : "VISIBILITY_USER_MANAGED_NOT_VISIBLE" : "VISIBILITY_NOT_VISIBLE" : "VISIBILITY_USER_MANAGED_VISIBLE" : "VISIBILITY_VISIBLE" : "VISIBILITY_UNDEFINED";
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterative(DepthRegionTraversal.java:31)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visit(SwitchOverStringVisitor.java:60)
     */
    @Override // kotlin.AbstractC06760md
    public Bundle doCall(String str, @Nullable String str2, @Nullable Bundle bundle) {
        C0Qr.A0C(str, TAG, "Received call for %1$s");
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString(Constants.EXTRA_KEY_METHOD, str);
        switch (str.hashCode()) {
            case -2074885109:
                if (str.equals(Constants.REQUEST_AUTH_STATUS)) {
                    return getStatus(bundleA06);
                }
                break;
            case -1933425180:
                if (str.equals(Constants.FETCH_HORIZON_DEVICE_SCOPED_CREDENTIALS)) {
                    return testFetchHorizonCredentials(bundleA06, bundle);
                }
                break;
            case -1719361052:
                if (str.equals(Constants.REMOVE_ACCOUNT)) {
                    testRemoveAccount(bundleA06, bundle);
                    return bundleA06;
                }
                break;
            case -1336055392:
                if (str.equals(Constants.GET_ACCOUNTS_BY_TYPE)) {
                    testGetAccountsByType(bundleA06, bundle);
                    return bundleA06;
                }
                break;
            case -1258469802:
                if (str.equals(Constants.LOGIN_WITH_FB_AUTH)) {
                    return testLoginWithFbAuth(bundleA06, bundle);
                }
                break;
            case -1099188991:
                if (str.equals("add-account")) {
                    testAddAccount(bundleA06, bundle);
                    return bundleA06;
                }
                break;
            case -886840616:
                if (str.equals("sync-accounts")) {
                    return testSyncAccounts();
                }
                break;
            case -838286288:
                if (str.equals(Constants.CHECK_FBPERMISSION)) {
                    testPackageHasFbpermission(bundleA06, bundle);
                    return bundleA06;
                }
                break;
            case -718142583:
                if (str.equals(Constants.FETCH_DEVICE_SCOPED_ACCESS_TOKEN)) {
                    return testFetchDsatToken(bundleA06, bundle);
                }
                break;
            case -670439294:
                if (str.equals(Constants.OCULUS_AUTH_TOKEN_AUTH)) {
                    return testOculusAuthTokenAuth(bundleA06, bundle);
                }
                break;
            case 745262377:
                if (str.equals("update-account")) {
                    testUpdateAccount(bundleA06, bundle);
                    return bundleA06;
                }
                break;
            case 1117588504:
                if (str.equals(Constants.GET_ACCOUNTS_AND_VISIBILITY)) {
                    testGetAccountsAndVisibility(bundleA06, bundle);
                    return bundleA06;
                }
                break;
            case 1239299752:
                if (str.equals(Constants.GET_AUTHENTICATOR_TYPES)) {
                    return testGetAuthenticatorTypes();
                }
                break;
            case 1249289750:
                if (str.equals(Constants.UNLINK_FB_ACCOUNT)) {
                    return testUnlinkFbAccount();
                }
                break;
            case 1705607386:
                if (str.equals(Constants.OCULUS_EMAIL_PASSWORD_AUTH)) {
                    return testOculusEmailAndPasswordAuth(bundleA06, bundle);
                }
                break;
            case 1733049341:
                if (str.equals(Constants.FACEBOOK_EMAIL_PASSWORD_AUTH)) {
                    return testFacebookEmailAndPasswordAuth(bundleA06, bundle);
                }
                break;
            case 1784168252:
                if (str.equals(Constants.RELINK_FB_ACCOUNT)) {
                    return testRelinkFbAccount();
                }
                break;
        }
        bundleA06.putString(Constants.EXTRA_KEY_ERROR, Constants.ERROR_METHOD_NOT_IMPLEMENTED);
        bundleA06.putBoolean(Constants.EXTRA_KEY_TEST_PASSED, false);
        return bundleA06;
    }

    @Override // kotlin.AbstractC06760md
    public int doDelete(Uri uri, String str, String[] strArr) {
        throw new UnsupportedOperationException("Not supported");
    }

    @Override // kotlin.AbstractC06760md
    public String doGetType(Uri uri) {
        throw new UnsupportedOperationException("Not supported");
    }

    @Override // kotlin.AbstractC06760md
    public Uri doInsert(Uri uri, ContentValues contentValues) {
        throw new UnsupportedOperationException("Not supported");
    }

    @Override // kotlin.AbstractC06760md
    public Cursor doQuery(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        throw new UnsupportedOperationException("Not supported");
    }

    @Override // kotlin.AbstractC06760md
    public int doUpdate(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        throw new UnsupportedOperationException("Not supported");
    }

    public E2eTestHarnessContentProvider() {
    }

    @TargetApi(29)
    private Bundle testGetAccountsAndVisibility(Bundle bundle, @Nullable Bundle bundle2) {
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = "package_name";
        strArrA1b[1] = "type";
        if (!requiredExtrasProvided(bundle, bundle2, strArrA1b) || bundle2 == null) {
            bundle.putBoolean(Constants.EXTRA_KEY_TEST_PASSED, false);
        } else {
            String string = bundle2.getString("type", "");
            Iterator itA0n = AnonymousClass000.A0n(this.mAccountManager.getAccountsAndVisibilityForPackage(bundle2.getString("package_name", ""), string));
            while (itA0n.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                String str = ((Account) entryA0p.getKey()).name;
                Verify.verifyNotNull(str);
                bundle.putString(str, visibilityIntToString(C08530qc.A01(entryA0p.getValue())));
            }
        }
        return bundle;
    }

    private Bundle testGetAuthenticatorTypes() {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putParcelableArray(Constants.EXTRA_KEY_RESULT, this.mAccountManager.getAuthenticatorTypes());
        return bundleA06;
    }

    private Bundle testPackageHasFbpermission(Bundle bundle, @Nullable Bundle bundle2) {
        String str;
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = "package_name";
        strArrA1b[1] = Constants.EXTRA_FBPERMISSION;
        if (!requiredExtrasProvided(bundle, bundle2, strArrA1b) || bundle2 == null) {
            str = Constants.EXTRA_KEY_TEST_PASSED;
        } else {
            str = "hasFBPermission";
            if (this.mFirstPartyPackageRegistry.packageHasFbPermission(bundle2.getString("package_name", ""), bundle2.getString(Constants.EXTRA_FBPERMISSION, ""))) {
                bundle.putBoolean("hasFBPermission", true);
                return bundle;
            }
        }
        bundle.putBoolean(str, false);
        return bundle;
    }

    private Bundle testRemoveAccount(Bundle bundle, @Nullable Bundle bundle2) {
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = "name";
        strArrA1b[1] = "type";
        if (!requiredExtrasProvided(bundle, bundle2, strArrA1b) || bundle2 == null) {
            bundle.putBoolean(Constants.EXTRA_KEY_TEST_PASSED, false);
            return bundle;
        }
        String string = bundle2.getString("name", "");
        String string2 = bundle2.getString("type", "");
        TestAuthCallback testAuthCallback = new TestAuthCallback(bundle, new SettableFuture());
        if (!this.mAccountManager.removeAccountExplicitly(new Account(string, string2))) {
            throw AnonymousClass000.A0J("Error removing account");
        }
        testAuthCallback.onResult(null);
        return bundle;
    }

    private Bundle testSyncAccounts() {
        try {
            long jClearCallingIdentity = Binder.clearCallingIdentity();
            try {
                AuthControl.A00(null, this.mAuthControl, "sync-accounts");
                Binder.restoreCallingIdentity(jClearCallingIdentity);
                return AnonymousClass000.A06();
            } catch (Throwable th) {
                Binder.restoreCallingIdentity(jClearCallingIdentity);
                throw th;
            }
        } catch (AuthError e) {
            throw new IllegalStateException("Error syncing accounts", e);
        }
    }

    public static Bundle waitForTestResult(SettableFuture<Bundle> settableFuture, Bundle bundle) {
        try {
            return settableFuture.get();
        } catch (InterruptedException | ExecutionException e) {
            failTestWithError(bundle, e);
            return bundle;
        }
    }

    @Override // com.facebook.secure.content.PublicContentProvider, kotlin.AbstractC06760md
    public final boolean onCheckPermissions() {
        return AnonymousClass000.A1N(Binder.getCallingUid());
    }

    @Override // kotlin.AbstractC06760md
    @Initializer
    public void onInitialize() {
        Context context = getContext();
        if (context == null) {
            throw null;
        }
        this.mOVRAuth = new OVRAuth(context, new CallerInfoProviderImpl(context));
        this.mAuthControl = new AuthControl(context);
        this.mAccountManager = AccountManager.get(context);
        ((AppInitLock) C0UQ.A00(context, null, AnonymousClass123.A5l)).A01();
        this.mSimulateUnlinkState = (SimulateUnlinkState) C04570f1.A00(AnonymousClass123.A63);
        this.mFirstPartyPackageRegistry = (FirstPartyPackageRegistry) C0UQ.A00(context, null, AnonymousClass123.A0K);
    }

    public E2eTestHarnessContentProvider(OVRAuth oVRAuth, AuthControl authControl, AccountManager accountManager, FirstPartyPackageRegistry firstPartyPackageRegistry) {
        this.mOVRAuth = oVRAuth;
        this.mAuthControl = authControl;
        this.mAccountManager = accountManager;
        this.mFirstPartyPackageRegistry = firstPartyPackageRegistry;
    }
}
