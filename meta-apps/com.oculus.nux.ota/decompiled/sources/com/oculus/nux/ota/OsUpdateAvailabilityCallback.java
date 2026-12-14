package com.oculus.nux.ota;

import android.text.TextUtils;
import android.util.Log;
import com.oculus.osupdaterapi.OsUpdater;
import com.oculus.osupdaterapi.UpdaterOtaAvailability;

/* loaded from: classes.dex */
public class OsUpdateAvailabilityCallback implements OsUpdater.UpdaterOtaAvailabilityCallback {
    private static final String TAG = "NuxOta" + OsUpdateAvailabilityCallback.class.getSimpleName();
    private Telemetry mTelemetry;
    private OsUpdateTracker mTracker;

    public OsUpdateAvailabilityCallback(OsUpdateTracker osUpdateTracker, Telemetry telemetry) {
        this.mTelemetry = telemetry;
        this.mTracker = osUpdateTracker;
    }

    @Override // com.oculus.osupdaterapi.OsUpdater.UpdaterOtaAvailabilityCallback
    public void onReceive(UpdaterOtaAvailability updaterOtaAvailability) {
        if (updaterOtaAvailability != null) {
            if (!TextUtils.isEmpty(updaterOtaAvailability.mErrorMessage)) {
                String str = "Error when checking for OS update: " + updaterOtaAvailability.mErrorMessage;
                Log.e(TAG, str);
                this.mTelemetry.recordError(str);
                this.mTracker.startUpdateStallTimerIfNotStarted();
            }
            if (Boolean.TRUE.equals(updaterOtaAvailability.mAreUpdatesAvailable)) {
                Log.d(TAG, "OS update is available.");
                return;
            } else {
                Log.d(TAG, "No OS update available.");
                this.mTracker.setNoUpdate();
                return;
            }
        }
        Log.e(TAG, "Null response received for OS update availability.");
        this.mTracker.startUpdateStallTimerIfNotStarted();
    }
}
