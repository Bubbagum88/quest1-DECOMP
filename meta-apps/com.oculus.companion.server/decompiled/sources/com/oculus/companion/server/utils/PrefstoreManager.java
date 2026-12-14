package com.oculus.companion.server.utils;

import android.content.Context;
import android.os.Handler;
import android.provider.Settings;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import com.oculus.companion.server.Protocol;
import com.oculus.companion.server.Telemetry;
import com.oculus.companion.server.utils.PrefstoreManager;
import com.oculus.os.PreferencesManager;
import java.util.HashMap;
import java.util.Locale;
import java.util.Map;

/* loaded from: classes.dex */
public class PrefstoreManager {
    private static final String TAG = "PrefstoreManager";
    private Context mContext;
    private PreferencesManager mPrefManager = new PreferencesManager();
    private Telemetry mTelemetry;

    public class PreferencesListener implements PreferencesManager.PreferencesListener {
        private Map<String, Runnable> mCallbacks = new HashMap();
        private Handler mHandler;

        public void onConnectionEstablished() {
        }

        public void onConnectionLost() {
        }

        public PreferencesListener(String str, Runnable runnable, Handler handler) {
            this.mCallbacks.put(str, runnable);
            this.mHandler = handler;
        }

        public void onChanged(final String[] strArr) {
            this.mHandler.post(new Runnable() { // from class: com.oculus.companion.server.utils.-$$Lambda$PrefstoreManager$PreferencesListener$-zYAnuqpbtdsA_g0IKY3EiQmngc
                @Override // java.lang.Runnable
                public final void run() {
                    PrefstoreManager.PreferencesListener.this.lambda$onChanged$0$PrefstoreManager$PreferencesListener(strArr);
                }
            });
        }

        public /* synthetic */ void lambda$onChanged$0$PrefstoreManager$PreferencesListener(String[] strArr) {
            for (String str : strArr) {
                Runnable runnable = this.mCallbacks.get(str);
                if (runnable != null) {
                    runnable.run();
                }
            }
        }
    }

    public PreferencesListener getPreferenceListener(String str, Runnable runnable, Handler handler) {
        return new PreferencesListener(str, runnable, handler);
    }

    public PrefstoreManager(Context context) {
        this.mContext = context;
        this.mTelemetry = new Telemetry(this.mContext);
    }

    public PrefstoreManager(Context context, Telemetry telemetry) {
        this.mContext = context;
        this.mTelemetry = telemetry;
    }

    private boolean getBoolean(String str, boolean z) {
        Pair booleanCurrent = z ? this.mPrefManager.getBooleanCurrent(str) : this.mPrefManager.getBoolean(str);
        if (((Boolean) booleanCurrent.first).booleanValue()) {
            return ((Boolean) booleanCurrent.second).booleanValue();
        }
        logKeyNotFound(str);
        return false;
    }

    private String getString(String str, boolean z) {
        Pair stringCurrent = z ? this.mPrefManager.getStringCurrent(str) : this.mPrefManager.getString(str);
        if (((Boolean) stringCurrent.first).booleanValue()) {
            return (String) stringCurrent.second;
        }
        logKeyNotFound(str);
        return "";
    }

    private void logKeyNotFound(String str) {
        String str2 = "Failed to fetch Preference Store key: " + str;
        Log.e(TAG, str2);
        this.mTelemetry.recordErrorEvent(str2);
    }

    public void setFirstTimeNuxHealthAndSafetyComplete(boolean z) {
        this.mPrefManager.setBooleanCurrent("first_time_nux_health_safety_complete", z);
    }

    public boolean getFirstTimeNuxComplete() {
        return getBoolean("first_time_nux_complete", true);
    }

    public boolean getFirstTimeNuxHealthAndSafetyComplete() {
        return getBoolean("first_time_nux_health_safety_complete", true);
    }

    public boolean getFirstTimeNuxPreOtaComplete() {
        return getBoolean("first_time_nux_pre_ota_complete", false);
    }

    public boolean isOtaComplete() {
        return getState() == Protocol.NuxStatus.NUX_COMPLETE;
    }

    public boolean isOtaApplied() {
        NuxOtaState nuxOtaStateFromString = nuxOtaStateFromString(getString("first_time_nux_ota_state", false));
        return nuxOtaStateFromString == NuxOtaState.WAITING_FOR_HIGH_PRI_APPS_DOWNLOAD || nuxOtaStateFromString == NuxOtaState.NOTIFY_ENDPOINT || nuxOtaStateFromString == NuxOtaState.COMPLETE;
    }

    /* renamed from: com.oculus.companion.server.utils.PrefstoreManager$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$companion$server$utils$PrefstoreManager$NuxOtaState = new int[NuxOtaState.values().length];

        static {
            try {
                $SwitchMap$com$oculus$companion$server$utils$PrefstoreManager$NuxOtaState[NuxOtaState.NEW_DEVICE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$utils$PrefstoreManager$NuxOtaState[NuxOtaState.NO_OTA.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$utils$PrefstoreManager$NuxOtaState[NuxOtaState.OTA_READY.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$utils$PrefstoreManager$NuxOtaState[NuxOtaState.OKAY_TO_REBOOT.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$utils$PrefstoreManager$NuxOtaState[NuxOtaState.WAITING_FOR_REBOOT.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$utils$PrefstoreManager$NuxOtaState[NuxOtaState.REBOOTING.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$utils$PrefstoreManager$NuxOtaState[NuxOtaState.WAITING_FOR_HIGH_PRI_APPS_DOWNLOAD.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$utils$PrefstoreManager$NuxOtaState[NuxOtaState.NOTIFY_ENDPOINT.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$utils$PrefstoreManager$NuxOtaState[NuxOtaState.COMPLETE.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
        }
    }

    private enum NuxOtaState {
        NEW_DEVICE,
        NO_OTA,
        OTA_READY,
        OKAY_TO_REBOOT,
        WAITING_FOR_REBOOT,
        REBOOTING,
        WAITING_FOR_HIGH_PRI_APPS_DOWNLOAD,
        NOTIFY_ENDPOINT,
        COMPLETE;

        Protocol.NuxStatus toProtocolNuxStatus() {
            switch (AnonymousClass1.$SwitchMap$com$oculus$companion$server$utils$PrefstoreManager$NuxOtaState[ordinal()]) {
                case 1:
                    return Protocol.NuxStatus.NEW_DEVICE;
                case 2:
                    return Protocol.NuxStatus.DAY0_NO_OTA;
                case 3:
                    return Protocol.NuxStatus.DAY0_OTA_READY;
                case 4:
                    return Protocol.NuxStatus.APP_NUX_COMPLETE;
                case 5:
                    return Protocol.NuxStatus.WAITING_FOR_REBOOT;
                case 6:
                    return Protocol.NuxStatus.REBOOTING;
                case 7:
                    return Protocol.NuxStatus.WAITING_FOR_HIGH_PRI_APPS_DOWNLOAD;
                case 8:
                    return Protocol.NuxStatus.NOTIFY_ENDPOINT;
                case 9:
                    return Protocol.NuxStatus.NUX_COMPLETE;
                default:
                    Log.e(PrefstoreManager.TAG, "Unable to convert " + toString() + " to Protocol.NuxStatus.");
                    return Protocol.NuxStatus.NEW_DEVICE;
            }
        }
    }

    public Protocol.NuxStatus getState() {
        return nuxOtaStateFromString(getString("first_time_nux_ota_state", false)).toProtocolNuxStatus();
    }

    private NuxOtaState nuxOtaStateFromString(String str) {
        if (!TextUtils.isEmpty(str)) {
            try {
                return NuxOtaState.valueOf(str.toUpperCase(Locale.ENGLISH));
            } catch (IllegalArgumentException unused) {
                Log.e(TAG, "Unable to convert " + str + " to NuxOtaState.");
            }
        } else {
            Log.e(TAG, "Received null or empty value in NuxOtaState.fromString");
        }
        return NuxOtaState.NEW_DEVICE;
    }

    public boolean getVoiceControllerValue() {
        return getBoolean("head_controller_mode", true);
    }

    public void setVoiceControllerValue(boolean z) {
        this.mPrefManager.setBooleanCurrent("head_controller_mode", z);
    }

    public void setFont(int i) {
        this.mPrefManager.setIntegerCurrent("font_size", i);
    }

    public int getFont() {
        Pair integerCurrent = this.mPrefManager.getIntegerCurrent("font_size");
        if (((Boolean) integerCurrent.first).booleanValue()) {
            return ((Integer) integerCurrent.second).intValue();
        }
        return 0;
    }

    public void setColorCorrectionIsEnabled(boolean z) {
        this.mPrefManager.setBooleanCurrent("system_color_filter_opt_in", z);
    }

    public boolean getColorCorrectionIsEnabled() {
        Pair booleanCurrent = this.mPrefManager.getBooleanCurrent("system_color_filter_opt_in");
        if (((Boolean) booleanCurrent.first).booleanValue()) {
            return ((Boolean) booleanCurrent.second).booleanValue();
        }
        return false;
    }

    public void setColorCorrectionValue(int i) {
        this.mPrefManager.setIntegerCurrent("system_color_filter", i);
    }

    public int getColorCorrectionValue() {
        Pair integerCurrent = this.mPrefManager.getIntegerCurrent("system_color_filter");
        if (((Boolean) integerCurrent.first).booleanValue()) {
            return ((Integer) integerCurrent.second).intValue();
        }
        return 1;
    }

    public int getDisplayContrast() {
        Pair integerCurrent = this.mPrefManager.getIntegerCurrent("display_contrast");
        if (((Boolean) integerCurrent.first).booleanValue()) {
            return ((Integer) integerCurrent.second).intValue();
        }
        return 0;
    }

    public void setDisplayContrast(int i) {
        this.mPrefManager.setIntegerCurrent("display_contrast", i);
    }

    public int getControllerVibration() {
        Pair integerCurrent = this.mPrefManager.getIntegerCurrent("input_haptics_amplitude");
        if (((Boolean) integerCurrent.first).booleanValue()) {
            return ((Integer) integerCurrent.second).intValue();
        }
        return 0;
    }

    public void setControllerVibration(int i) {
        this.mPrefManager.setIntegerCurrent("input_haptics_amplitude", i);
    }

    public boolean getSwitchOculusAndMenuButton() {
        Pair booleanCurrent = this.mPrefManager.getBooleanCurrent("swap_system_button_handedness");
        if (((Boolean) booleanCurrent.first).booleanValue()) {
            return ((Boolean) booleanCurrent.second).booleanValue();
        }
        return false;
    }

    public void setSwitchOculusAndMenuButton(boolean z) {
        this.mPrefManager.set("swap_system_button_handedness", z);
    }

    public boolean isBoostHeightSet() {
        Pair pair = this.mPrefManager.getFloat("world_from_imu_y_offset");
        return ((Boolean) pair.first).booleanValue() && ((Float) pair.second).floatValue() == 0.4f;
    }

    public void setBoostHeight(boolean z) {
        this.mPrefManager.set("world_from_imu_y_offset", z ? 0.4f : 0.0f);
    }

    public int getMonoAudio() {
        return Settings.System.getInt(this.mContext.getContentResolver(), "master_mono", 0);
    }

    public void setMonoAudio(int i) {
        Settings.System.putInt(this.mContext.getContentResolver(), "master_mono", i);
    }

    public void setAudioBalance(int i) {
        Settings.System.putFloat(this.mContext.getContentResolver(), "master_balance", i * 0.01f);
    }

    public int getAudioBalance() {
        return (int) (Settings.System.getFloat(this.mContext.getContentResolver(), "master_balance", 0.0f) * 100.0f);
    }

    public boolean getIsTwilightReauthEnabled() {
        return getBoolean("twilight_reauth_enabled", true);
    }

    public boolean getReauthSessionActive() {
        return getBoolean("re_auth_session_active", true);
    }

    public String getReauthSessionID() {
        return getString("re_auth_session_id", true);
    }

    public String getReauthTitle() {
        return getString("re_auth_session_title", true);
    }

    public String getReauthDescription() {
        return getString("re_auth_session_description", true);
    }
}
