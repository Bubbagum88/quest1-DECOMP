package com.oculus.deviceconfigclient;

import android.content.Context;
import android.content.SharedPreferences;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class c {

    /* renamed from: a, reason: collision with root package name */
    private static final String f97a = "c";

    public static StorageInternalRepresentation a(Context context) {
        String string;
        String a2;
        String a3;
        String a4;
        String a5;
        boolean a6;
        com.facebook.a.a.b.a(f97a, "Create Representation from StorageCache");
        StorageInternalRepresentation storageInternalRepresentation = new StorageInternalRepresentation();
        try {
            string = context.getSharedPreferences("DeviceConfigCache", 0).getString("Cache", null);
        } catch (Exception e) {
            com.facebook.a.a.b.b(f97a, e, "Failure to read cache");
        }
        if (string == null) {
            com.facebook.a.a.b.a(f97a, "No existing StorageCache");
            return storageInternalRepresentation;
        }
        JSONObject jSONObject = new JSONObject(string);
        if (!"1.0".equals(a(jSONObject, "version", (String) null))) {
            com.facebook.a.a.b.a(f97a, "StorageCache pref file version changed - Skip.");
            return storageInternalRepresentation;
        }
        String a7 = a(jSONObject, "params_map_version", (String) null);
        if (a7 != null) {
            storageInternalRepresentation.ParamsMapVersion = a7;
        }
        JSONArray jSONArray = jSONObject.getJSONArray("values");
        int length = jSONArray.length();
        for (int i = 0; i < length; i++) {
            try {
                JSONObject jSONObject2 = jSONArray.getJSONObject(i);
                a2 = a(jSONObject2, "param_name", (String) null);
                a3 = a(jSONObject2, "value", (String) null);
                a4 = a(jSONObject2, "type", (String) null);
                a5 = a(jSONObject2, "logging_id", (String) null);
                a6 = a(jSONObject2, "sessionless", false);
            } catch (Exception e2) {
                com.facebook.a.a.b.b(f97a, e2, "Failed parsing a config param");
            }
            if (a2 != null && !a2.isEmpty()) {
                if (a3 != null && a4 != null) {
                    storageInternalRepresentation.Params.add(new StorageParam(a2, a4, a3, a5, a6));
                }
                com.facebook.a.a.b.b(f97a, "Value or type field missing in cached Config Param '%s'", a2);
            }
            com.facebook.a.a.b.d(f97a, "Field missing or empty in cached Config Param");
        }
        com.facebook.a.a.b.a(f97a, "Finished reading StorageCache.");
        return storageInternalRepresentation;
    }

    private static String a(JSONObject jSONObject, String str, String str2) {
        try {
            if (jSONObject.has(str)) {
                return jSONObject.getString(str);
            }
            return null;
        } catch (JSONException unused) {
            return null;
        }
    }

    public static void a(Context context, StorageInternalRepresentation storageInternalRepresentation) {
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
                    com.facebook.a.a.b.a(f97a, e, "Failure to add JSON object for config param '%s'", storageParam.getName());
                }
            }
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("values", jSONArray);
            jSONObject2.put("version", "1.0");
            jSONObject2.put("params_map_version", storageInternalRepresentation.ParamsMapVersion);
            String jSONObject3 = jSONObject2.toString();
            StringBuilder sb = new StringBuilder();
            sb.append("[");
            sb.append(context.getPackageName());
            sb.append("] Write to StorageCache: ");
            SharedPreferences.Editor edit = context.getSharedPreferences("DeviceConfigCache", 0).edit();
            edit.putString("Cache", jSONObject3);
            edit.apply();
        } catch (Exception e2) {
            com.oculus.deviceconfigclient.shared.a.c.b(context, e2);
        }
    }

    private static boolean a(JSONObject jSONObject, String str, boolean z) {
        try {
            if (jSONObject.has(str)) {
                return jSONObject.getBoolean(str);
            }
            return false;
        } catch (JSONException unused) {
            return false;
        }
    }
}
