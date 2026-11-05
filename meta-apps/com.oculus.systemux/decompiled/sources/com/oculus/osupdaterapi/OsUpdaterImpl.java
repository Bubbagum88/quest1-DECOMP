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
import com.oculus.osupdaterapi.OsUpdater;
import com.oculus.updater.core.constants.OSUpdaterConstants;
import java.lang.ref.WeakReference;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Locale;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
final class OsUpdaterImpl {
    private static final String TAG = "OsUpdaterImpl";
    private static final String[] UPDATE_ACTIONS = {OSUpdaterConstants.ACTION_UPDATE_NOTIFICATION, OSUpdaterConstants.ACTION_OSUPDATER_NOTIFICATION};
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
    static OsUpdater.UpdaterState getUpdaterKey(@Nullable String str) {
        if (str == null) {
            return OsUpdater.UpdaterState.STATE_UNKNOWN;
        }
        char c = 65535;
        switch (str.hashCode()) {
            case -1917034805:
                if (str.equals(OSUpdaterConstants.STATE_WIFI_DISABLED)) {
                    c = 5;
                    break;
                }
                break;
            case -1199267795:
                if (str.equals(OSUpdaterConstants.KEY_FINALIZING_UPDATE)) {
                    c = 2;
                    break;
                }
                break;
            case -252387059:
                if (str.equals(OSUpdaterConstants.STATE_WAITING_FOR_REBOOT)) {
                    c = 3;
                    break;
                }
                break;
            case -132584012:
                if (str.equals(OSUpdaterConstants.KEY_APPLYING_UPDATE)) {
                    c = 0;
                    break;
                }
                break;
            case 1160636847:
                if (str.equals(OSUpdaterConstants.KEY_ERROR_WHILE_APPLYING_UPDATE)) {
                    c = 4;
                    break;
                }
                break;
            case 1757372671:
                if (str.equals(OSUpdaterConstants.KEY_VERIFYING_UPDATE)) {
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

    void getUpdaterStatus(final OsUpdater.UpdaterStatusCallback updaterStatusCallback, Handler handler) {
        if (updaterStatusCallback == null) {
            Log.e(TAG, "The UpdaterStatusCallback instance is null. Aborting");
        } else {
            createAndSendIntent(this.mContext, OSUpdaterConstants.ACTION_UPDATER_GET_CURRENT_STATE, getReceiverForSending(new ResultReceiver(handler) { // from class: com.oculus.osupdaterapi.OsUpdaterImpl.1
                @Override // android.os.ResultReceiver
                protected void onReceiveResult(int i, Bundle bundle) {
                    updaterStatusCallback.onReceive(new UpdaterStatus(bundle));
                }
            }), false);
        }
    }

    void checkIfUpdatesAreAvailable(boolean z, Handler handler, OsUpdater.UpdaterOtaAvailabilityCallback updaterOtaAvailabilityCallback) {
        if (updaterOtaAvailabilityCallback == null) {
            Log.e(TAG, "The UpdaterOtaAvailabilityCallback param is null. Aborting");
        } else {
            createAndSendIntent(this.mContext, OSUpdaterConstants.ACTION_CHECK_OTA_AVAILABILITY, getReceiverForSending(new UpdaterOtaAvailabilityResultReceiver(handler, updaterOtaAvailabilityCallback)), z);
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
        /* JADX WARN: Removed duplicated region for block: B:26:0x0054  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private void updateOtaDownloadProgress(android.content.Intent r3, com.oculus.osupdaterapi.OsUpdater.OtaUpdateProgressCallback r4) {
            /*
                r2 = this;
                java.lang.String r0 = "state"
                java.lang.String r0 = r3.getStringExtra(r0)
                int r1 = r0.hashCode()
                switch(r1) {
                    case -1510287249: goto L4a;
                    case -252387059: goto L40;
                    case -132584012: goto L36;
                    case 1160636847: goto L2c;
                    case 1567873686: goto L22;
                    case 1645945172: goto L18;
                    case 1757372671: goto Le;
                    default: goto Ld;
                }
            Ld:
                goto L54
            Le:
                java.lang.String r1 = "verifying_update"
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L54
                r0 = 3
                goto L55
            L18:
                java.lang.String r1 = "error_while_checking_for_updates"
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L54
                r0 = 6
                goto L55
            L22:
                java.lang.String r1 = "no_updates_available"
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L54
                r0 = 1
                goto L55
            L2c:
                java.lang.String r1 = "error_while_applying_update"
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L54
                r0 = 5
                goto L55
            L36:
                java.lang.String r1 = "applying_update"
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L54
                r0 = 2
                goto L55
            L40:
                java.lang.String r1 = "waiting_for_reboot"
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L54
                r0 = 4
                goto L55
            L4a:
                java.lang.String r1 = "checking_for_updates"
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L54
                r0 = 0
                goto L55
            L54:
                r0 = -1
            L55:
                switch(r0) {
                    case 0: goto L94;
                    case 1: goto L8b;
                    case 2: goto L80;
                    case 3: goto L77;
                    case 4: goto L6a;
                    case 5: goto L59;
                    case 6: goto L59;
                    default: goto L58;
                }
            L58:
                goto L94
            L59:
                java.lang.String r3 = com.oculus.osupdaterapi.OsUpdaterImpl.getErorMessageFromIntent(r3)
                r4.onError(r3)
                com.oculus.osupdaterapi.OsUpdaterImpl r3 = com.oculus.osupdaterapi.OsUpdaterImpl.this
                android.content.Context r3 = com.oculus.osupdaterapi.OsUpdaterImpl.access$300(r3)
                r3.unregisterReceiver(r2)
                goto L94
            L6a:
                r4.onComplete()
                com.oculus.osupdaterapi.OsUpdaterImpl r3 = com.oculus.osupdaterapi.OsUpdaterImpl.this
                android.content.Context r3 = com.oculus.osupdaterapi.OsUpdaterImpl.access$300(r3)
                r3.unregisterReceiver(r2)
                goto L94
            L77:
                r3 = 1065353216(0x3f800000, float:1.0)
                r4.onProgress(r3)
                r4.onVerifying()
                goto L94
            L80:
                r0 = 0
                java.lang.String r1 = "progress"
                float r3 = r3.getFloatExtra(r1, r0)
                r4.onProgress(r3)
                goto L94
            L8b:
                com.oculus.osupdaterapi.OsUpdaterImpl r3 = com.oculus.osupdaterapi.OsUpdaterImpl.this
                android.content.Context r3 = com.oculus.osupdaterapi.OsUpdaterImpl.access$300(r3)
                r3.unregisterReceiver(r2)
            L94:
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.osupdaterapi.OsUpdaterImpl.OtaUpdateStatusReceiver.updateOtaDownloadProgress(android.content.Intent, com.oculus.osupdaterapi.OsUpdater$OtaUpdateProgressCallback):void");
        }
    }

    static String getErorMessageFromIntent(Intent intent) {
        String stringExtra = intent.getStringExtra("state");
        String stringExtra2 = intent.getStringExtra(OSUpdaterConstants.EXTRA_ERROR_DETAILS_ID);
        int intExtra = intent.getIntExtra("failure_code", -1);
        if (stringExtra2 == null && intExtra != -1) {
            stringExtra2 = String.format((Locale) null, "Failure Code: %d", Integer.valueOf(intExtra));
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

    void downloadUpdateIfAvailable(boolean z, Handler handler, OsUpdater.UpdaterOtaAvailabilityCallback updaterOtaAvailabilityCallback) {
        downloadUpdateIfAvailable(z, handler, updaterOtaAvailabilityCallback, null);
    }

    void downloadUpdateIfAvailable(boolean z, Handler handler, OsUpdater.UpdaterOtaAvailabilityCallback updaterOtaAvailabilityCallback, @Nullable OsUpdater.OtaUpdateProgressCallback otaUpdateProgressCallback) {
        if (updaterOtaAvailabilityCallback == null) {
            Log.e(TAG, "The UpdaterOtaAvailabilityCallback instance is null. Aborting");
            return;
        }
        UpdaterOtaAvailabilityResultReceiver updaterOtaAvailabilityResultReceiver = new UpdaterOtaAvailabilityResultReceiver(handler, updaterOtaAvailabilityCallback);
        if (otaUpdateProgressCallback != null) {
            this.mContext.registerReceiver(new OtaUpdateStatusReceiver(otaUpdateProgressCallback), getUpdateIntentFilter());
        }
        createAndSendIntent(this.mContext, z ? OSUpdaterConstants.ACTION_EXT_CHECK_UPDATES_FULL : OSUpdaterConstants.ACTION_EXT_CHECK_UPDATES, getReceiverForSending(updaterOtaAvailabilityResultReceiver), z);
    }

    void rebootAndApplyUpdate() {
        createAndSendIntent(this.mContext, OSUpdaterConstants.ACTION_EXT_BOOT_INTO_UPDATE, null, false);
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

    void unregisterUpdaterStatusListener(OsUpdater.UpdaterStatusCallback updaterStatusCallback) {
        OSUpdaterStatusReceiver oSUpdaterStatusReceiver = this.statusCallbacks.get(updaterStatusCallback);
        if (oSUpdaterStatusReceiver != null) {
            this.mContext.unregisterReceiver(oSUpdaterStatusReceiver);
            this.statusCallbacks.remove(updaterStatusCallback);
        }
    }

    static ResultReceiver getReceiverForSending(ResultReceiver resultReceiver) {
        Parcel parcelObtain = Parcel.obtain();
        resultReceiver.writeToParcel(parcelObtain, 0);
        parcelObtain.setDataPosition(0);
        ResultReceiver resultReceiver2 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(parcelObtain);
        parcelObtain.recycle();
        return resultReceiver2;
    }

    static void createAndSendIntent(Context context, String str, @Nullable ResultReceiver resultReceiver, boolean z) {
        Intent intent = new Intent();
        intent.setAction(str);
        intent.setComponent(new ComponentName("com.oculus.updater", OSUpdaterConstants.UPDATE_SERVICE));
        if (resultReceiver != null) {
            intent.putExtra("result_receiver", resultReceiver);
        }
        intent.putExtra(OSUpdaterConstants.EXTRA_FULL_UPDATE, z);
        context.startService(intent);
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
