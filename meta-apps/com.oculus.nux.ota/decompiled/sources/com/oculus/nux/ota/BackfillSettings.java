package com.oculus.nux.ota;

import android.content.Context;
import android.util.Log;
import com.oculus.nuxpreferencesapi.OVRNuxPreferences;

/* loaded from: classes.dex */
public class BackfillSettings {
    private static final String TAG = "NuxOta" + BackfillSettings.class.getSimpleName();
    private final OVRNuxPreferences.ClientPreferenceData mClientPreferenceData;
    private final Context mContext;
    private final SecureStorage mSecureStorage;
    private NuxOtaSettings mSettings;

    public BackfillSettings(Context context) {
        this.mContext = context;
        this.mClientPreferenceData = OVRNuxPreferences.getClientPreferenceData(context);
        this.mSettings = new NuxOtaSettings(this.mContext);
        this.mSecureStorage = new SecureStorage(context);
    }

    public BackfillSettings(Context context, OVRNuxPreferences.ClientPreferenceData clientPreferenceData, SecureStorage secureStorage, NuxOtaSettings nuxOtaSettings) {
        this.mContext = context;
        this.mClientPreferenceData = clientPreferenceData;
        this.mSecureStorage = secureStorage;
        this.mSettings = nuxOtaSettings;
    }

    public void runBackfill() {
        Log.d(TAG, "Backfilling settings.");
        if (this.mSettings.getFirstTimeNuxBackfillComplete()) {
            return;
        }
        boolean firstTimeNuxComplete = this.mSettings.getFirstTimeNuxComplete();
        if (!firstTimeNuxComplete && this.mClientPreferenceData.hasFinishedFullVrNux) {
            this.mSettings.setFirstTimeNuxComplete();
            firstTimeNuxComplete = true;
        }
        if (!this.mSettings.getFirstTimeNuxHealthAndSafetyComplete() && this.mClientPreferenceData.hasOptedoutOfHSW) {
            this.mSettings.setFirstTimeNuxHealthAndSafetyComplete();
        }
        if (firstTimeNuxComplete && !this.mSettings.getFirstTimeNuxAllowGuardian()) {
            this.mSettings.setFirstTimeNuxAllowGuardian();
        }
        if (firstTimeNuxComplete && !this.mSettings.getFirstTimeNuxGuardianSetupEntered()) {
            this.mSettings.setFirstTimeNuxGuardianSetupEntered();
        }
        if (firstTimeNuxComplete && !this.mSettings.getFirstTimeNuxGuardianSetupComplete()) {
            this.mSettings.setFirstTimeNuxGuardianSetupComplete();
        }
        if (firstTimeNuxComplete && !this.mSettings.getFirstTimeNuxHealthAndSafetyComplete()) {
            this.mSettings.setFirstTimeNuxHealthAndSafetyComplete();
        }
        String stateAsString = this.mSettings.getStateAsString();
        if (!NuxOtaState.isValidStringValue(stateAsString)) {
            this.mSettings.setState(LegacyNuxOtaState.fromString(stateAsString).toNuxOtaState(), true);
        }
        boolean legacyPreOtaComplete = this.mSecureStorage.getLegacyPreOtaComplete();
        String legacyNuxOtaState = this.mSecureStorage.getLegacyNuxOtaState();
        if (legacyNuxOtaState != null) {
            legacyPreOtaComplete |= LegacyNuxOtaState.isNuxCompleteInState(legacyNuxOtaState);
        }
        if (legacyPreOtaComplete && !this.mSettings.getFirstTimeNuxPreOtaComplete()) {
            this.mSettings.setFirstTimeNuxPreOtaComplete(true);
            if (legacyNuxOtaState != null) {
                this.mSettings.setState(LegacyNuxOtaState.fromString(legacyNuxOtaState).toNuxOtaState(), true);
            }
        }
        this.mSettings.setFirstTimeNuxBackfillComplete();
    }
}
