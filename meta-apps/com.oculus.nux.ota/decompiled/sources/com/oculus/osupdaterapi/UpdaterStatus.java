package com.oculus.osupdaterapi;

import android.content.Intent;
import android.os.Bundle;
import com.oculus.nux.ota.HighPriAppsUpdateTracker;
import com.oculus.osupdaterapi.OsUpdater;

/* loaded from: classes.dex */
public final class UpdaterStatus {
    public final Long mCurrentOSVersion;
    public final int mErrorCode;
    public final String mErrorMessage;
    public final float mProgress;
    public final Long mTimeSinceLastUpdateCheckMSec;
    public final Long mTimeSinceLastUpdateMSec;
    public final OsUpdater.UpdaterState mUpdaterState;

    UpdaterStatus(Bundle bundle) {
        if (bundle == null) {
            this.mUpdaterState = OsUpdater.UpdaterState.STATE_UNKNOWN;
            this.mCurrentOSVersion = null;
            this.mTimeSinceLastUpdateMSec = null;
            this.mTimeSinceLastUpdateCheckMSec = null;
            this.mErrorCode = 0;
            this.mErrorMessage = "Null Result bundle received.";
            this.mProgress = 0.0f;
            return;
        }
        this.mUpdaterState = OsUpdaterImpl.getUpdaterState(bundle.getString("ota_updater_state", null));
        this.mProgress = 0.0f;
        this.mCurrentOSVersion = getValueFromBundle("current_os_version", bundle);
        this.mTimeSinceLastUpdateMSec = getValueFromBundle("time_since_last_update_msec", bundle);
        this.mTimeSinceLastUpdateCheckMSec = getValueFromBundle("time_since_last_update_check_msec", bundle);
        this.mErrorCode = 0;
        this.mErrorMessage = bundle.getString("error_message", null);
    }

    UpdaterStatus(Intent intent) {
        if (intent == null) {
            this.mUpdaterState = OsUpdater.UpdaterState.STATE_UNKNOWN;
            this.mCurrentOSVersion = null;
            this.mTimeSinceLastUpdateMSec = null;
            this.mTimeSinceLastUpdateCheckMSec = null;
            this.mErrorCode = 0;
            this.mErrorMessage = "Null Result intent received.";
            this.mProgress = 0.0f;
            return;
        }
        this.mUpdaterState = OsUpdaterImpl.getUpdaterKey(intent.getStringExtra("state"));
        this.mProgress = intent.getFloatExtra(HighPriAppsUpdateTracker.KEY_PROGRESS, 0.0f);
        this.mErrorCode = intent.getIntExtra("failure_code", -1);
        this.mErrorMessage = OsUpdaterImpl.getErorMessageFromIntent(intent);
        this.mTimeSinceLastUpdateMSec = null;
        this.mTimeSinceLastUpdateCheckMSec = null;
        this.mCurrentOSVersion = null;
    }

    private static Long getValueFromBundle(String str, Bundle bundle) {
        if (bundle != null && bundle.containsKey(str)) {
            return Long.valueOf(bundle.getLong(str));
        }
        return null;
    }
}
