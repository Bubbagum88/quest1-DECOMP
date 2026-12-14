package com.oculus.backuptransportservice.transport;

import android.util.Log;
import android.util.Pair;
import com.oculus.os.PreferencesManager;

/* loaded from: classes.dex */
public class DeviceBackupEligibilityFilter {
    static final String DISABLE_ALL_BACKUP = "disable_all_backup";
    static final int ENTERPRISE_DEVICE = 2;
    static final String MANAGED_DEVICE = "managed_device";
    private static final String TAG = "DeviceBackupEligibility";
    private final PreferencesManager mPreferencesManager;

    public DeviceBackupEligibilityFilter(PreferencesManager preferencesManager) {
        this.mPreferencesManager = preferencesManager;
    }

    public boolean isEligible() {
        return isBackupEnabled() && isNotAnEnterpriseDevice();
    }

    public boolean isBackupEnabled() {
        if (!((Boolean) this.mPreferencesManager.getBoolean(DISABLE_ALL_BACKUP).first).booleanValue()) {
            Log.w(TAG, "Unable to get property: disable_all_backup from Preferences Manager");
            return true;
        }
        return !((Boolean) r2.second).booleanValue();
    }

    public boolean isNotAnEnterpriseDevice() {
        Pair integer = this.mPreferencesManager.getInteger(MANAGED_DEVICE);
        return (((Boolean) integer.first).booleanValue() && ((Integer) integer.second).intValue() == 2) ? false : true;
    }
}
