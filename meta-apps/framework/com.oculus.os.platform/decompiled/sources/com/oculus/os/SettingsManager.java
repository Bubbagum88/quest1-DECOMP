package com.oculus.os;

import android.content.Context;
import android.os.Handler;
import android.util.Log;
import android.util.Pair;
import com.oculus.os.PreferencesManager;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public class SettingsManager {
    public static final String ASSISTANT_WAKEWORD_ENABLED = "assistant_wakeword_enabled";
    public static final String AUI_V2_USER_PREFERENCE = "auiv2_user_preference";
    public static final String AUTOSLEEP_TIME = "autosleep_time";
    public static final String AUTOTRANSITION_HANDS_CONTROLLERS = "autotransition_hands_controllers";
    public static final String AUTOWAKE = "autowake";
    public static final String BATTERY_DRAIN_MAX_DISCHARGE = "battery_drain_max_discharge";
    public static final String BATTERY_DRAIN_MIN_TIME = "battery_drain_min_time";
    public static final String BRIGHTNESS_SLIDER_ENABLED = "brightness_slider_enabled";
    public static final String BUG_REPORT_ADD_VISION_LOGS = "bug_report_add_vision_logs";
    public static final String CAPSENSE_HANDS_ENABLED = "capsense_hands_enabled";
    public static final String CAPTURE_INDICATOR_ENABLED = "capture_indicator_enabled";
    public static final String CONTROLLER_LASER_BEAM_EFFECTS = "controller_laser_beam_effects";
    public static final String CONTROLLER_TRACKING_EXTENDED_DEADRECKONING = "controller_tracking_extended_deadreckoning";
    public static final String CRASH_REPORTS_BROWSER_ENABLED = "browser_crash_reports_enabled";
    public static final String CRASH_REPORTS_ENABLED = "crash_reports_enabled";

    @Deprecated
    public static final String CURRENT_USER_ID = "current_user_id";
    public static final String DETECTED_CONTROLLER_TRANSMIT_POWER_BOOST = "detected_controller_transmit_power_boost";
    public static final String DETECTED_ELECTRIC_GRID_LINE_FREQUENCY = "detected_electric_grid_line_frequency";
    public static final String DEVICE_ENT_ID = "device_ent_id";
    public static final String DOUBLE_PRESS_POWER_ACTION = "double_press_power_action";
    public static final String DOUBLE_VOLUME_PRESS_ENABLED = "double_volume_press_enabled";
    public static final String DO_NOT_DISTURB = "do_not_disturb";
    public static final String ELECTRIC_GRID_LINE_FREQUENCY = "electric_grid_line_frequency";
    public static final String ENTERPRISE_AUTO_OTA = "enterprise_auto_ota";
    public static final String ENVIRONMENT_DEFAULT = "environment_default";
    public static final String ENVIRONMENT_SELECTED = "environment_selected";
    private static final String FALSE = "0";
    public static final String FIRST_TIME_NUX_ALLOW_GUARDIAN = "first_time_nux_allow_guardian";
    public static final String FIRST_TIME_NUX_COMPLETE = "first_time_nux_complete";
    public static final String FIRST_TIME_NUX_FLOW = "first_time_nux_flow";
    public static final String FIRST_TIME_NUX_GUARDIAN_SETUP_COMPLETE = "first_time_nux_guardian_setup_complete";
    public static final String FIRST_TIME_NUX_GUARDIAN_SETUP_ENTERED = "first_time_nux_guardian_setup_entered";
    public static final String FIRST_TIME_NUX_HEALTH_SAFETY_COMPLETE = "first_time_nux_health_safety_complete";
    public static final String FIRST_TIME_NUX_OTA_STATE = "first_time_nux_ota_state";
    public static final String FIRST_TIME_NUX_PRE_OTA_COMPLETE = "first_time_nux_pre_ota_complete";
    public static final String FITNESS_TRACKING_ENABLED = "fitness_tracking_enabled";
    public static final String FITNESS_TRACKING_NOTIFICATIONS_ENABLED = "fitness_tracking_notifications_enabled";
    public static final String FITNESS_TRACKING_OVERLAY_ENABLED = "fitness_tracking_overlay_enabled";
    public static final String FITNESS_TRACKING_OVERLAY_POSITION = "fitness_tracking_overlay_position";
    public static final String FONT_SIZE = "font_size";
    public static final String GUARDIAN_PAUSED = "guardian_paused";
    public static final String HAND_TRACKING_ENABLED = "hand_tracking_enabled";
    public static final String HAND_TRACKING_OPT_IN = "hand_tracking_opt_in";
    public static final String HAND_TRACKING_OPT_IN_V20 = "hand_tracking_opt_in_v20";
    public static final String HAND_TRACKING_USE_IOT = "hand_tracking_use_iot";
    public static final String HAPTICS_AMPLITUDE = "input_haptics_amplitude";
    public static final String INPUT_TRANSFORMATION_TOGGLES = "input_transformation_toggles";
    public static final String INSTANT_REPLAY_ENABLED = "instant_replay_enabled";
    public static final String INTRUSION_DETECTION_ENABLED = "intrusion_detection_enabled";
    public static final String IN_APP_VOICE_COMMANDS_ENABLED = "in_app_voice_commands_enabled_v2";
    public static final String JS_BUNDLES_ENABLED = "js_bundles_enabled";
    public static final String KEYBOARD_FEDERATED_LEARNING_ENABLED = "keyboard_federated_learning_enabled";
    public static final String KEYBOARD_TRACKING_OPT_IN = "keyboard_tracking_opt_in";
    public static final String LICENSING_MODE = "licensing_mode";
    public static final String MANAGED_DEVICE = "managed_device";
    public static final String MARAUDER_DEVICE_ID = "marauder_device_id";
    public static final String MIC_MUTED = "mic_muted";
    public static final String MTP_DIALOG_ENABLED = "mtp_dialog_enabled";
    public static final String MULTI_APP_OPT_IN = "multi_app_opt_in";
    public static final String MULTI_USER_ENABLED = "multi_user_enabled";
    public static final String NEW_NOTIFICATIONS_SOUND = "new_notifications_sound";
    public static final String OCULUS_BUTTON_DOUBLEPRESS_BEHAVIOR = "oculus_button_doublepress_behavior";
    public static final String OCULUS_BUTTON_MAPPING = "oculus_button_mapping";
    public static final String PASSTHROUGH_ON_DEMAND_ENABLED = "passthrough_on_demand_enabled";
    public static final String PHONE_NOTIFICATION_ALLOW_ALL_APPS = "phone_notification_allow_all_apps";
    public static final String PHONE_NOTIFICATION_APPS = "phone_notification_apps";
    public static final String PHONE_NOTIFICATION_ENABLED = "phone_notification_enabled";
    public static final String POINTER_FILTER_SELECTION = "pointer_filter_selection";
    public static final String PRODUCTIVITY_MODE_ENABLED = "productivity_mode_enabled";
    public static final String PROX_SENSOR_DISABLED = "prox_sensor_disabled";
    public static final String SHELL_OVERLAY_ENABLED = "shell_overlay_enabled";
    public static final String SWAP_SYSTEM_BTN_HANDEDNESS = "swap_system_button_handedness";
    private static final String TAG = SettingsManager.class.getSimpleName();
    public static final String TELEMETRY_STATE = "telemetry_state";
    public static final String THUMBSTICK_ORIENTATION = "thumbstick_orientation";
    public static final String TRACKPAD_SENSITIVITY = "trackpad_sensitivity";
    private static final String TRUE = "1";
    public static final String VOICE_INTERACTION_STORAGE_ENABLED = "voice_interaction_storage_enabled";
    public static final String VRS_REWIND_ENABLED = "vrs_rewind_enabled";
    public static final String WAKEUP_DIALOG_ENABLED = "wakeup_dialog_enabled";
    public static final String WORLD_FROM_IMU_Y_OFFSET = "world_from_imu_y_offset";
    private final Context mContext;
    private final PreferencesListenerWrapper mPreferencesListenerWrapper;
    private final PreferencesManager mPreferencesManager;

    public SettingsManager() {
        this(null);
    }

    public SettingsManager(Context context) {
        this.mContext = context != null ? context.getApplicationContext() : null;
        this.mPreferencesManager = new PreferencesManager();
        this.mPreferencesListenerWrapper = new PreferencesListenerWrapper(this.mPreferencesManager);
    }

    public boolean setBoolean(String str, boolean z) {
        return this.mPreferencesManager.set(str, z);
    }

    public boolean setBoolean(String str, boolean z, int i) {
        if (i == -1) {
            return this.mPreferencesManager.set(str, z);
        }
        return this.mPreferencesManager.set(str, z, i);
    }

    public boolean getBoolean(String str, boolean z) {
        if (MULTI_USER_ENABLED.equals(str)) {
            return true;
        }
        Pair<Boolean, Boolean> pair = this.mPreferencesManager.getBoolean(str);
        return ((Boolean) pair.first).booleanValue() ? ((Boolean) pair.second).booleanValue() : z;
    }

    public boolean getBoolean(String str, boolean z, int i) {
        Pair<Boolean, Boolean> pair;
        if (i == -1) {
            pair = this.mPreferencesManager.getBoolean(str);
        } else {
            pair = this.mPreferencesManager.getBoolean(str, i);
        }
        return ((Boolean) pair.first).booleanValue() ? ((Boolean) pair.second).booleanValue() : z;
    }

    public boolean setDouble(String str, double d) {
        return this.mPreferencesManager.set(str, d);
    }

    public boolean setDouble(String str, double d, int i) {
        if (i == -1) {
            return this.mPreferencesManager.set(str, d);
        }
        return this.mPreferencesManager.set(str, d, i);
    }

    public double getDouble(String str, double d) {
        Pair<Boolean, Double> pair = this.mPreferencesManager.getDouble(str);
        return ((Boolean) pair.first).booleanValue() ? ((Double) pair.second).doubleValue() : d;
    }

    public double getDouble(String str, double d, int i) {
        Pair<Boolean, Double> pair;
        if (i == -1) {
            pair = this.mPreferencesManager.getDouble(str);
        } else {
            pair = this.mPreferencesManager.getDouble(str, i);
        }
        return ((Boolean) pair.first).booleanValue() ? ((Double) pair.second).doubleValue() : d;
    }

    public boolean setLong(String str, long j) {
        return this.mPreferencesManager.set(str, j);
    }

    public boolean setLong(String str, long j, int i) {
        if (i == -1) {
            return this.mPreferencesManager.set(str, j);
        }
        return this.mPreferencesManager.set(str, j, i);
    }

    public long getLong(String str, long j) {
        Pair<Boolean, Long> pair = this.mPreferencesManager.getLong(str);
        return ((Boolean) pair.first).booleanValue() ? ((Long) pair.second).longValue() : j;
    }

    public long getLong(String str, long j, int i) {
        Pair<Boolean, Long> pair;
        if (i == -1) {
            pair = this.mPreferencesManager.getLong(str);
        } else {
            pair = this.mPreferencesManager.getLong(str, i);
        }
        return ((Boolean) pair.first).booleanValue() ? ((Long) pair.second).longValue() : j;
    }

    public boolean setFloat(String str, float f) {
        return this.mPreferencesManager.set(str, f);
    }

    public boolean setFloat(String str, float f, int i) {
        if (i == -1) {
            return this.mPreferencesManager.set(str, f);
        }
        return this.mPreferencesManager.set(str, f, i);
    }

    public float getFloat(String str, float f) {
        Pair<Boolean, Float> pair = this.mPreferencesManager.getFloat(str);
        return ((Boolean) pair.first).booleanValue() ? ((Float) pair.second).floatValue() : f;
    }

    public float getFloat(String str, float f, int i) {
        Pair<Boolean, Float> pair;
        if (i == -1) {
            pair = this.mPreferencesManager.getFloat(str);
        } else {
            pair = this.mPreferencesManager.getFloat(str, i);
        }
        return ((Boolean) pair.first).booleanValue() ? ((Float) pair.second).floatValue() : f;
    }

    public boolean setInt(String str, int i) {
        return this.mPreferencesManager.set(str, i);
    }

    public boolean setInt(String str, int i, int i2) {
        if (i2 == -1) {
            return this.mPreferencesManager.set(str, i);
        }
        return this.mPreferencesManager.set(str, i, i2);
    }

    public int getInt(String str, int i) {
        Pair<Boolean, Integer> integer = this.mPreferencesManager.getInteger(str);
        return ((Boolean) integer.first).booleanValue() ? ((Integer) integer.second).intValue() : i;
    }

    public int getInt(String str, int i, int i2) {
        Pair<Boolean, Integer> integer;
        if (i2 == -1) {
            integer = this.mPreferencesManager.getInteger(str);
        } else {
            integer = this.mPreferencesManager.getInteger(str, i2);
        }
        return ((Boolean) integer.first).booleanValue() ? ((Integer) integer.second).intValue() : i;
    }

    public boolean setString(String str, String str2) {
        return this.mPreferencesManager.set(str, str2);
    }

    public boolean setString(String str, String str2, int i) {
        if (i == -1) {
            return this.mPreferencesManager.set(str, str2);
        }
        return this.mPreferencesManager.set(str, str2, i);
    }

    public String getString(String str, String str2) {
        Pair<Boolean, String> string = this.mPreferencesManager.getString(str);
        return ((Boolean) string.first).booleanValue() ? (String) string.second : str2;
    }

    public String getString(String str, String str2, int i) {
        Pair<Boolean, String> string;
        if (i == -1) {
            string = this.mPreferencesManager.getString(str);
        } else {
            string = this.mPreferencesManager.getString(str, i);
        }
        return ((Boolean) string.first).booleanValue() ? (String) string.second : str2;
    }

    public void createUserDatabase(int i) {
    }

    public void deleteUserDatabase(int i) {
    }

    public synchronized boolean registerSettingsObserver(String str, SettingsObserverCallback settingsObserverCallback, Handler handler) {
        return this.mPreferencesListenerWrapper.addObserver(str, settingsObserverCallback, handler);
    }

    public synchronized void unregisterSettingsObserver(String str, SettingsObserverCallback settingsObserverCallback) {
        this.mPreferencesListenerWrapper.removeObserver(str, settingsObserverCallback);
    }

    private class PreferencesListenerWrapper implements PreferencesManager.PreferencesListener {
        private final PreferencesManager mManager;
        private final Map<String, Set<SettingsObserverWrapper>> mObservers = new HashMap();

        private class SettingsObserverWrapper {
            private final Handler mHandler;
            private final SettingsObserverCallback mObserver;
            private final String mSettingName;

            private SettingsObserverWrapper(String str, SettingsObserverCallback settingsObserverCallback, Handler handler) {
                this.mSettingName = str;
                this.mObserver = settingsObserverCallback;
                this.mHandler = handler;
            }

            void onSettingChange(final String str) {
                this.mHandler.post(new Runnable() { // from class: com.oculus.os.SettingsManager.PreferencesListenerWrapper.SettingsObserverWrapper.1
                    @Override // java.lang.Runnable
                    public void run() {
                        SettingsObserverWrapper.this.mObserver.onSettingChange(str);
                    }
                });
            }

            public boolean equals(Object obj) {
                if (obj == this) {
                    return true;
                }
                if (!(obj instanceof SettingsObserverWrapper)) {
                    return false;
                }
                SettingsObserverWrapper settingsObserverWrapper = (SettingsObserverWrapper) obj;
                return this.mSettingName.equals(settingsObserverWrapper.mSettingName) && this.mObserver == settingsObserverWrapper.mObserver;
            }

            public int hashCode() {
                return (this.mSettingName.hashCode() * 31) + this.mObserver.hashCode();
            }

            public String getSettingName() {
                return this.mSettingName;
            }

            public SettingsObserverCallback getSettingsObserver() {
                return this.mObserver;
            }
        }

        PreferencesListenerWrapper(PreferencesManager preferencesManager) {
            this.mManager = preferencesManager;
        }

        @Override // com.oculus.os.PreferencesManager.PreferencesListener
        public synchronized void onChanged(String[] strArr) {
            for (String str : strArr) {
                Set<SettingsObserverWrapper> set = this.mObservers.get(str);
                if (set == null) {
                    Log.e(SettingsManager.TAG, "onChanged called on an invalid key: " + str);
                    return;
                }
                Iterator<SettingsObserverWrapper> it = set.iterator();
                while (it.hasNext()) {
                    it.next().onSettingChange(str);
                }
            }
        }

        @Override // com.oculus.os.PreferencesManager.PreferencesListener
        public void onConnectionEstablished() {
        }

        @Override // com.oculus.os.PreferencesManager.PreferencesListener
        public void onConnectionLost() {
        }

        synchronized boolean addObserver(String str, SettingsObserverCallback settingsObserverCallback, Handler handler) {
            SettingsObserverWrapper settingsObserverWrapper;
            settingsObserverWrapper = new SettingsObserverWrapper(str, settingsObserverCallback, handler);
            if (!this.mObservers.containsKey(str)) {
                this.mObservers.put(str, new HashSet());
                Set<String> keySet = this.mObservers.keySet();
                String[] strArr = new String[keySet.size()];
                keySet.toArray(strArr);
                SettingsManager.this.mPreferencesManager.setListener(this, strArr, false);
            }
            return this.mObservers.get(str).add(settingsObserverWrapper);
        }

        synchronized boolean removeObserver(String str, SettingsObserverCallback settingsObserverCallback) {
            if (!this.mObservers.containsKey(str)) {
                return false;
            }
            SettingsObserverWrapper settingsObserverWrapper = new SettingsObserverWrapper(str, settingsObserverCallback, null);
            Set<SettingsObserverWrapper> set = this.mObservers.get(str);
            if (!set.remove(settingsObserverWrapper)) {
                Log.e(SettingsManager.TAG, "removeObserver called, but there are no observers on key: " + str);
                return false;
            }
            if (set.isEmpty()) {
                this.mObservers.remove(str);
                if (this.mObservers.isEmpty()) {
                    SettingsManager.this.mPreferencesManager.clearListener();
                } else {
                    Set<String> keySet = this.mObservers.keySet();
                    String[] strArr = new String[keySet.size()];
                    keySet.toArray(strArr);
                    SettingsManager.this.mPreferencesManager.setListener(this, strArr);
                }
            }
            return true;
        }
    }
}
