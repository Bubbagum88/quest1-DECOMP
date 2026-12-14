package com.oculus.osupdaterapi;

import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import android.os.Handler;
import android.os.Parcel;
import android.os.ResultReceiver;
import android.util.Log;
import com.oculus.nux.ota.HighPriAppsUpdateTracker;
import com.oculus.osupdaterapi.OsUpdater;
import java.lang.ref.WeakReference;
import java.util.Arrays;
import java.util.HashMap;

/* loaded from: classes.dex */
final class OsUpdaterImpl {
    private static final String TAG = "OsUpdaterImpl";
    private static final String[] UPDATE_ACTIONS = {"com.oculus.updater.STATE_NOTIFICATION", "com.oculus.updater.OSUPDATER_STATE_NOTIFICATION"};
    private final Context mContext;
    HashMap<OsUpdater.UpdaterStatusCallback, OSUpdaterStatusReceiver> statusCallbacks = new HashMap<>();

    OsUpdaterImpl(Context context) {
        this.mContext = context;
    }

    static OsUpdater.UpdaterState getUpdaterState(String str) {
        if (str == null) {
            return OsUpdater.UpdaterState.STATE_UNKNOWN;
        }
        switch (str) {
            case "state_ready_to_check_for_ota":
                return OsUpdater.UpdaterState.STATE_READY_TO_CHECK_FOR_OTA;
            case "waiting_for_reboot":
                return OsUpdater.UpdaterState.STATE_WAITING_FOR_REBOOT;
            case "ota_update_in_progress":
                return OsUpdater.UpdaterState.STATE_UPDATE_IN_PROGRESS;
            case "ota_verifying_update":
                return OsUpdater.UpdaterState.STATE_VERIFYING_UPDATE;
            case "state_ota_disabled":
                return OsUpdater.UpdaterState.STATE_OTA_DISABLED_BY_USER;
            case "state_not_allowed_by_system":
                return OsUpdater.UpdaterState.STATE_NOT_ALLOWED_BY_SYSTEM;
            case "Device is not configured for AB updates":
                return OsUpdater.UpdaterState.STATE_DEVICE_NOT_CONFIGURED_FOR_AB_UPDATES;
            case "Check for updates stopped due to no wifi connection":
                return OsUpdater.UpdaterState.STATE_WIFI_DISABLED;
            default:
                return OsUpdater.UpdaterState.STATE_UNKNOWN;
        }
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    static OsUpdater.UpdaterState getUpdaterKey(String str) {
        if (str == null) {
            return OsUpdater.UpdaterState.STATE_UNKNOWN;
        }
        char c = 65535;
        switch (str.hashCode()) {
            case -1917034805:
                if (str.equals("Check for updates stopped due to no wifi connection")) {
                    c = 5;
                    break;
                }
                break;
            case -1199267795:
                if (str.equals("finalizing_update")) {
                    c = 2;
                    break;
                }
                break;
            case -252387059:
                if (str.equals("waiting_for_reboot")) {
                    c = 3;
                    break;
                }
                break;
            case -132584012:
                if (str.equals("applying_update")) {
                    c = 0;
                    break;
                }
                break;
            case 1160636847:
                if (str.equals("error_while_applying_update")) {
                    c = 4;
                    break;
                }
                break;
            case 1757372671:
                if (str.equals("verifying_update")) {
                    c = 1;
                    break;
                }
                break;
        }
        if (c == 0) {
            return OsUpdater.UpdaterState.STATE_UPDATE_IN_PROGRESS;
        }
        if (c == 1) {
            return OsUpdater.UpdaterState.STATE_VERIFYING_UPDATE;
        }
        if (c == 2) {
            return OsUpdater.UpdaterState.STATE_FINALIZING_UPDATE;
        }
        if (c == 3) {
            return OsUpdater.UpdaterState.STATE_WAITING_FOR_REBOOT;
        }
        if (c == 4) {
            return OsUpdater.UpdaterState.STATE_ERROR_APPLYING_UPDATE;
        }
        if (c == 5) {
            return OsUpdater.UpdaterState.STATE_WIFI_DISABLED;
        }
        return OsUpdater.UpdaterState.STATE_UNKNOWN;
    }

    /* renamed from: com.oculus.osupdaterapi.OsUpdaterImpl$1, reason: invalid class name */
    class AnonymousClass1 extends ResultReceiver {
        final /* synthetic */ OsUpdater.UpdaterStatusCallback val$updaterStatusCallback;

        @Override // android.os.ResultReceiver
        protected void onReceiveResult(int i, Bundle bundle) {
            this.val$updaterStatusCallback.onReceive(new UpdaterStatus(bundle));
        }
    }

    private class OtaUpdateStatusReceiver extends BroadcastReceiver {
        private final WeakReference<OsUpdater.OtaUpdateProgressCallback> mProgressCallback;

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            if (OsUpdaterImpl.this.validateAndLogAction(intent, OsUpdaterImpl.UPDATE_ACTIONS)) {
                WeakReference<OsUpdater.OtaUpdateProgressCallback> weakReference = this.mProgressCallback;
                OsUpdater.OtaUpdateProgressCallback otaUpdateProgressCallback = weakReference != null ? weakReference.get() : null;
                if (otaUpdateProgressCallback == null) {
                    Log.e(OsUpdaterImpl.TAG, "ProgressCallback null or epxired. Unregistering the Broadcast Receiver");
                    OsUpdaterImpl.this.mContext.unregisterReceiver(this);
                } else {
                    updateOtaDownloadProgress(intent, otaUpdateProgressCallback);
                }
            }
        }

        OtaUpdateStatusReceiver(OsUpdater.OtaUpdateProgressCallback otaUpdateProgressCallback) {
            this.mProgressCallback = new WeakReference<>(otaUpdateProgressCallback);
        }

        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        private void updateOtaDownloadProgress(Intent intent, OsUpdater.OtaUpdateProgressCallback otaUpdateProgressCallback) {
            char c;
            String stringExtra = intent.getStringExtra("state");
            switch (stringExtra.hashCode()) {
                case -1510287249:
                    if (stringExtra.equals("checking_for_updates")) {
                        c = 0;
                        break;
                    }
                    c = 65535;
                    break;
                case -252387059:
                    if (stringExtra.equals("waiting_for_reboot")) {
                        c = 4;
                        break;
                    }
                    c = 65535;
                    break;
                case -132584012:
                    if (stringExtra.equals("applying_update")) {
                        c = 2;
                        break;
                    }
                    c = 65535;
                    break;
                case 1160636847:
                    if (stringExtra.equals("error_while_applying_update")) {
                        c = 5;
                        break;
                    }
                    c = 65535;
                    break;
                case 1567873686:
                    if (stringExtra.equals("no_updates_available")) {
                        c = 1;
                        break;
                    }
                    c = 65535;
                    break;
                case 1645945172:
                    if (stringExtra.equals("error_while_checking_for_updates")) {
                        c = 6;
                        break;
                    }
                    c = 65535;
                    break;
                case 1757372671:
                    if (stringExtra.equals("verifying_update")) {
                        c = 3;
                        break;
                    }
                    c = 65535;
                    break;
                default:
                    c = 65535;
                    break;
            }
            switch (c) {
                case 1:
                    OsUpdaterImpl.this.mContext.unregisterReceiver(this);
                    break;
                case 2:
                    otaUpdateProgressCallback.onProgress(intent.getFloatExtra(HighPriAppsUpdateTracker.KEY_PROGRESS, 0.0f));
                    break;
                case 3:
                    otaUpdateProgressCallback.onProgress(1.0f);
                    otaUpdateProgressCallback.onVerifying();
                    break;
                case 4:
                    otaUpdateProgressCallback.onComplete();
                    OsUpdaterImpl.this.mContext.unregisterReceiver(this);
                    break;
                case 5:
                case 6:
                    otaUpdateProgressCallback.onError(OsUpdaterImpl.getErorMessageFromIntent(intent));
                    OsUpdaterImpl.this.mContext.unregisterReceiver(this);
                    break;
            }
        }
    }

    static String getErorMessageFromIntent(Intent intent) {
        String stringExtra = intent.getStringExtra("state");
        String stringExtra2 = intent.getStringExtra("error_details");
        int intExtra = intent.getIntExtra("failure_code", -1);
        if (stringExtra2 == null && intExtra != -1) {
            stringExtra2 = String.format(null, "Failure Code: %d", Integer.valueOf(intExtra));
        }
        StringBuilder sb = new StringBuilder();
        sb.append("Failed to download updates. State: ");
        sb.append(stringExtra);
        sb.append(". Error Details: ");
        if (stringExtra2 == null) {
            stringExtra2 = "";
        }
        sb.append(stringExtra2);
        return sb.toString();
    }

    void downloadUpdateIfAvailable(boolean z, Handler handler, OsUpdater.UpdaterOtaAvailabilityCallback updaterOtaAvailabilityCallback, OsUpdater.OtaUpdateProgressCallback otaUpdateProgressCallback) {
        if (updaterOtaAvailabilityCallback == null) {
            Log.e(TAG, "The UpdaterOtaAvailabilityCallback instance is null. Aborting");
            return;
        }
        UpdaterOtaAvailabilityResultReceiver updaterOtaAvailabilityResultReceiver = new UpdaterOtaAvailabilityResultReceiver(handler, updaterOtaAvailabilityCallback);
        if (otaUpdateProgressCallback != null) {
            this.mContext.registerReceiver(new OtaUpdateStatusReceiver(otaUpdateProgressCallback), getUpdateIntentFilter());
        }
        Intent createIntent = createIntent(z ? "ext_check_updates_full" : "ext_check_updates", getReceiverForSending(updaterOtaAvailabilityResultReceiver));
        createIntent.putExtra("full_update", z);
        this.mContext.startService(createIntent);
    }

    void rebootAndApplyUpdate() {
        this.mContext.startService(createIntent("ext_boot_into_update", null));
    }

    private class OSUpdaterStatusReceiver extends BroadcastReceiver {
        private final WeakReference<OsUpdater.UpdaterStatusCallback> mUpdaterStatusCallback;

        OSUpdaterStatusReceiver(OsUpdater.UpdaterStatusCallback updaterStatusCallback) {
            this.mUpdaterStatusCallback = new WeakReference<>(updaterStatusCallback);
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            if (OsUpdaterImpl.this.validateAndLogAction(intent, OsUpdaterImpl.UPDATE_ACTIONS)) {
                WeakReference<OsUpdater.UpdaterStatusCallback> weakReference = this.mUpdaterStatusCallback;
                OsUpdater.UpdaterStatusCallback updaterStatusCallback = weakReference != null ? weakReference.get() : null;
                if (updaterStatusCallback != null) {
                    updaterStatusCallback.onReceive(new UpdaterStatus(intent));
                } else {
                    Log.e(OsUpdaterImpl.TAG, "UpdaterStatusCallback is null or expired. Unregistering the Broadcast Receiver");
                    OsUpdaterImpl.this.mContext.unregisterReceiver(this);
                }
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean validateAndLogAction(Intent intent, String... strArr) {
        if (intent == null) {
            return false;
        }
        String action = intent.getAction();
        Log.d(TAG, "OSUpdaterStatusReceiver onReceive: " + action);
        return Arrays.asList(strArr).contains(action);
    }

    void registerUpdaterStatusListener(Handler handler, OsUpdater.UpdaterStatusCallback updaterStatusCallback) {
        OSUpdaterStatusReceiver oSUpdaterStatusReceiver = new OSUpdaterStatusReceiver(updaterStatusCallback);
        this.mContext.registerReceiver(oSUpdaterStatusReceiver, getUpdateIntentFilter());
        this.statusCallbacks.put(updaterStatusCallback, oSUpdaterStatusReceiver);
    }

    static ResultReceiver getReceiverForSending(ResultReceiver resultReceiver) {
        Parcel obtain = Parcel.obtain();
        resultReceiver.writeToParcel(obtain, 0);
        obtain.setDataPosition(0);
        ResultReceiver resultReceiver2 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(obtain);
        obtain.recycle();
        return resultReceiver2;
    }

    private static Intent createIntent(String str, ResultReceiver resultReceiver) {
        Intent intent = new Intent();
        intent.setAction(str);
        intent.setComponent(new ComponentName("com.oculus.updater", "com.oculus.updater.core.os.OSUpdateService"));
        if (resultReceiver != null) {
            intent.putExtra("result_receiver", resultReceiver);
        }
        return intent;
    }

    static class UpdaterOtaAvailabilityResultReceiver extends ResultReceiver {
        final WeakReference<OsUpdater.UpdaterOtaAvailabilityCallback> otaAvailabilityCallbackRef;

        public UpdaterOtaAvailabilityResultReceiver(Handler handler, OsUpdater.UpdaterOtaAvailabilityCallback updaterOtaAvailabilityCallback) {
            super(handler);
            this.otaAvailabilityCallbackRef = new WeakReference<>(updaterOtaAvailabilityCallback);
        }

        @Override // android.os.ResultReceiver
        protected void onReceiveResult(int i, Bundle bundle) {
            OsUpdater.UpdaterOtaAvailabilityCallback updaterOtaAvailabilityCallback = this.otaAvailabilityCallbackRef.get();
            if (updaterOtaAvailabilityCallback == null) {
                Log.w(OsUpdaterImpl.TAG, this + " The UpdaterOtaAvailabilityCallback is null or expired. Cannot deliver result.");
                return;
            }
            updaterOtaAvailabilityCallback.onReceive(new UpdaterOtaAvailability(i, bundle));
        }
    }

    private IntentFilter getUpdateIntentFilter() {
        IntentFilter intentFilter = new IntentFilter();
        for (String str : UPDATE_ACTIONS) {
            intentFilter.addAction(str);
        }
        return intentFilter;
    }
}
