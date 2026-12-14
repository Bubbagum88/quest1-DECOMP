package com.oculus.deviceconfigclient;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ConfigStorageCache {
    private static final String TAG = "ConfigStorageCache";

    public static StorageInternalRepresentation readRepresentationFromStorageCache(Context context) {
        String string;
        String string$3d0ad843;
        String string$3d0ad8432;
        String string$3d0ad8433;
        String string$3d0ad8434;
        boolean boolean$4affb1bb;
        BLog.d(TAG, "Create Representation from StorageCache");
        StorageInternalRepresentation storageInternalRepresentation = new StorageInternalRepresentation();
        try {
            string = context.getSharedPreferences("DeviceConfigCache", 0).getString("Cache", null);
        } catch (Exception e) {
            BLog.e(TAG, e, "Failure to read cache");
        }
        if (string == null) {
            BLog.d(TAG, "No existing StorageCache");
            return storageInternalRepresentation;
        }
        JSONObject jSONObject = new JSONObject(string);
        if (!"1.0".equals(getString$3d0ad843(jSONObject, "version"))) {
            BLog.d(TAG, "StorageCache pref file version changed - Skip.");
            return storageInternalRepresentation;
        }
        String string$3d0ad8435 = getString$3d0ad843(jSONObject, "params_map_version");
        if (string$3d0ad8435 != null) {
            storageInternalRepresentation.ParamsMapVersion = string$3d0ad8435;
        }
        JSONArray jSONArray = jSONObject.getJSONArray("values");
        int length = jSONArray.length();
        for (int i = 0; i < length; i++) {
            try {
                JSONObject jSONObject2 = jSONArray.getJSONObject(i);
                string$3d0ad843 = getString$3d0ad843(jSONObject2, "param_name");
                string$3d0ad8432 = getString$3d0ad843(jSONObject2, "value");
                string$3d0ad8433 = getString$3d0ad843(jSONObject2, "type");
                string$3d0ad8434 = getString$3d0ad843(jSONObject2, "logging_id");
                boolean$4affb1bb = getBoolean$4affb1bb(jSONObject2, "sessionless");
            } catch (Exception e2) {
                BLog.e(TAG, e2, "Failed parsing a config param");
            }
            if (string$3d0ad843 != null && !string$3d0ad843.isEmpty()) {
                if (string$3d0ad8432 != null && string$3d0ad8433 != null) {
                    storageInternalRepresentation.Params.add(new StorageParam(string$3d0ad843, string$3d0ad8433, string$3d0ad8432, string$3d0ad8434, boolean$4affb1bb));
                }
                BLog.e(TAG, "Value or type field missing in cached Config Param '%s'", string$3d0ad843);
            }
            BLog.e(TAG, "Field missing or empty in cached Config Param");
        }
        BLog.d(TAG, "Finished reading StorageCache.");
        return storageInternalRepresentation;
    }

    @Nullable
    private static String getString$3d0ad843(JSONObject jSONObject, String str) {
        try {
            if (jSONObject.has(str)) {
                return jSONObject.getString(str);
            }
            return null;
        } catch (JSONException unused) {
            return null;
        }
    }

    private static boolean getBoolean$4affb1bb(JSONObject jSONObject, String str) {
        try {
            if (jSONObject.has(str)) {
                return jSONObject.getBoolean(str);
            }
            return false;
        } catch (JSONException unused) {
            return false;
        }
    }

    public static void writeRepresentationToStorageCache(Context context, StorageInternalRepresentation storageInternalRepresentation) {
        try {
            JSONArray jSONArray = new JSONArray();
            for (StorageParam storageParam : storageInternalRepresentation.Params) {
                try {
                    JSONObject jSONObject = new JSONObject();
                    jSONObject.put("param_name", storageParam.getName());
                    jSONObject.put("value", storageParam.getValue());
                    jSONObject.put("type", storageParam.getType());
                    jSONObject.put("logging_id", storageParam.getLoggingId());
                    jSONObject.put("sessionless", storageParam.isSessionless());
                    jSONArray.put(jSONObject);
                } catch (JSONException e) {
                    BLog.e(TAG, e, "Failure to add JSON object for config param '%s'", storageParam.getName());
                }
            }
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("values", jSONArray);
            jSONObject2.put("version", "1.0");
            jSONObject2.put("params_map_version", storageInternalRepresentation.ParamsMapVersion);
            String jSONObject3 = jSONObject2.toString();
            StringBuilder sb = new StringBuilder("[");
            sb.append(context.getPackageName());
            sb.append("] Write to StorageCache: ");
            SharedPreferences.Editor edit = context.getSharedPreferences("DeviceConfigCache", 0).edit();
            edit.putString("Cache", jSONObject3);
            edit.apply();
        } catch (Exception e2) {
            DeviceConfigTelemetryLogger.logFailureToWriteCache(context, e2);
        }
    }
}
