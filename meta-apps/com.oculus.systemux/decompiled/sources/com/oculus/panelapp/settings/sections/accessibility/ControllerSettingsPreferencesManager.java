package com.oculus.panelapp.settings.sections.accessibility;

import android.util.Log;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.controllers.calibration.IThumbstickCalibration;
import com.oculus.common.controllers.calibration.OssdkThumbstickCalibration;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.PreferencesManager;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControllerSettingsPreferencesManager {
    private static final String TAG = LoggingUtil.tag(ControllerSettingsPreferencesManager.class);
    private final PreferencesManager mPreferencesManager;
    private final IThumbstickCalibration mThumbstickCalibration;

    public ControllerSettingsPreferencesManager(IThumbstickCalibration iThumbstickCalibration, PreferencesManager preferencesManager) {
        this.mThumbstickCalibration = iThumbstickCalibration;
        this.mPreferencesManager = preferencesManager;
    }

    public boolean isUpAnglePreferenceSet(IThumbstickCalibration.DeviceType deviceType) {
        String str = OssdkThumbstickCalibration.PREF_KEY_THUMBSTICK_UP_ANGLE_SET_MAP.get(deviceType);
        if (str == null) {
            Log.w(TAG, "Unsupported deviceType queried: " + deviceType.name());
            return false;
        }
        Pair pair = this.mPreferencesManager.getBoolean(str);
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public void resetUpAnglePreference(IThumbstickCalibration.DeviceType deviceType) {
        this.mThumbstickCalibration.resetUpAngleCalibration(deviceType);
    }

    public boolean isThumbstickCalibrationSet(IThumbstickCalibration.DeviceType deviceType) {
        return isRangeSet(deviceType) || isDeadzoneSet(deviceType);
    }

    public void resetThumbstickCalibration(IThumbstickCalibration.DeviceType deviceType) {
        this.mThumbstickCalibration.resetMaxRangeCalibration(deviceType);
        this.mThumbstickCalibration.resetDeadzoneCalibration(deviceType);
    }

    private boolean isRangeSet(IThumbstickCalibration.DeviceType deviceType) {
        return isKeySet(OssdkThumbstickCalibration.PREF_KEY_THUMBSTICK_RANGE_SET_MAP, deviceType);
    }

    private boolean isDeadzoneSet(IThumbstickCalibration.DeviceType deviceType) {
        return isKeySet(OssdkThumbstickCalibration.PREF_KEY_THUMBSTICK_DEADZONE_SET_MAP, deviceType);
    }

    private boolean isKeySet(Map<IThumbstickCalibration.DeviceType, String> map, IThumbstickCalibration.DeviceType deviceType) {
        String str = map.get(deviceType);
        if (str == null) {
            Log.w(TAG, "Unsupported deviceType queried: " + deviceType.name());
            return false;
        }
        Pair pair = this.mPreferencesManager.getBoolean(str);
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }
}
