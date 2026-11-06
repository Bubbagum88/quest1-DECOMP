package com.oculus.unifiedtelemetry.unifiedlogging.utils;

import android.app.Application;
import android.os.Handler;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsObserverCallback;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C0LP;

@Dependencies({})
@Nullsafe(Nullsafe.Mode.LOCAL)
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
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

    @Nullable
    public PreferencesManager mPreferencesManager;

    @Nullable
    public com.oculus.os.SettingsManager mSettingsManager;
    public volatile TelemetryState mTelemetryState;

    public class SettingsStateObserver implements SettingsObserverCallback {
        public void onSettingChange(String str) {
            int iHashCode = str.hashCode();
            if (iHashCode != -1372983560) {
                if (iHashCode != -227669258) {
                    if (iHashCode == 1566891147 && str.equals("telemetry_state")) {
                        SettingsManager settingsManager = SettingsManager.this;
                        com.oculus.os.SettingsManager settingsManager2 = settingsManager.mSettingsManager;
                        if (settingsManager2 != null) {
                            settingsManager.mTelemetryState = TelemetryState.fromString(settingsManager2.getString("telemetry_state", SettingsManager.DEFAULT_TELEMETRY_STATE), TelemetryState.ON);
                            return;
                        }
                        return;
                    }
                } else if (str.equals("managed_device")) {
                    SettingsManager settingsManager3 = SettingsManager.this;
                    com.oculus.os.SettingsManager settingsManager4 = settingsManager3.mSettingsManager;
                    if (settingsManager4 != null) {
                        settingsManager3.mManagedMode = settingsManager4.getInt("managed_device", -1);
                        return;
                    }
                    return;
                }
            } else if (str.equals("device_ent_id")) {
                SettingsManager settingsManager5 = SettingsManager.this;
                com.oculus.os.SettingsManager settingsManager6 = settingsManager5.mSettingsManager;
                if (settingsManager6 != null) {
                    settingsManager5.mHwDeviceId = settingsManager6.getString("device_ent_id", SettingsManager.DEFAULT_HW_DEVICE_ID);
                    return;
                }
                return;
            }
            C0LP.A0T(SettingsManager.TAG, "onSettingChange called with incorrect settingName = %s", str);
        }

        public SettingsStateObserver() {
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
        C0LP.A0G(TAG, "TelemetryStateMonitor: will try to setup settings");
        this.mSettingsManager = new com.oculus.os.SettingsManager();
        this.mPreferencesManager = new PreferencesManager();
        SettingsStateObserver settingsStateObserver = new SettingsStateObserver();
        Handler handlerA0E = C04780kz.A0E();
        this.mSettingsManager.registerSettingsObserver("telemetry_state", settingsStateObserver, handlerA0E);
        this.mSettingsManager.registerSettingsObserver("managed_device", settingsStateObserver, handlerA0E);
        this.mSettingsManager.registerSettingsObserver("device_ent_id", settingsStateObserver, handlerA0E);
        this.mTelemetryState = TelemetryState.fromString(this.mSettingsManager.getString("telemetry_state", DEFAULT_TELEMETRY_STATE), TelemetryState.ON);
        this.mManagedMode = this.mSettingsManager.getInt("managed_device", -1);
        this.mHwDeviceId = this.mSettingsManager.getString("device_ent_id", DEFAULT_HW_DEVICE_ID);
        this.mAccountMode = -1;
        Pair pair = this.mPreferencesManager.getBoolean(LOCAL_ACCOUNT_MODE_ENABLED_PREF_KEY);
        if (C04780kz.A1Z(pair.first) && C04780kz.A1Z(pair.second)) {
            this.mAccountMode = 1;
        }
    }
}
