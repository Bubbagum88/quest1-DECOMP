package com.oculus.appsafety.signals;

import android.app.KeyguardManager;
import android.content.Context;
import android.util.Log;
import com.google.gson.Gson;
import com.google.gson.JsonElement;
import com.google.gson.JsonObject;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public class SystemPropsSafetySignal implements ISafetySignal {
    public static final String TELEMETRY_KEY = "system_properties";
    private KeyguardManager keyguardManager;
    private Map<String, String> systemProps;
    private static final String TAG = "SystemPropsSafetySignal";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    @Override // com.oculus.appsafety.signals.ISafetySignal
    public String getTelemetryKey() {
        return TELEMETRY_KEY;
    }

    private SystemPropsSafetySignal(Context context, JsonObject jsonObject) {
        this.systemProps = (Map) new Gson().fromJson((JsonElement) jsonObject, Map.class);
        this.keyguardManager = (KeyguardManager) context.getSystemService("keyguard");
    }

    @Override // com.oculus.appsafety.signals.ISafetySignal
    public JsonObject collect() {
        String str;
        JsonObject jsonObject = new JsonObject();
        Iterator<Map.Entry<String, String>> it = this.systemProps.entrySet().iterator();
        while (it.hasNext()) {
            String value = it.next().getValue();
            if (value.equals("is_device_secure")) {
                KeyguardManager keyguardManager = this.keyguardManager;
                if (keyguardManager == null) {
                    str = "keyguard_manager_not_found";
                } else {
                    str = keyguardManager.isDeviceSecure() ? "1" : "0";
                }
            } else {
                Log.e(TAG, String.format("Provided system property key '%s' is not supported", value));
                str = "system_property_not_supported";
            }
            if (DEBUG) {
                Log.d(TAG, String.format("System property '%s' = '%s'", value, str));
            }
            jsonObject.addProperty(value, str);
        }
        return jsonObject;
    }
}
