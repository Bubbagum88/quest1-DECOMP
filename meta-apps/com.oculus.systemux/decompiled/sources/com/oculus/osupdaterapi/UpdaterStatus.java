package com.oculus.osupdaterapi;

import android.content.Intent;
import android.os.Bundle;
import com.oculus.osupdaterapi.OsUpdater;
import com.oculus.updater.core.constants.OSUpdaterConstants;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class UpdaterStatus {

    @Nullable
    public final Long mCurrentOSVersion;
    public final int mErrorCode;

    @Nullable
    public final String mErrorMessage;
    public final float mProgress;

    @Nullable
    public final Long mTimeSinceLastUpdateCheckMSec;

    @Nullable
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
        this.mUpdaterState = OsUpdaterImpl.getUpdaterState(bundle.getString(OSUpdaterConstants.KEY_UPDATER_STATE, null));
        this.mProgress = 0.0f;
        this.mCurrentOSVersion = getValueFromBundle(OSUpdaterConstants.KEY_CURRENT_OS_VERSION, bundle);
        this.mTimeSinceLastUpdateMSec = getValueFromBundle(OSUpdaterConstants.KEY_TIME_SINCE_LAST_UPDATE_MSEC, bundle);
        this.mTimeSinceLastUpdateCheckMSec = getValueFromBundle(OSUpdaterConstants.KEY_TIME_SINCE_LAST_UPDATE_CHECK_MSEC, bundle);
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
        this.mProgress = intent.getFloatExtra(OSUpdaterConstants.EXTRA_PROGRESS_ID, 0.0f);
        this.mErrorCode = intent.getIntExtra("failure_code", -1);
        this.mErrorMessage = OsUpdaterImpl.getErorMessageFromIntent(intent);
        this.mTimeSinceLastUpdateMSec = null;
        this.mTimeSinceLastUpdateCheckMSec = null;
        this.mCurrentOSVersion = null;
    }

    @Nullable
    private static Long getValueFromBundle(String str, Bundle bundle) {
        if (bundle != null && bundle.containsKey(str)) {
            return Long.valueOf(bundle.getLong(str));
        }
        return null;
    }
}
