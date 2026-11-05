package com.oculus.osupdaterapi;

import com.oculus.osupdaterapi.OsUpdater;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class UpdaterStatusCallbackAdapter implements OsUpdater.UpdaterStatusCallback {

    @Nullable
    private UpdaterStatus mUpdaterStatus = null;

    protected void onError(int i, @Nullable String str) {
    }

    protected void onFinalizing() {
    }

    protected void onProgress(float f) {
    }

    protected void onSuccess() {
    }

    protected void onVerifying() {
    }

    protected void onWaitingForReboot() {
    }

    protected void onWifiLost() {
    }

    @Override // com.oculus.osupdaterapi.OsUpdater.UpdaterStatusCallback
    public void onReceive(UpdaterStatus updaterStatus) {
        this.mUpdaterStatus = updaterStatus;
        switch (updaterStatus.mUpdaterState) {
            case STATE_UPDATE_IN_PROGRESS:
                onProgress(updaterStatus.mProgress);
                break;
            case STATE_VERIFYING_UPDATE:
                onVerifying();
                break;
            case STATE_FINALIZING_UPDATE:
                onFinalizing();
                break;
            case STATE_WAITING_FOR_REBOOT:
                onSuccess();
                onWaitingForReboot();
                break;
            case STATE_ERROR_APPLYING_UPDATE:
                onError(updaterStatus.mErrorCode, updaterStatus.mErrorMessage);
                break;
            case STATE_WIFI_DISABLED:
                onWifiLost();
                break;
        }
    }

    public UpdaterStatus getMostRecentStatus() {
        return this.mUpdaterStatus;
    }
}
