package com.oculus.deviceconfigclient;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ConfigStorageCache {
    private static final String TAG = "ConfigStorageCache";

    public static StorageInternalRepresentation readRepresentationFromStorageCache(Context context) throws JSONException {
        String string;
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
        if (!"1.0".equals(getString(jSONObject, "version", null))) {
            BLog.d(TAG, "StorageCache pref file version changed - Skip.");
            return storageInternalRepresentation;
        }
        String string2 = getString(jSONObject, "params_map_version", null);
        if (string2 != null) {
            storageInternalRepresentation.ParamsMapVersion = string2;
        }
        JSONArray jSONArray = jSONObject.getJSONArray("values");
        int length = jSONArray.length();
        for (int i = 0; i < length; i++) {
            try {
                JSONObject jSONObject2 = jSONArray.getJSONObject(i);
                String string3 = getString(jSONObject2, "param_name", null);
                String string4 = getString(jSONObject2, "value", null);
                String string5 = getString(jSONObject2, "type", null);
                String string6 = getString(jSONObject2, "logging_id", null);
                boolean z = getBoolean(jSONObject2, "sessionless", false);
                if (string3 == null || string3.isEmpty()) {
                    BLog.e(TAG, "Field missing or empty in cached Config Param");
                } else if (string4 == null || string5 == null) {
                    BLog.e(TAG, "Value or type field missing in cached Config Param '%s'", string3);
                } else {
                    storageInternalRepresentation.Params.add(new StorageParam(string3, string5, string4, string6, z));
                }
            } catch (Exception e2) {
                BLog.e(TAG, e2, "Failed parsing a config param");
            }
        }
        BLog.d(TAG, "Finished reading StorageCache.");
        return storageInternalRepresentation;
    }

    private static String getString(JSONObject jSONObject, String str, String str2) {
        try {
            if (jSONObject.has(str)) {
                return jSONObject.getString(str);
            }
            return null;
        } catch (JSONException unused) {
            return null;
        }
    }

    private static boolean getBoolean(JSONObject jSONObject, String str, boolean z) {
        try {
            if (jSONObject.has(str)) {
                return jSONObject.getBoolean(str);
            }
            return false;
        } catch (JSONException unused) {
            return false;
        }
    }

    public static void writeRepresentationToStorageCache(Context context, StorageInternalRepresentation storageInternalRepresentation) throws JSONException {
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
            String string = jSONObject2.toString();
            StringBuilder sb = new StringBuilder();
            sb.append("[");
            sb.append(context.getPackageName());
            sb.append("] Write to StorageCache: ");
            SharedPreferences.Editor editorEdit = context.getSharedPreferences("DeviceConfigCache", 0).edit();
            editorEdit.putString("Cache", string);
            editorEdit.apply();
        } catch (Exception e2) {
            DeviceConfigTelemetryLogger.logFailureToWriteCache(context, e2);
        }
    }
}
