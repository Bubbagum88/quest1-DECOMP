package com.oculus.osupdaterapi;

import android.os.Bundle;
import android.text.TextUtils;
import com.oculus.osupdaterapi.OsUpdater;
import com.oculus.updater.core.constants.OSUpdaterConstants;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class UpdaterOtaAvailability {

    @Nullable
    public final Boolean mAreUpdatesAvailable;

    @Nullable
    public final Long mCurrentOSVersion;

    @Nullable
    public final String mErrorMessage;

    @Nullable
    public final Boolean mIsQuerySuccessful;

    @Nullable
    public final String mReleaseChannelId;

    @Nullable
    public final String mReleaseChannelName;

    @Nullable
    public final Long mTargetVersion;

    @Nullable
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
        this.mUpdaterState = OsUpdaterImpl.getUpdaterState(bundle.getString(OSUpdaterConstants.KEY_UPDATER_STATE, null));
        this.mCurrentOSVersion = bundle.containsKey(OSUpdaterConstants.KEY_CURRENT_OS_VERSION) ? Long.valueOf(bundle.getLong(OSUpdaterConstants.KEY_CURRENT_OS_VERSION)) : null;
        this.mIsQuerySuccessful = Boolean.valueOf(i == 0);
        this.mAreUpdatesAvailable = (this.mIsQuerySuccessful.booleanValue() && bundle.containsKey(OSUpdaterConstants.KEY_ARE_UPDATES_AVAILABLE)) ? Boolean.valueOf(bundle.getBoolean(OSUpdaterConstants.KEY_ARE_UPDATES_AVAILABLE)) : null;
        this.mTargetVersion = getValueFromBundle(OSUpdaterConstants.KEY_UPDATE_TARGET_VERSION, bundle);
        this.mUpdateSizeInBytes = getValueFromBundle(OSUpdaterConstants.KEY_UPDATE_SIZE, bundle);
        this.mErrorMessage = updateErrorMessage(bundle.getString("error_message", null));
        this.mReleaseChannelId = bundle.getString(OSUpdaterConstants.CHANNEL_ID, null);
        this.mReleaseChannelName = bundle.getString(OSUpdaterConstants.CHANNEL_NAME, null);
    }

    @Nullable
    private Long getValueFromBundle(String str, Bundle bundle) {
        Boolean bool;
        Boolean bool2;
        if (bundle == null || (bool = this.mIsQuerySuccessful) == null || !bool.booleanValue() || (bool2 = this.mAreUpdatesAvailable) == null || !bool2.booleanValue() || !bundle.containsKey(str)) {
            return null;
        }
        return Long.valueOf(bundle.getLong(str));
    }

    @Nullable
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

    public boolean isQuerySuccessful() {
        Boolean bool = this.mIsQuerySuccessful;
        if (bool == null) {
            return false;
        }
        return bool.booleanValue();
    }

    public boolean areUpdatesAvailable() {
        Boolean bool = this.mAreUpdatesAvailable;
        if (bool == null) {
            return false;
        }
        return bool.booleanValue();
    }
}
