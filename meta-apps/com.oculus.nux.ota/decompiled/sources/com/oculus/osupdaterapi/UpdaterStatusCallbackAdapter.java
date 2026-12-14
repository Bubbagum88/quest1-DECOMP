package com.oculus.osupdaterapi;

import com.oculus.osupdaterapi.OsUpdater;

/* loaded from: classes.dex */
public class UpdaterStatusCallbackAdapter implements OsUpdater.UpdaterStatusCallback {
    private UpdaterStatus mUpdaterStatus = null;

    protected void onError(int i, String str) {
        throw null;
    }

    protected void onFinalizing() {
        throw null;
    }

    protected void onProgress(float f) {
        throw null;
    }

    protected void onSuccess() {
    }

    protected void onVerifying() {
        throw null;
    }

    protected void onWaitingForReboot() {
        throw null;
    }

    protected void onWifiLost() {
        throw null;
    }

    /* renamed from: com.oculus.osupdaterapi.UpdaterStatusCallbackAdapter$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$osupdaterapi$OsUpdater$UpdaterState = new int[OsUpdater.UpdaterState.values().length];

        static {
            try {
                $SwitchMap$com$oculus$osupdaterapi$OsUpdater$UpdaterState[OsUpdater.UpdaterState.STATE_UPDATE_IN_PROGRESS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$osupdaterapi$OsUpdater$UpdaterState[OsUpdater.UpdaterState.STATE_VERIFYING_UPDATE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$osupdaterapi$OsUpdater$UpdaterState[OsUpdater.UpdaterState.STATE_FINALIZING_UPDATE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$osupdaterapi$OsUpdater$UpdaterState[OsUpdater.UpdaterState.STATE_WAITING_FOR_REBOOT.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$osupdaterapi$OsUpdater$UpdaterState[OsUpdater.UpdaterState.STATE_ERROR_APPLYING_UPDATE.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$osupdaterapi$OsUpdater$UpdaterState[OsUpdater.UpdaterState.STATE_WIFI_DISABLED.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    @Override // com.oculus.osupdaterapi.OsUpdater.UpdaterStatusCallback
    public void onReceive(UpdaterStatus updaterStatus) {
        this.mUpdaterStatus = updaterStatus;
        switch (AnonymousClass1.$SwitchMap$com$oculus$osupdaterapi$OsUpdater$UpdaterState[updaterStatus.mUpdaterState.ordinal()]) {
            case 1:
                onProgress(updaterStatus.mProgress);
                break;
            case 2:
                onVerifying();
                break;
            case 3:
                onFinalizing();
                break;
            case 4:
                onSuccess();
                onWaitingForReboot();
                break;
            case 5:
                onError(updaterStatus.mErrorCode, updaterStatus.mErrorMessage);
                break;
            case 6:
                onWifiLost();
                break;
        }
    }

    public UpdaterStatus getMostRecentStatus() {
        return this.mUpdaterStatus;
    }
}
