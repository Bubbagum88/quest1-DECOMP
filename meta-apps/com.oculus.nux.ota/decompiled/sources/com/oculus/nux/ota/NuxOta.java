package com.oculus.nux.ota;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.ConnectivityManager;
import android.net.Network;
import android.net.NetworkCapabilities;
import android.net.NetworkInfo;
import android.os.Handler;
import android.os.Looper;
import android.os.UserHandle;
import android.provider.Settings;
import android.util.Log;
import com.oculus.os.PreferencesManager;
import java.util.HashMap;
import java.util.concurrent.Executors;

/* loaded from: classes.dex */
public class NuxOta {
    private static final String ACTION_NUX_OTA_PROGRESS_UPDATE = "com.oculus.nux.ota.NUX_OTA_PROGRESS_UPDATE";
    private static final String AUTH_BROADCAST_LOGIN = "com.oculus.auth.BROADCAST_LOGIN";
    private static final String COMPANION_SERVER_PACKAGE = "com.oculus.companion.server";
    private static final String COMPANION_SERVICE = "com.oculus.companion.server.CompanionService";
    private static final String CS_ACTION_BASE = "companion.";
    private static final String CS_ACTION_DISABLE_BLE_ADV = "companion.DISABLE_BLE_ADV";
    private static final String EXTRA_NUX_OTA_PROGRESS = "PROGRESS";
    private static final String WIFI_SLEEP = "oculus.software.wifi.sleep";
    private Context mContext;
    private HighPriAppsUpdateTracker mHighPriAppsUpdateTracker;
    private BroadcastReceiver mLoginStatusReceiver;
    private ConnectivityManager.NetworkCallback mNetworkStatusCallback;
    private OsUpdateTracker mOsUpdateTracker;
    private final PreferencesManager mPrefManager = new PreferencesManager();
    private NuxOtaSettings mSettings;
    private StateMachine mStateMachine;
    private Telemetry mTelemetry;
    private static final String TAG = "NuxOta";
    public static final boolean DEBUG = Log.isLoggable(TAG, 3);
    private static NuxOta sInstance = null;

    public static synchronized NuxOta tryGetInstance() {
        NuxOta nuxOta;
        synchronized (NuxOta.class) {
            nuxOta = sInstance;
        }
        return nuxOta;
    }

    public static synchronized NuxOta initialize(Context context) {
        NuxOta nuxOta;
        synchronized (NuxOta.class) {
            if (sInstance == null) {
                sInstance = new NuxOta(context);
            } else {
                Log.w(TAG, "NuxOta is already initialized; returning its current instance.");
            }
            nuxOta = sInstance;
        }
        return nuxOta;
    }

    private NuxOta(Context context) {
        this.mContext = context;
        this.mTelemetry = new Telemetry(context);
        this.mSettings = new NuxOtaSettings(this.mContext, this.mTelemetry);
        maybeInitializeStateMachine();
        maybeInitializeOsUpdateTracker();
        maybeInitializeHighPriAppsUpdateTracker();
        maybeRegisterNetworkStatusCallback();
        maybeRegisterLoginStatusReceiver();
        maybeRegsiterPreferencesListener();
        if (isConnectedToNetworkWithInternetAccess()) {
            onValidatedNetworkInternetAccess();
        }
    }

    void cleanUp() {
        unregisterNetworkStatusCallback();
        unregisterLoginStatusReceiver();
        this.mPrefManager.clearListener();
    }

    private void maybeInitializeStateMachine() {
        if (this.mSettings.isOtaComplete()) {
            return;
        }
        this.mStateMachine = new StateMachine(this.mContext, this, this.mTelemetry, this.mSettings);
        this.mStateMachine.start();
    }

    private void maybeInitializeOsUpdateTracker() {
        if (this.mSettings.getFirstTimeNuxPreOtaComplete()) {
            return;
        }
        this.mOsUpdateTracker = new OsUpdateTracker(this.mContext, this, this.mStateMachine, this.mSettings, this.mTelemetry);
        this.mOsUpdateTracker.initialize();
    }

    private void maybeInitializeHighPriAppsUpdateTracker() {
        if (!this.mSettings.getFirstTimeNuxPreOtaComplete() || this.mSettings.isOtaComplete()) {
            return;
        }
        initializeHighPriAppsUpdateTracker();
    }

    private void initializeHighPriAppsUpdateTracker() {
        this.mHighPriAppsUpdateTracker = new HighPriAppsUpdateTracker(this.mContext, this, this.mStateMachine, this.mSettings, this.mTelemetry);
        this.mHighPriAppsUpdateTracker.initialize();
    }

    void maybeStartHighPriAppUpdates() {
        HighPriAppsUpdateTracker highPriAppsUpdateTracker = this.mHighPriAppsUpdateTracker;
        if (highPriAppsUpdateTracker != null) {
            highPriAppsUpdateTracker.maybeStartUpdateRequests();
        }
    }

    private void maybeRegisterNetworkStatusCallback() {
        if (this.mSettings.isOtaComplete()) {
            return;
        }
        ConnectivityManager connectivityManager = (ConnectivityManager) this.mContext.getSystemService("connectivity");
        this.mNetworkStatusCallback = new ConnectivityManager.NetworkCallback() { // from class: com.oculus.nux.ota.NuxOta.1
            @Override // android.net.ConnectivityManager.NetworkCallback
            public void onCapabilitiesChanged(Network network, NetworkCapabilities networkCapabilities) {
                if (NuxOta.this.networkHasValidatedInternetCapability(networkCapabilities)) {
                    NuxOta.this.onValidatedNetworkInternetAccess();
                }
            }
        };
        connectivityManager.registerDefaultNetworkCallback(this.mNetworkStatusCallback);
    }

    public void onValidatedNetworkInternetAccess() {
        maybeStartHighPriAppUpdates();
        if (this.mSettings.isOtaComplete()) {
            return;
        }
        Object lock = this.mStateMachine.getLock();
        synchronized (lock) {
            lock.notifyAll();
        }
    }

    boolean isConnectedToNetworkWithInternetAccess() {
        Network activeNetwork;
        ConnectivityManager connectivityManager = (ConnectivityManager) this.mContext.getSystemService("connectivity");
        NetworkInfo activeNetworkInfo = connectivityManager.getActiveNetworkInfo();
        if (!(activeNetworkInfo != null && activeNetworkInfo.isConnectedOrConnecting()) || (activeNetwork = connectivityManager.getActiveNetwork()) == null) {
            return false;
        }
        return networkHasValidatedInternetCapability(connectivityManager.getNetworkCapabilities(activeNetwork));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean networkHasValidatedInternetCapability(NetworkCapabilities networkCapabilities) {
        return networkCapabilities != null && networkCapabilities.hasCapability(12) && networkCapabilities.hasCapability(16);
    }

    private void unregisterNetworkStatusCallback() {
        ((ConnectivityManager) this.mContext.getSystemService("connectivity")).unregisterNetworkCallback(this.mNetworkStatusCallback);
        this.mNetworkStatusCallback = null;
    }

    private void maybeRegisterLoginStatusReceiver() {
        if (this.mSettings.isOtaComplete()) {
            return;
        }
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction(AUTH_BROADCAST_LOGIN);
        this.mLoginStatusReceiver = new BroadcastReceiver() { // from class: com.oculus.nux.ota.NuxOta.2
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                if (NuxOta.AUTH_BROADCAST_LOGIN.equals(intent.getAction())) {
                    NuxOta.this.onLoginStatusChanged();
                }
            }
        };
        this.mContext.registerReceiver(this.mLoginStatusReceiver, intentFilter);
    }

    private void unregisterLoginStatusReceiver() {
        this.mContext.unregisterReceiver(this.mLoginStatusReceiver);
        this.mLoginStatusReceiver = null;
    }

    public void onLoginStatusChanged() {
        if (this.mSettings.isOtaComplete()) {
            return;
        }
        Object lock = this.mStateMachine.getLock();
        synchronized (lock) {
            lock.notifyAll();
        }
    }

    public float getUpdateProgress() {
        NuxOtaState state = this.mSettings.getState();
        if (this.mSettings.isOtaComplete()) {
            return 100.0f;
        }
        OsUpdateTracker osUpdateTracker = this.mOsUpdateTracker;
        if (osUpdateTracker != null) {
            return osUpdateTracker.getProgress();
        }
        HighPriAppsUpdateTracker highPriAppsUpdateTracker = this.mHighPriAppsUpdateTracker;
        if (highPriAppsUpdateTracker != null) {
            return highPriAppsUpdateTracker.getProgress();
        }
        Log.e(TAG, "Unable to get progress check. NuxOtaState: " + state.toString());
        return 0.0f;
    }

    void sendUpdateProgressBroadcast(float f) {
        Intent intent = new Intent(ACTION_NUX_OTA_PROGRESS_UPDATE);
        intent.putExtra(EXTRA_NUX_OTA_PROGRESS, f);
        this.mContext.sendBroadcastAsUser(intent, UserHandle.SYSTEM);
    }

    public void setOkayToReboot() {
        Log.d(TAG, "Signaling okay to reboot.");
        StateMachine stateMachine = this.mStateMachine;
        if (stateMachine != null) {
            Object lock = stateMachine.getLock();
            synchronized (lock) {
                this.mStateMachine.setOkayToReboot(true);
                lock.notifyAll();
            }
        }
    }

    public void forceExitStateMachine() {
        Log.d(TAG, "Force exiting state machine");
        StateMachine stateMachine = this.mStateMachine;
        if (stateMachine != null) {
            stateMachine.getLock();
            this.mStateMachine.forceExit();
            try {
                this.mStateMachine.join();
            } catch (InterruptedException unused) {
                Log.e(TAG, "Interrupted while forcing state machine exit");
            }
        }
    }

    Telemetry getTelemetry() {
        return this.mTelemetry;
    }

    void disableBleAdvertising() {
        Executors.newSingleThreadExecutor().submit(new Runnable() { // from class: com.oculus.nux.ota.NuxOta.3
            @Override // java.lang.Runnable
            public void run() {
                Log.d(NuxOta.TAG, "Requesting BLE advertising to be disabled.");
                Intent intent = new Intent();
                intent.setAction(NuxOta.CS_ACTION_DISABLE_BLE_ADV);
                intent.setClassName(NuxOta.COMPANION_SERVER_PACKAGE, NuxOta.COMPANION_SERVICE);
                NuxOta.this.mContext.startServiceAsUser(intent, UserHandle.SYSTEM);
            }
        });
    }

    private void maybeRegsiterPreferencesListener() {
        if (this.mSettings.getFirstTimeNuxComplete()) {
            return;
        }
        HashMap hashMap = new HashMap();
        hashMap.put(NuxOtaSettings.FIRST_TIME_NUX_OTA_STATE_KEY, new Runnable() { // from class: com.oculus.nux.ota.-$$Lambda$NuxOta$wPbMvheZZuOVHt06Xll7nRnfRTU
            @Override // java.lang.Runnable
            public final void run() {
                NuxOta.this.lambda$maybeRegsiterPreferencesListener$0$NuxOta();
            }
        });
        this.mPrefManager.setListener(this.mSettings.getPreferenceListener(hashMap, new Handler(Looper.getMainLooper())), (String[]) hashMap.keySet().toArray(new String[0]));
    }

    public /* synthetic */ void lambda$maybeRegsiterPreferencesListener$0$NuxOta() {
        OsUpdateTracker osUpdateTracker;
        if (this.mSettings.getState() != NuxOtaState.OKAY_TO_REBOOT || (osUpdateTracker = this.mOsUpdateTracker) == null) {
            return;
        }
        osUpdateTracker.startUpdateStallTimerIfNotStarted();
    }

    void maybeEnableWifiSleepMode() {
        if (this.mContext.getPackageManager().hasSystemFeature(WIFI_SLEEP)) {
            Log.d(TAG, "Enabling Wi-Fi sleep mode.");
            Settings.Global.putInt(this.mContext.getContentResolver(), "wifi_sleep_policy", 1);
        } else {
            Log.w(TAG, "Wi-Fi sleep mode is not supported.");
        }
    }

    void checkForUpdates() {
        OsUpdateTracker osUpdateTracker = this.mOsUpdateTracker;
        if (osUpdateTracker != null) {
            osUpdateTracker.checkForUpdates();
        }
    }

    void updateOsUpdateProgress(float f) {
        OsUpdateTracker osUpdateTracker = this.mOsUpdateTracker;
        if (osUpdateTracker != null) {
            osUpdateTracker.updateProgress(f);
        }
    }

    void transitionDirectlyFromOsToHighPriAppUpdate() {
        this.mOsUpdateTracker = null;
        initializeHighPriAppsUpdateTracker();
        maybeStartHighPriAppUpdates();
    }

    public void onHighPriAppsUpdateCompletedOrSkipped() {
        HighPriAppsUpdateTracker highPriAppsUpdateTracker = this.mHighPriAppsUpdateTracker;
        if (highPriAppsUpdateTracker != null) {
            highPriAppsUpdateTracker.onUpdateCompletedOrSkipped();
        }
    }
}
