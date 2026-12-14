package com.oculus.nux.ota;

import android.content.Context;
import android.os.Handler;
import android.os.SystemProperties;
import android.util.Log;
import android.util.Pair;
import com.oculus.nux.ota.NuxOtaSettings;
import com.oculus.os.PreferencesManager;
import java.util.HashMap;
import java.util.Locale;
import java.util.Map;

/* loaded from: classes.dex */
public class NuxOtaSettings {
    private static final String DISABLE_NUX_OTA = "persist.ovr.disable_nuxota";
    public static final String FIRST_TIME_NUX_ALLOW_GUARDIAN_KEY = "first_time_nux_allow_guardian";
    public static final String FIRST_TIME_NUX_BACKFILL_COMPLETE_KEY = "first_time_nux_backfill_complete";
    public static final String FIRST_TIME_NUX_COMPLETE_KEY = "first_time_nux_complete";
    public static final String FIRST_TIME_NUX_GUARDIAN_SETUP_COMPLETE_KEY = "first_time_nux_guardian_setup_complete";
    public static final String FIRST_TIME_NUX_GUARDIAN_SETUP_ENTERED_KEY = "first_time_nux_guardian_setup_entered";
    public static final String FIRST_TIME_NUX_HEALTH_AND_SAFETY_COMPLETE_KEY = "first_time_nux_health_safety_complete";
    public static final String FIRST_TIME_NUX_OTA_STATE_KEY = "first_time_nux_ota_state";
    public static final String FIRST_TIME_NUX_PRE_OTA_COMPLETE_KEY = "first_time_nux_pre_ota_complete";
    public static final String FIRST_TIME_NUX_REQUIRE_OTA_KEY = "first_time_nux_require_ota";
    public static final String MARAUDER_DEVICE_ID_KEY = "marauder_device_id";
    private static final int REBOOT_DELAY_S = 25;
    private static final String TAG = "NuxOtaSettings";
    private Context mContext;
    private PreferencesManager mPrefManager = new PreferencesManager();
    private Telemetry mTelemetry;

    public class PreferencesListener implements PreferencesManager.PreferencesListener {
        private Map<String, Runnable> mCallbacks;
        private Handler mHandler;

        public void onConnectionEstablished() {
        }

        public void onConnectionLost() {
        }

        public PreferencesListener(Map<String, Runnable> map, Handler handler) {
            this.mCallbacks = map;
            this.mHandler = handler;
        }

        public PreferencesListener(String str, Runnable runnable, Handler handler) {
            this.mCallbacks = new HashMap();
            this.mCallbacks.put(str, runnable);
            this.mHandler = handler;
        }

        public void onChanged(final String[] strArr) {
            this.mHandler.post(new Runnable() { // from class: com.oculus.nux.ota.-$$Lambda$NuxOtaSettings$PreferencesListener$mVc2n-q3ciYMgSCGNJ1krg2oejY
                @Override // java.lang.Runnable
                public final void run() {
                    NuxOtaSettings.PreferencesListener.this.lambda$onChanged$0$NuxOtaSettings$PreferencesListener(strArr);
                }
            });
        }

        public /* synthetic */ void lambda$onChanged$0$NuxOtaSettings$PreferencesListener(String[] strArr) {
            for (String str : strArr) {
                Runnable runnable = this.mCallbacks.get(str);
                if (runnable != null) {
                    runnable.run();
                }
            }
        }
    }

    public PreferencesListener getPreferenceListener(Map<String, Runnable> map, Handler handler) {
        return new PreferencesListener(map, handler);
    }

    public PreferencesListener getPreferenceListener(String str, Runnable runnable, Handler handler) {
        return new PreferencesListener(str, runnable, handler);
    }

    public NuxOtaSettings(Context context) {
        this.mContext = context;
        this.mTelemetry = new Telemetry(this.mContext);
    }

    public NuxOtaSettings(Context context, Telemetry telemetry) {
        this.mContext = context;
        this.mTelemetry = telemetry;
    }

    private boolean getBoolean(String str) {
        Pair pair = this.mPrefManager.getBoolean(str);
        if (((Boolean) pair.first).booleanValue()) {
            return ((Boolean) pair.second).booleanValue();
        }
        logKeyNotFound(str);
        delayedRebootOnKeyNotFound(str);
        return false;
    }

    private int getInteger(String str) {
        Pair integer = this.mPrefManager.getInteger(str);
        if (((Boolean) integer.first).booleanValue()) {
            return ((Integer) integer.second).intValue();
        }
        logKeyNotFound(str);
        delayedRebootOnKeyNotFound(str);
        return -1;
    }

    private String getString(String str) {
        Pair string = this.mPrefManager.getString(str);
        if (((Boolean) string.first).booleanValue()) {
            return (String) string.second;
        }
        logKeyNotFound(str);
        delayedRebootOnKeyNotFound(str);
        return "";
    }

    private void logKeyNotFound(String str) {
        String str2 = "Could not find Preference Store key: " + str;
        Log.e(TAG, str2);
        this.mTelemetry.recordError(str2);
    }

    private void delayedRebootOnKeyNotFound(String str) {
        Log.w(TAG, "Initiating delayed reboot due to prefstore failure.");
        new PowerManagerHelper(this.mContext, this.mTelemetry).rebootWithDelay(REBOOT_DELAY_S);
    }

    public boolean getFirstTimeNuxAllowGuardian() {
        return getBoolean(FIRST_TIME_NUX_ALLOW_GUARDIAN_KEY);
    }

    public boolean getFirstTimeNuxBackfillComplete() {
        return getBoolean(FIRST_TIME_NUX_BACKFILL_COMPLETE_KEY);
    }

    public boolean getFirstTimeNuxComplete() {
        return getBoolean("first_time_nux_complete");
    }

    public boolean getFirstTimeNuxGuardianSetupEntered() {
        return getBoolean(FIRST_TIME_NUX_GUARDIAN_SETUP_ENTERED_KEY);
    }

    public boolean getFirstTimeNuxGuardianSetupComplete() {
        return getBoolean(FIRST_TIME_NUX_GUARDIAN_SETUP_COMPLETE_KEY);
    }

    public boolean getFirstTimeNuxHealthAndSafetyComplete() {
        return getBoolean(FIRST_TIME_NUX_HEALTH_AND_SAFETY_COMPLETE_KEY);
    }

    public boolean getFirstTimeNuxOtaRequired() {
        return getBoolean(FIRST_TIME_NUX_REQUIRE_OTA_KEY);
    }

    public boolean getFirstTimeNuxPreOtaComplete() {
        return getBoolean(FIRST_TIME_NUX_PRE_OTA_COMPLETE_KEY);
    }

    public String getMarauderDeviceId() {
        return getString(MARAUDER_DEVICE_ID_KEY);
    }

    public boolean isNuxOtaDisabled() {
        return SystemProperties.getBoolean(DISABLE_NUX_OTA, false);
    }

    public boolean isOtaComplete() {
        return getState() == NuxOtaState.COMPLETE;
    }

    public NuxOtaState getState() {
        return NuxOtaState.fromString(getString(FIRST_TIME_NUX_OTA_STATE_KEY));
    }

    public String getStateAsString() {
        return getString(FIRST_TIME_NUX_OTA_STATE_KEY);
    }

    public void setFirstTimeNuxAllowGuardian() {
        this.mPrefManager.set(FIRST_TIME_NUX_ALLOW_GUARDIAN_KEY, true);
    }

    public void setFirstTimeNuxBackfillComplete() {
        this.mPrefManager.set(FIRST_TIME_NUX_BACKFILL_COMPLETE_KEY, true);
    }

    public void setFirstTimeNuxComplete() {
        this.mPrefManager.set("first_time_nux_complete", true);
    }

    public void setFirstTimeNuxGuardianSetupEntered() {
        this.mPrefManager.set(FIRST_TIME_NUX_GUARDIAN_SETUP_ENTERED_KEY, true);
    }

    public void setFirstTimeNuxGuardianSetupComplete() {
        this.mPrefManager.set(FIRST_TIME_NUX_GUARDIAN_SETUP_COMPLETE_KEY, true);
    }

    public void setFirstTimeNuxHealthAndSafetyComplete() {
        this.mPrefManager.set(FIRST_TIME_NUX_HEALTH_AND_SAFETY_COMPLETE_KEY, true);
    }

    public void setFirstTimeNuxHealthAndSafetyIncomplete() {
        this.mPrefManager.set(FIRST_TIME_NUX_HEALTH_AND_SAFETY_COMPLETE_KEY, true);
    }

    public void setFirstTimeNuxOtaRequired(boolean z) {
        this.mPrefManager.set(FIRST_TIME_NUX_REQUIRE_OTA_KEY, z);
    }

    public void setFirstTimeNuxPreOtaComplete(boolean z) {
        this.mPrefManager.set(FIRST_TIME_NUX_PRE_OTA_COMPLETE_KEY, z);
    }

    public void setMarauderDeviceId(String str) {
        this.mPrefManager.set(MARAUDER_DEVICE_ID_KEY, str);
    }

    public void setState(NuxOtaState nuxOtaState, boolean z) {
        NuxOtaState state = getState();
        if (state != nuxOtaState) {
            this.mPrefManager.set(FIRST_TIME_NUX_OTA_STATE_KEY, nuxOtaState.toString().toLowerCase(Locale.ENGLISH));
            Log.d(TAG, "Changing NUX OTA NuxOtaState: " + state.toString() + " --> " + nuxOtaState.toString());
            if (z) {
                this.mTelemetry.recordStateChange(nuxOtaState, state);
            }
        }
    }
}
