package com.oculus.nux.ota;

import android.util.Log;
import com.oculus.osupdaterapi.UpdaterStatusCallbackAdapter;

/* loaded from: classes.dex */
public class OsUpdateStatusCallback extends UpdaterStatusCallbackAdapter {
    private static final String TAG = "NuxOta" + OsUpdateStatusCallback.class.getSimpleName();
    private Telemetry mTelemetry;
    private OsUpdateTracker mTracker;

    public OsUpdateStatusCallback(OsUpdateTracker osUpdateTracker, Telemetry telemetry) {
        this.mTelemetry = telemetry;
        this.mTracker = osUpdateTracker;
    }

    @Override // com.oculus.osupdaterapi.UpdaterStatusCallbackAdapter
    protected void onProgress(float f) {
        this.mTracker.updateProgressAndStallTimer(f * 100.0f);
    }

    @Override // com.oculus.osupdaterapi.UpdaterStatusCallbackAdapter
    protected void onVerifying() {
        Log.d(TAG, "Verifying OS update.");
        this.mTracker.updateProgress(100.0f);
    }

    @Override // com.oculus.osupdaterapi.UpdaterStatusCallbackAdapter
    protected void onFinalizing() {
        Log.d(TAG, "Finalizing OS update.");
        this.mTracker.updateProgress(100.0f);
    }

    @Override // com.oculus.osupdaterapi.UpdaterStatusCallbackAdapter
    protected void onWaitingForReboot() {
        Log.d(TAG, "OS update completed. Waiting to reboot.");
        this.mTracker.updateProgress(100.0f);
        this.mTracker.setUpdateReady();
    }

    @Override // com.oculus.osupdaterapi.UpdaterStatusCallbackAdapter
    protected void onError(int i, String str) {
        handleError(str);
    }

    @Override // com.oculus.osupdaterapi.UpdaterStatusCallbackAdapter
    protected void onWifiLost() {
        handleError("Wi-Fi connection lost.");
    }

    private void handleError(String str) {
        String str2 = "Error during OS update: " + str;
        Log.e(TAG, str2);
        this.mTelemetry.recordError(str2);
        this.mTracker.startUpdateStallTimerIfNotStarted();
    }
}
