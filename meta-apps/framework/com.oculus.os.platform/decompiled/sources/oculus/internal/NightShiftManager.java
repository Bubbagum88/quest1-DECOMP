package oculus.internal;

import android.content.Context;
import android.util.Log;
import android.util.Pair;
import com.oculus.os.PreferencesManager;
import com.oculus.os.VrApiManager;

/* loaded from: classes.dex */
public class NightShiftManager {
    private static final String NIGHT_SHIFT_ACTIVATED = "night_shift_activated";
    private static final String NIGHT_SHIFT_AUTO_MODE = "night_shift_auto_mode";
    private static final String NIGHT_SHIFT_COLOR_TEMPERATURE = "night_shift_color_temperature";
    private static final String NIGHT_SHIFT_CUSTOM_END_TIME = "night_shift_custom_end_time";
    private static final String NIGHT_SHIFT_CUSTOM_START_TIME = "night_shift_custom_start_time";
    private static final String TAG = "NightShiftManager";
    private Context mContext;
    private final PreferencesManager mPreferencesManager = new PreferencesManager();
    private final VrApiManager mVrApiManager = VrApiManager.getInstance();

    public NightShiftManager(Context context) {
        this.mContext = context;
    }

    public boolean isActivated() {
        Pair<Boolean, Boolean> booleanCurrent = this.mPreferencesManager.getBooleanCurrent(NIGHT_SHIFT_ACTIVATED);
        if (((Boolean) booleanCurrent.first).booleanValue()) {
            return ((Boolean) booleanCurrent.second).booleanValue();
        }
        Log.v(TAG, "Failed to get Night Shift setting");
        return false;
    }

    public boolean setActivated(boolean z) {
        boolean booleanCurrent = this.mPreferencesManager.setBooleanCurrent(NIGHT_SHIFT_ACTIVATED, z);
        if (!booleanCurrent) {
            Log.e(TAG, "Failed to set Night Shift setting");
        }
        return booleanCurrent;
    }

    public int getAutoMode() {
        Pair<Boolean, Integer> integerCurrent = this.mPreferencesManager.getIntegerCurrent(NIGHT_SHIFT_AUTO_MODE);
        if (((Boolean) integerCurrent.first).booleanValue()) {
            return ((Integer) integerCurrent.second).intValue();
        }
        Log.v(TAG, "Failed to get Night Shift auto mode setting");
        return 0;
    }

    public boolean setAutoMode(int i) {
        if (i != 0 && i != 1 && i != 2) {
            Log.e(TAG, "Invalid Night Shift auto mode");
            return false;
        }
        boolean integerCurrent = this.mPreferencesManager.setIntegerCurrent(NIGHT_SHIFT_AUTO_MODE, i);
        if (!integerCurrent) {
            Log.e(TAG, "Failed to set Night Shift Auto Mode setting");
        }
        return integerCurrent;
    }

    public int getCustomStartTime() {
        Pair<Boolean, Integer> integerCurrent = this.mPreferencesManager.getIntegerCurrent(NIGHT_SHIFT_CUSTOM_START_TIME);
        if (((Boolean) integerCurrent.first).booleanValue()) {
            return ((Integer) integerCurrent.second).intValue();
        }
        Log.v(TAG, "Failed to get Night Shift custom start time setting");
        return -1;
    }

    public boolean setCustomStartTime(int i) {
        if (i < 0) {
            Log.e(TAG, "Invalid custom start time");
            return false;
        }
        if (!this.mPreferencesManager.setIntegerCurrent(NIGHT_SHIFT_CUSTOM_START_TIME, i)) {
            Log.e(TAG, "Failed to set Night Shift custome start time setting");
        }
        return false;
    }

    public int getCustomEndTime() {
        Pair<Boolean, Integer> integerCurrent = this.mPreferencesManager.getIntegerCurrent(NIGHT_SHIFT_CUSTOM_END_TIME);
        if (((Boolean) integerCurrent.first).booleanValue()) {
            return ((Integer) integerCurrent.second).intValue();
        }
        Log.v(TAG, "Failed to get Night Shift custom end time setting");
        return -1;
    }

    public boolean setCustomEndTime(int i) {
        if (i < 0) {
            Log.e(TAG, "Invalid custom end time");
            return false;
        }
        if (!this.mPreferencesManager.setIntegerCurrent(NIGHT_SHIFT_CUSTOM_END_TIME, i)) {
            Log.e(TAG, "Failed to set Night Shift custom end time setting");
        }
        return false;
    }

    public int getMinimumColorTemperature() {
        return this.mVrApiManager.getColorTemperatureMin();
    }

    public int getMaximumColorTemperature() {
        return this.mVrApiManager.getColorTemperatureMax();
    }

    public int getColorTemperature() {
        Pair<Boolean, Integer> integerCurrent = this.mPreferencesManager.getIntegerCurrent(NIGHT_SHIFT_COLOR_TEMPERATURE);
        if (((Boolean) integerCurrent.first).booleanValue()) {
            return ((Integer) integerCurrent.second).intValue();
        }
        Log.v(TAG, "Failed to get Night Shift color temperature setting");
        return this.mVrApiManager.getColorTemperatureDefault();
    }

    public boolean setColorTemperature(int i) {
        int minimumColorTemperature = getMinimumColorTemperature();
        int maximumColorTemperature = getMaximumColorTemperature();
        if (i < minimumColorTemperature || i > maximumColorTemperature) {
            Log.e(TAG, "Invalid color temperature " + i);
            return false;
        }
        if (!this.mPreferencesManager.setIntegerCurrent(NIGHT_SHIFT_COLOR_TEMPERATURE, i)) {
            Log.e(TAG, "Failed to set Night Shift color temperature setting");
        }
        return false;
    }
}
