package com.oculus.osupdaterapi;

import android.os.Bundle;
import android.text.TextUtils;
import com.oculus.osupdaterapi.OsUpdater;

/* loaded from: classes.dex */
public final class UpdaterOtaAvailability {
    public final Boolean mAreUpdatesAvailable;
    public final Long mCurrentOSVersion;
    public final String mErrorMessage;
    public final Boolean mIsQuerySuccessful;
    public final String mReleaseChannelId;
    public final String mReleaseChannelName;
    public final Long mTargetVersion;
    public final Long mUpdateSizeInBytes;
    public final OsUpdater.UpdaterState mUpdaterState;

    UpdaterOtaAvailability(int i, Bundle bundle) {
        if (bundle == null) {
            this.mUpdaterState = OsUpdater.UpdaterState.STATE_UNKNOWN;
            this.mCurrentOSVersion = null;
            this.mIsQuerySuccessful = null;
            this.mAreUpdatesAvailable = null;
            this.mTargetVersion = null;
            this.mUpdateSizeInBytes = null;
            this.mErrorMessage = "Null Result bundle received";
            this.mReleaseChannelId = null;
            this.mReleaseChannelName = null;
            return;
        }
        this.mUpdaterState = OsUpdaterImpl.getUpdaterState(bundle.getString("ota_updater_state", null));
        this.mCurrentOSVersion = bundle.containsKey("current_os_version") ? Long.valueOf(bundle.getLong("current_os_version")) : null;
        this.mIsQuerySuccessful = Boolean.valueOf(i == 0);
        this.mAreUpdatesAvailable = (this.mIsQuerySuccessful.booleanValue() && bundle.containsKey("ota_are_updates_available")) ? Boolean.valueOf(bundle.getBoolean("ota_are_updates_available")) : null;
        this.mTargetVersion = getValueFromBundle("ota_update_target_version", bundle);
        this.mUpdateSizeInBytes = getValueFromBundle("ota_update_size", bundle);
        this.mErrorMessage = updateErrorMessage(bundle.getString("error_message", null));
        this.mReleaseChannelId = bundle.getString("release_channel_id", null);
        this.mReleaseChannelName = bundle.getString("release_channel_name", null);
    }

    private Long getValueFromBundle(String str, Bundle bundle) {
        Boolean bool;
        Boolean bool2;
        if (bundle == null || (bool = this.mIsQuerySuccessful) == null || !bool.booleanValue() || (bool2 = this.mAreUpdatesAvailable) == null || !bool2.booleanValue() || !bundle.containsKey(str)) {
            return null;
        }
        return Long.valueOf(bundle.getLong(str));
    }

    private String updateErrorMessage(String str) {
        if (this.mUpdaterState == OsUpdater.UpdaterState.STATE_UNKNOWN) {
            return str;
        }
        String str2 = "";
        if (this.mCurrentOSVersion == null) {
            str2 = " Failed to read the Current OS Version.";
        }
        int i = AnonymousClass1.$SwitchMap$com$oculus$osupdaterapi$OsUpdater$UpdaterState[this.mUpdaterState.ordinal()];
        if (i == 1 || i == 2 || i == 3) {
            if (this.mTargetVersion == null) {
                str2 = str2 + " Failed to fetch the target Version.";
            }
        } else if (i == 4) {
            Boolean bool = this.mAreUpdatesAvailable;
            if (bool == null) {
                str2 = str2 + " Failed to read if updates are available";
            } else if (bool.booleanValue()) {
                if (this.mTargetVersion == null) {
                    str2 = str2 + " Failed to read the target Version.";
                }
                if (this.mUpdateSizeInBytes == null) {
                    str2 = str2 + " Failed to read the Updater Size.";
                }
            }
        }
        if (TextUtils.isEmpty(str2)) {
            return str;
        }
        if (str == null) {
            return str2;
        }
        return str + str2;
    }

    /* renamed from: com.oculus.osupdaterapi.UpdaterOtaAvailability$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$osupdaterapi$OsUpdater$UpdaterState = new int[OsUpdater.UpdaterState.values().length];

        static {
            try {
                $SwitchMap$com$oculus$osupdaterapi$OsUpdater$UpdaterState[OsUpdater.UpdaterState.STATE_WAITING_FOR_REBOOT.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$osupdaterapi$OsUpdater$UpdaterState[OsUpdater.UpdaterState.STATE_UPDATE_IN_PROGRESS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$osupdaterapi$OsUpdater$UpdaterState[OsUpdater.UpdaterState.STATE_VERIFYING_UPDATE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$osupdaterapi$OsUpdater$UpdaterState[OsUpdater.UpdaterState.STATE_READY_TO_CHECK_FOR_OTA.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }
}
