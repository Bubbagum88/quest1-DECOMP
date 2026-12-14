package com.oculus.appsafety.signals;

import android.content.SharedPreferences;
import android.util.Log;
import com.oculus.appsafety.LoggingHelper;
import com.oculus.os.UnifiedTelemetryLogger;

/* loaded from: classes.dex */
public class SafetySignalConfigurationStore {
    public static final String SAFETY_SIGNALS_CONFIG = "SAFETY_SIGNALS_CONFIG";
    private SharedPreferences mSharedPreferences;
    private UnifiedTelemetryLogger mUnifiedTelemetryLogger;
    private static final String TAG = "SafetySignalConfigurationStore";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public SafetySignalConfigurationStore(SharedPreferences sharedPreferences, UnifiedTelemetryLogger unifiedTelemetryLogger) {
        this.mSharedPreferences = sharedPreferences;
        this.mUnifiedTelemetryLogger = unifiedTelemetryLogger;
    }

    public void updateConfig(String str) {
        try {
            SafetySignalCollectorConfiguration.formatConfiguration(str);
            if (str == null) {
                return;
            }
            SharedPreferences.Editor edit = this.mSharedPreferences.edit();
            edit.putString(SAFETY_SIGNALS_CONFIG, str);
            edit.apply();
        } catch (Exception e) {
            this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent("job_warn_update_config", e), false);
        }
    }

    public SafetySignalCollectorConfiguration fetchConfig() {
        try {
            return SafetySignalCollectorConfiguration.fromJson(this.mSharedPreferences.getString(SAFETY_SIGNALS_CONFIG, SafetySignalCollectorConfiguration.DEFAULT_CONFIG_JSON));
        } catch (RuntimeException e) {
            this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent("job_warn_fetch_config", e), false);
            return SafetySignalCollectorConfiguration.DEFAULT_CONFIG;
        }
    }

    public String fetchConfigJson() {
        return this.mSharedPreferences.getString(SAFETY_SIGNALS_CONFIG, SafetySignalCollectorConfiguration.DEFAULT_CONFIG_JSON);
    }
}
