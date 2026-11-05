package com.oculus.deviceconfigservice;

import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.PreferencesManager;
import kotlin.AnonymousClass000;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceConfigPreferences {
    public static final PreferencesManager PREFS_STORE = new PreferencesManager();

    public enum BooleanPrefs {
        AUTOMATION_DISABLE_SERVER_PARAMS("automation_disable_server_params", false),
        DEVICECONFIG_IN_AUTOMATION("deviceconfig_in_automation", false),
        DEVICECONFIG_SERVICE_ENABLE_DEBUG_LOG("deviceconfig_service_enable_debug_log", true),
        DEVICECONFIG_SERVICE_ENABLE_VERBOSE_LOG("deviceconfig_service_enable_verbose_log", false),
        DEVICECONFIG_SERVICE_ENABLE_TRACE_FLAG("deviceconfig_service_enable_trace_flag", false);

        public final String mPrefKey;
        public boolean mPrefVal;

        BooleanPrefs(String str, boolean z) {
            this.mPrefKey = str;
            this.mPrefVal = z;
        }

        public boolean get() {
            Pair pair = DeviceConfigPreferences.PREFS_STORE.getBoolean(this.mPrefKey);
            if (AnonymousClass000.A1X(pair.first)) {
                this.mPrefVal = AnonymousClass000.A1X(pair.second);
            }
            return this.mPrefVal;
        }

        public boolean set(boolean z) {
            if (!DeviceConfigPreferences.PREFS_STORE.set(this.mPrefKey, z)) {
                return false;
            }
            this.mPrefVal = z;
            return true;
        }
    }
}
