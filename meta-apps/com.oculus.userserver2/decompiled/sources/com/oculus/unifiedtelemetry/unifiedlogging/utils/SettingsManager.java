package com.oculus.unifiedtelemetry.unifiedlogging.utils;

import android.app.Application;
import android.os.Handler;
import android.os.Looper;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.common.build.BuildConfig;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsObserverCallback;
import javax.annotation.Nullable;

@Dependencies({})
@Nullsafe(Nullsafe.Mode.LOCAL)
@ScopedOn(allowAtInject = BuildConfig.IS_NATIVE_MULTIDEX, allowUnscopedInjector = BuildConfig.IS_NATIVE_MULTIDEX, value = Application.class)
/* loaded from: classes.dex */
public class SettingsManager {
    public static final int DEFAULT_ACCOUNT_MODE = -1;
    public static final String DEFAULT_HW_DEVICE_ID = "0";
    public static final int DEFAULT_MANAGED_DEVICE_MODE = -1;
    public static final String DEFAULT_TELEMETRY_STATE = TelemetryState.ON.getState();
    public static final int LOCAL_ACCOUNT_MODE = 1;
    public static final String LOCAL_ACCOUNT_MODE_ENABLED_PREF_KEY = "local_account_mode_enabled_v1";
    public static final String TAG = "SettingsManager";
    public static volatile SettingsManager _UL__ULSEP_com_oculus_unifiedtelemetry_unifiedlogging_utils_SettingsManager_ULSEP_INSTANCE;
    public volatile int mAccountMode;
    public volatile String mHwDeviceId;
    public volatile int mManagedMode;
    public volatile TelemetryState mTelemetryState;

    @Nullable
    public com.oculus.os.SettingsManager mSettingsManager = new com.oculus.os.SettingsManager();

    @Nullable
    public PreferencesManager mPreferencesManager = new PreferencesManager();

    public class SettingsStateObserver implements SettingsObserverCallback {
        public /* synthetic */ SettingsStateObserver() {
        }
    }

    public enum TelemetryState {
        OFF("off"),
        ON("on");

        public final String mState;

        TelemetryState(String str) {
            this.mState = str;
        }

        public static TelemetryState fromString(String str, TelemetryState telemetryState) {
            for (TelemetryState telemetryState2 : values()) {
                if (telemetryState2.mState.equalsIgnoreCase(str)) {
                    return telemetryState2;
                }
            }
            return telemetryState;
        }

        public String getState() {
            return this.mState;
        }
    }

    @Inject
    public SettingsManager() {
        SettingsStateObserver settingsStateObserver = new SettingsStateObserver();
        Handler handler = new Handler(Looper.getMainLooper());
        this.mSettingsManager.registerSettingsObserver("telemetry_state", settingsStateObserver, handler);
        this.mSettingsManager.registerSettingsObserver("managed_device", settingsStateObserver, handler);
        this.mSettingsManager.registerSettingsObserver("device_ent_id", settingsStateObserver, handler);
        this.mTelemetryState = TelemetryState.fromString(this.mSettingsManager.getString("telemetry_state", DEFAULT_TELEMETRY_STATE), TelemetryState.ON);
        this.mManagedMode = this.mSettingsManager.getInt("managed_device", -1);
        this.mHwDeviceId = this.mSettingsManager.getString("device_ent_id", DEFAULT_HW_DEVICE_ID);
        this.mAccountMode = -1;
        Pair pair = this.mPreferencesManager.getBoolean(LOCAL_ACCOUNT_MODE_ENABLED_PREF_KEY);
        if (((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) {
            this.mAccountMode = 1;
        }
    }
}
