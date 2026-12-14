package com.oculus.nux.ota;

import android.app.ActivityManager;
import android.app.IntentService;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
import android.os.Parcel;
import android.os.ResultReceiver;
import android.provider.Settings;
import android.util.Log;
import com.oculus.authapi.AuthFbLoginError;
import com.oculus.authapi.AuthFbLoginResult;
import com.oculus.authapi.AuthLoginError;
import com.oculus.authapi.AuthLoginWithFbAuthError;
import com.oculus.authapi.AuthResultCallback;
import com.oculus.authapi.OVRAuth;
import com.oculus.security.CallerInfoHelper;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

/* loaded from: classes.dex */
public class NuxOtaIntentService extends IntentService {
    private static final String ACTION_BASE = "nux.ota.";
    private static final String ACTION_GET_NUX_OTA_PROGRESS = "nux.ota.GET_NUX_OTA_PROGRESS";
    private static final String ACTION_REBOOT = "nux.ota.REBOOT";
    private static final String ACTION_SET_OKAY_TO_REBOOT = "nux.ota.SET_OKAY_TO_REBOOT";
    private static final String ACTION_SKIP_HIGH_PRI_APPS = "nux.ota.SKIP_HIGH_PRI_APPS";
    private static final String ACTION_SKIP_NUX = "nux.ota.SKIP_NUX";
    private static final String COMPANION_SERVER_PACKAGE = "com.oculus.companion.server";
    private static final String COMPANION_SERVICE = "com.oculus.companion.server.CompanionService";
    private static final String COMPANION_SERVICE_ACTION_BASE = "companion.";
    private static final String COMPANION_SERVICE_ACTION_PROVISION_WIFI = "companion.SET_WIFI";
    private static final String COMPANION_SERVICE_EXTRA_RESULT = "CS_RESULT";
    private static final String EXTRA_EMAIL = "EMAIL";
    private static final String EXTRA_FB = "FB";
    private static final String EXTRA_MAX_ATTEMPTS = "MAX_ATTEMPTS";
    private static final String EXTRA_PRE_OTA_ONLY = "PRE_OTA_ONLY";
    private static final String EXTRA_PWD = "PWD";
    private static final String EXTRA_REBOOT = "REBOOT";
    private static final String EXTRA_RESULT = "RESULT";
    private static final String EXTRA_RESULT_RECEIVER = "RESULT_RECEIVER";
    private static final String EXTRA_TWO_FAC_CODE = "TWO_FAC_CODE";
    private static final String EXTRA_WIFI_AUTH = "WIFI_AUTH";
    private static final String EXTRA_WIFI_AUTH_COMPANION = "AUTH_LEVEL";
    private static final String EXTRA_WIFI_HIDDEN = "WIFI_HIDDEN";
    private static final String EXTRA_WIFI_PWD = "WIFI_PWD";
    private static final String EXTRA_WIFI_SSID = "WIFI_SSID";
    private static final String EXTRA_WIFI_USER = "WIFI_USER";
    private static final String FIRST_TIME_NUX_FULL_VR = "full_vr";
    private static final long SKIP_NUX_ACTION_TIMEOUT_S = 60;
    private static final int SKIP_NUX_COUNTDOWN_REBOOT_DELAY_S = 10;
    private static final int SKIP_NUX_DEFAULT_MAX_ATTEMPTS = 1;
    private static final int SKIP_NUX_RESULT_ERROR_FLAGS = 3;
    private static final int SKIP_NUX_RESULT_ERROR_LOGIN = 2;
    private static final int SKIP_NUX_RESULT_ERROR_WIFI = 1;
    private static final int SKIP_NUX_RESULT_SUCCESS = 0;
    private static final long SKIP_NUX_RETRY_SLEEP_S = 5;
    private static final String TAG = "NuxOtaIntentService";

    private interface Resolver<T> {
        void reject(Throwable th);

        void resolve(T t);
    }

    private static class SerializableResultReceiver<T> extends ResultReceiver {
        private final String mAction;
        private final T mDefaultValue;
        private final Resolver<T> mResolver;
        private final String mResultExtra;

        public SerializableResultReceiver(String str, T t, Resolver<T> resolver, String str2) {
            super(null);
            this.mAction = str;
            this.mDefaultValue = t;
            this.mResolver = resolver;
            this.mResultExtra = str2;
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // android.os.ResultReceiver
        protected void onReceiveResult(int i, Bundle bundle) {
            Object obj = bundle.get(this.mResultExtra);
            Log.d(NuxOtaIntentService.TAG, "Received " + this.mAction + " result " + obj);
            if (obj == null) {
                this.mResolver.resolve(this.mDefaultValue);
            } else {
                this.mResolver.resolve(obj);
            }
        }

        public ResultReceiver serialized() {
            Parcel obtain = Parcel.obtain();
            writeToParcel(obtain, 0);
            obtain.setDataPosition(0);
            ResultReceiver resultReceiver = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(obtain);
            obtain.recycle();
            return resultReceiver;
        }
    }

    private void sendBooleanResult(Intent intent, boolean z) {
        ResultReceiver resultReceiver;
        Bundle extras = intent.getExtras();
        if (extras == null || (resultReceiver = (ResultReceiver) extras.getParcelable(EXTRA_RESULT_RECEIVER)) == null) {
            return;
        }
        Bundle bundle = new Bundle();
        bundle.putBoolean(EXTRA_RESULT, z);
        resultReceiver.send(0, bundle);
    }

    private void sendFloatResult(Intent intent, float f) {
        ResultReceiver resultReceiver;
        Bundle extras = intent.getExtras();
        if (extras == null || (resultReceiver = (ResultReceiver) extras.getParcelable(EXTRA_RESULT_RECEIVER)) == null) {
            return;
        }
        Bundle bundle = new Bundle();
        bundle.putFloat(EXTRA_RESULT, f);
        resultReceiver.send(0, bundle);
    }

    private void sendIntResult(Intent intent, int i) {
        ResultReceiver resultReceiver;
        Bundle extras = intent.getExtras();
        if (extras == null || (resultReceiver = (ResultReceiver) extras.getParcelable(EXTRA_RESULT_RECEIVER)) == null) {
            return;
        }
        Bundle bundle = new Bundle();
        bundle.putInt(EXTRA_RESULT, i);
        resultReceiver.send(0, bundle);
    }

    public NuxOtaIntentService() {
        super(TAG);
    }

    @Override // android.app.IntentService
    protected void onHandleIntent(Intent intent) {
        if (intent != null) {
            String action = intent.getAction();
            Log.d(TAG, "Received intent action: " + action);
            if (ACTION_GET_NUX_OTA_PROGRESS.equals(action)) {
                handleGetNuxOtaProgress(intent);
                return;
            }
            if (ACTION_REBOOT.equals(action)) {
                handleReboot();
                return;
            }
            if (ACTION_SET_OKAY_TO_REBOOT.equals(action)) {
                handleSetOkayToReboot(intent);
            } else if (ACTION_SKIP_HIGH_PRI_APPS.equals(action)) {
                handleSkipHighPriApps(intent);
            } else if (ACTION_SKIP_NUX.equals(action)) {
                handleSkipNux(intent);
            }
        }
    }

    private void handleGetNuxOtaProgress(Intent intent) {
        float f;
        NuxOta tryGetInstance = NuxOta.tryGetInstance();
        if (tryGetInstance != null) {
            f = tryGetInstance.getUpdateProgress();
            Log.d(TAG, "Current progress (%): " + f);
        } else {
            Telemetry telemetry = new Telemetry(this);
            String str = "Attempting to get progress while NuxOta instance is null. Current state: " + new NuxOtaSettings(this, telemetry).getState().toString();
            Log.e(TAG, str);
            telemetry.recordError(str);
            f = 0.0f;
        }
        sendFloatResult(intent, f);
    }

    private void handleReboot() {
        reboot();
    }

    private void handleSetOkayToReboot(Intent intent) {
        boolean z;
        NuxOta tryGetInstance = NuxOta.tryGetInstance();
        if (tryGetInstance != null) {
            tryGetInstance.setOkayToReboot();
            z = true;
        } else {
            z = false;
        }
        sendBooleanResult(intent, z);
    }

    private void handleSkipHighPriApps(Intent intent) {
        boolean z;
        NuxOta tryGetInstance = NuxOta.tryGetInstance();
        if (tryGetInstance != null) {
            Log.d(TAG, "Skipping high pri apps.");
            tryGetInstance.onHighPriAppsUpdateCompletedOrSkipped();
            z = true;
        } else {
            Log.e(TAG, "Unable to skip high pri apps -- NuxOta is not initialized.");
            z = false;
        }
        sendBooleanResult(intent, z);
    }

    private void handleSkipNux(Intent intent) {
        Log.d(TAG, "[Skip NUX] Skipping NUX.");
        int i = 1;
        try {
            optionallyProvisionWifi(intent);
            optinallyLoginWithEmailAndPassword(intent);
            setFirstTimeNuxFlags(intent);
            i = 0;
            sendIntResult(intent, 0);
            handleSkipNuxReboot(intent);
        } catch (InterruptedException | RuntimeException | ExecutionException | TimeoutException e) {
            Log.e(TAG, "[Skip NUX] Error skipping NUX.", e);
            sendIntResult(intent, i);
        }
    }

    private void optionallyProvisionWifi(Intent intent) throws ExecutionException, InterruptedException, TimeoutException {
        if (!intent.hasExtra(EXTRA_WIFI_SSID)) {
            Log.d(TAG, "[Skip NUX] Wi-Fi information was not specified, skipping Wi-Fi provisioning.");
            return;
        }
        Log.d(TAG, "[Skip NUX] Provisioning Wi-Fi.");
        String stringExtra = intent.getStringExtra(EXTRA_WIFI_SSID);
        String stringExtra2 = intent.getStringExtra(EXTRA_WIFI_USER);
        String stringExtra3 = intent.getStringExtra(EXTRA_WIFI_PWD);
        String stringExtra4 = intent.getStringExtra(EXTRA_WIFI_AUTH);
        boolean booleanExtra = intent.getBooleanExtra(EXTRA_WIFI_HIDDEN, false);
        final Intent intent2 = new Intent();
        intent2.setAction(COMPANION_SERVICE_ACTION_PROVISION_WIFI);
        intent2.setClassName(COMPANION_SERVER_PACKAGE, COMPANION_SERVICE);
        intent2.putExtra(EXTRA_WIFI_SSID, stringExtra);
        intent2.putExtra(EXTRA_WIFI_USER, stringExtra2);
        intent2.putExtra(EXTRA_WIFI_PWD, stringExtra3);
        intent2.putExtra(EXTRA_WIFI_AUTH_COMPANION, stringExtra4);
        intent2.putExtra(EXTRA_WIFI_HIDDEN, booleanExtra);
        int intExtra = intent.getIntExtra(EXTRA_MAX_ATTEMPTS, 1);
        while (intExtra > 0) {
            try {
                final CompletableFuture completableFuture = new CompletableFuture();
                final Resolver<Boolean> resolver = new Resolver<Boolean>() { // from class: com.oculus.nux.ota.NuxOtaIntentService.1
                    @Override // com.oculus.nux.ota.NuxOtaIntentService.Resolver
                    public void resolve(Boolean bool) {
                        if (bool.booleanValue()) {
                            completableFuture.complete(bool);
                        } else {
                            completableFuture.completeExceptionally(new Throwable("Could not connect to Wi-Fi"));
                        }
                    }

                    @Override // com.oculus.nux.ota.NuxOtaIntentService.Resolver
                    public void reject(Throwable th) {
                        completableFuture.completeExceptionally(th);
                    }
                };
                new Handler(getMainLooper()).post(new Runnable() { // from class: com.oculus.nux.ota.NuxOtaIntentService.2
                    @Override // java.lang.Runnable
                    public void run() {
                        NuxOtaIntentService.this.sendIntentForResult(this, intent2, NuxOtaIntentService.COMPANION_SERVICE_ACTION_PROVISION_WIFI, resolver, NuxOtaIntentService.COMPANION_SERVICE_EXTRA_RESULT, false);
                    }
                });
                completableFuture.get(SKIP_NUX_ACTION_TIMEOUT_S, TimeUnit.SECONDS);
                return;
            } catch (InterruptedException | ExecutionException | TimeoutException e) {
                Log.e(TAG, "[Skip NUX] Failed to connect to Wi-Fi.", e);
                intExtra--;
                if (intExtra > 0) {
                    Log.d(TAG, "[Skip NUX] Retrying.");
                    TimeUnit.SECONDS.sleep(SKIP_NUX_RETRY_SLEEP_S);
                } else {
                    throw e;
                }
            }
        }
    }

    private void optinallyLoginWithEmailAndPassword(Intent intent) throws ExecutionException, InterruptedException, RuntimeException, TimeoutException {
        if (intent.hasExtra(EXTRA_EMAIL) && intent.hasExtra(EXTRA_PWD)) {
            try {
                tryLoginWithEmailAndPassword(intent, intent.getBooleanExtra(EXTRA_FB, false));
                return;
            } catch (InterruptedException | ExecutionException | TimeoutException e) {
                if (!intent.getBooleanExtra(EXTRA_FB, false)) {
                    tryLoginWithEmailAndPassword(intent, true);
                    return;
                }
                throw e;
            }
        }
        if (intent.hasExtra(EXTRA_EMAIL) || intent.hasExtra(EXTRA_PWD)) {
            throw new RuntimeException("[Skip NUX] Incomplete login information.");
        }
        Log.d(TAG, "[Skip NUX] Login information was not specified, skipping login.");
    }

    private void tryLoginWithEmailAndPassword(Intent intent, boolean z) throws ExecutionException, InterruptedException, NullPointerException, TimeoutException {
        String str = TAG;
        Object[] objArr = new Object[1];
        objArr[0] = z ? EXTRA_FB : "OC";
        Log.d(str, String.format("[Skip NUX] Attempting to login with %s account.", objArr));
        OVRAuth oVRAuth = new OVRAuth(this, new OVRAuth.CallerInfoProvider() { // from class: com.oculus.nux.ota.NuxOtaIntentService.3
            @Override // com.oculus.authapi.OVRAuth.CallerInfoProvider
            public Intent attachCallerInfo(Intent intent2) {
                try {
                    CallerInfoHelper.attachCallerInfo(intent2, this, null);
                    return intent2;
                } catch (Exception e) {
                    Log.e(NuxOtaIntentService.TAG, "[Skip NUX] Error attaching caller info.", e);
                    return intent2;
                }
            }
        });
        String stringExtra = intent.getStringExtra(EXTRA_EMAIL);
        String stringExtra2 = intent.getStringExtra(EXTRA_PWD);
        String stringExtra3 = intent.getStringExtra(EXTRA_TWO_FAC_CODE);
        int intExtra = intent.getIntExtra(EXTRA_MAX_ATTEMPTS, 1);
        if (z) {
            tryLoginWithFb(this, oVRAuth, stringExtra, stringExtra2, stringExtra3, intExtra);
        } else {
            tryLoginWithOc(this, oVRAuth, stringExtra, stringExtra2, intExtra);
        }
    }

    private void tryLoginWithFb(Context context, final OVRAuth oVRAuth, final String str, final String str2, final String str3, int i) throws ExecutionException, InterruptedException, NullPointerException, TimeoutException {
        final CompletableFuture completableFuture;
        final AuthResultCallback<Void, AuthLoginWithFbAuthError> authResultCallback;
        final String accessToken;
        int i2 = i;
        while (true) {
            try {
                final CompletableFuture completableFuture2 = new CompletableFuture();
                final AuthResultCallback<AuthFbLoginResult, AuthFbLoginError> authResultCallback2 = new AuthResultCallback<AuthFbLoginResult, AuthFbLoginError>() { // from class: com.oculus.nux.ota.NuxOtaIntentService.4
                    @Override // com.oculus.authapi.AuthResultCallback
                    public void onResult(AuthFbLoginResult authFbLoginResult) {
                        completableFuture2.complete(new SkipNuxFbLoginResult(authFbLoginResult));
                    }

                    @Override // com.oculus.authapi.AuthResultCallback
                    public void onError(AuthFbLoginError authFbLoginError) {
                        completableFuture2.complete(new SkipNuxFbLoginResult(authFbLoginError));
                    }
                };
                new Handler(getMainLooper()).post(new Runnable() { // from class: com.oculus.nux.ota.NuxOtaIntentService.5
                    @Override // java.lang.Runnable
                    public void run() {
                        oVRAuth.loginToFb(str, str2, authResultCallback2);
                    }
                });
                SkipNuxFbLoginResult skipNuxFbLoginResult = (SkipNuxFbLoginResult) completableFuture2.get(SKIP_NUX_ACTION_TIMEOUT_S, TimeUnit.SECONDS);
                AuthFbLoginResult result = skipNuxFbLoginResult.getResult();
                final AuthFbLoginError error = skipNuxFbLoginResult.getError();
                if (error != null && error.getErrorCode() == -8 && str3 != null) {
                    final CompletableFuture completableFuture3 = new CompletableFuture();
                    final AuthResultCallback<AuthFbLoginResult, AuthFbLoginError> authResultCallback3 = new AuthResultCallback<AuthFbLoginResult, AuthFbLoginError>() { // from class: com.oculus.nux.ota.NuxOtaIntentService.6
                        @Override // com.oculus.authapi.AuthResultCallback
                        public void onResult(AuthFbLoginResult authFbLoginResult) {
                            completableFuture3.complete(authFbLoginResult);
                        }

                        @Override // com.oculus.authapi.AuthResultCallback
                        public void onError(AuthFbLoginError authFbLoginError) {
                            completableFuture3.completeExceptionally(authFbLoginError);
                        }
                    };
                    new Handler(getMainLooper()).post(new Runnable() { // from class: com.oculus.nux.ota.NuxOtaIntentService.7
                        @Override // java.lang.Runnable
                        public void run() {
                            oVRAuth.completeFbLoginWithTwoFactorCode(str, error.getUid(), error.getMachineId(), error.getLoginFirstFactor(), str3, authResultCallback3);
                        }
                    });
                    result = (AuthFbLoginResult) completableFuture3.get(SKIP_NUX_ACTION_TIMEOUT_S, TimeUnit.SECONDS);
                }
                completableFuture = new CompletableFuture();
                authResultCallback = new AuthResultCallback<Void, AuthLoginWithFbAuthError>() { // from class: com.oculus.nux.ota.NuxOtaIntentService.8
                    @Override // com.oculus.authapi.AuthResultCallback
                    public void onResult(Void r1) {
                        completableFuture.complete(r1);
                    }

                    @Override // com.oculus.authapi.AuthResultCallback
                    public void onError(AuthLoginWithFbAuthError authLoginWithFbAuthError) {
                        completableFuture.completeExceptionally(authLoginWithFbAuthError);
                    }
                };
                accessToken = result.getAccessToken();
            } catch (InterruptedException | NullPointerException | ExecutionException | TimeoutException e) {
                e = e;
            }
            try {
                new Handler(getMainLooper()).post(new Runnable() { // from class: com.oculus.nux.ota.NuxOtaIntentService.9
                    @Override // java.lang.Runnable
                    public void run() {
                        oVRAuth.loginWithFbAuth(accessToken, authResultCallback);
                    }
                });
                completableFuture.get(SKIP_NUX_ACTION_TIMEOUT_S, TimeUnit.SECONDS);
                return;
            } catch (InterruptedException | NullPointerException | ExecutionException | TimeoutException e2) {
                e = e2;
                Log.e(TAG, "[Skip NUX] Failed to login.", e);
                i2--;
                if (i2 > 0) {
                    Log.d(TAG, "[Skip NUX] Retrying.");
                    TimeUnit.SECONDS.sleep(SKIP_NUX_RETRY_SLEEP_S);
                } else {
                    throw e;
                }
            }
            Log.d(TAG, "[Skip NUX] Retrying.");
            TimeUnit.SECONDS.sleep(SKIP_NUX_RETRY_SLEEP_S);
        }
    }

    private void tryLoginWithOc(Context context, final OVRAuth oVRAuth, final String str, final String str2, int i) throws ExecutionException, InterruptedException, NullPointerException, TimeoutException {
        while (true) {
            try {
                final CompletableFuture completableFuture = new CompletableFuture();
                final AuthResultCallback<Void, AuthLoginError> authResultCallback = new AuthResultCallback<Void, AuthLoginError>() { // from class: com.oculus.nux.ota.NuxOtaIntentService.10
                    @Override // com.oculus.authapi.AuthResultCallback
                    public void onResult(Void r1) {
                        completableFuture.complete(r1);
                    }

                    @Override // com.oculus.authapi.AuthResultCallback
                    public void onError(AuthLoginError authLoginError) {
                        completableFuture.completeExceptionally(authLoginError);
                    }
                };
                new Handler(getMainLooper()).post(new Runnable() { // from class: com.oculus.nux.ota.NuxOtaIntentService.11
                    @Override // java.lang.Runnable
                    public void run() {
                        oVRAuth.loginWithEmailAndPassword(str, str2, authResultCallback);
                    }
                });
                completableFuture.get(SKIP_NUX_ACTION_TIMEOUT_S, TimeUnit.SECONDS);
                return;
            } catch (InterruptedException | NullPointerException | ExecutionException | TimeoutException e) {
                Log.e(TAG, "[Skip NUX] Failed to login.", e);
                i--;
                if (i > 0) {
                    Log.d(TAG, "[Skip NUX] Retrying.");
                    TimeUnit.SECONDS.sleep(SKIP_NUX_RETRY_SLEEP_S);
                } else {
                    throw e;
                }
            }
        }
    }

    private void setFirstTimeNuxFlags(Intent intent) {
        ActivityManager.getCurrentUser();
        boolean booleanExtra = intent.getBooleanExtra(EXTRA_PRE_OTA_ONLY, false);
        NuxOtaSettings nuxOtaSettings = new NuxOtaSettings(this);
        NuxOta tryGetInstance = NuxOta.tryGetInstance();
        if (tryGetInstance != null) {
            tryGetInstance.forceExitStateMachine();
        }
        Log.d(TAG, "[Skip NUX] Setting flags.");
        nuxOtaSettings.setState(NuxOtaState.COMPLETE, false);
        nuxOtaSettings.setFirstTimeNuxPreOtaComplete(true);
        nuxOtaSettings.setFirstTimeNuxOtaRequired(false);
        Settings.Secure.putInt(getContentResolver(), "user_setup_complete", 1);
        Settings.Global.putInt(getContentResolver(), "device_provisioned", 1);
        if (!booleanExtra) {
            nuxOtaSettings.setFirstTimeNuxHealthAndSafetyComplete();
            nuxOtaSettings.setFirstTimeNuxAllowGuardian();
            nuxOtaSettings.setFirstTimeNuxGuardianSetupEntered();
            nuxOtaSettings.setFirstTimeNuxGuardianSetupComplete();
            nuxOtaSettings.setFirstTimeNuxComplete();
            new Telemetry(this).recordSkippedFirstTimeNuxComplete();
            return;
        }
        Log.d(TAG, "[Skip NUX] Skipping only pre-OTA NUX.");
    }

    private void handleSkipNuxReboot(Intent intent) {
        if (intent.getBooleanExtra(EXTRA_REBOOT, true)) {
            skipNuxReboot();
        } else {
            Log.d(TAG, "[Skip NUX] Skipped HMD reboot.");
        }
    }

    private void skipNuxReboot() {
        Log.d(TAG, "[Skip NUX] Rebooting in 10seconds.");
        new PowerManagerHelper(this, new Telemetry(this)).rebootWithDelay(SKIP_NUX_COUNTDOWN_REBOOT_DELAY_S);
    }

    private void reboot() {
        new PowerManagerHelper(this, new Telemetry(this)).reboot();
    }

    protected <T> void sendIntentForResult(Context context, Intent intent, String str, Resolver<T> resolver, String str2, T t) {
        intent.putExtra(EXTRA_RESULT_RECEIVER, new SerializableResultReceiver(str, t, resolver, str2).serialized());
        try {
            context.startService(intent);
        } catch (Exception e) {
            resolver.reject(e);
        }
    }
}
