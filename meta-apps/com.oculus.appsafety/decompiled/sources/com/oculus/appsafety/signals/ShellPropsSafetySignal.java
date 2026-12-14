package com.oculus.appsafety.signals;

import android.content.Context;
import android.os.SystemProperties;
import android.util.Log;
import com.google.gson.Gson;
import com.google.gson.JsonElement;
import com.google.gson.JsonObject;
import java.util.Map;

/* loaded from: classes.dex */
public class ShellPropsSafetySignal implements ISafetySignal {
    private static final String DEFAULT = "unknown";
    public static final String TELEMETRY_KEY = "shell_properties";
    private Map<String, String> shellProps;
    private static final String TAG = "ShellPropsSafetySignal";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    @Override // com.oculus.appsafety.signals.ISafetySignal
    public String getTelemetryKey() {
        return TELEMETRY_KEY;
    }

    private ShellPropsSafetySignal(Context context, JsonObject jsonObject) {
        this.shellProps = (Map) new Gson().fromJson((JsonElement) jsonObject, Map.class);
    }

    @Override // com.oculus.appsafety.signals.ISafetySignal
    public JsonObject collect() {
        JsonObject jsonObject = new JsonObject();
        for (Map.Entry<String, String> entry : this.shellProps.entrySet()) {
            String value = entry.getValue();
            String str = SystemProperties.get(value, DEFAULT);
            if (DEBUG) {
                Log.d(TAG, String.format("Shell property '%s' = '%s'", value, str));
            }
            jsonObject.addProperty(entry.getKey(), str);
        }
        return jsonObject;
    }
}
