package com.oculus.deviceconfigclient;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class c {
    private static final String a = "c";

    public static StorageInternalRepresentation a(Context context) {
        String string;
        JSONObject jSONObject;
        String a2;
        String a3;
        String a4;
        com.facebook.c.a.b.a(a, "Create Representation from StorageCache");
        StorageInternalRepresentation storageInternalRepresentation = new StorageInternalRepresentation();
        try {
            string = context.getSharedPreferences("DeviceConfigCache", 0).getString("Cache", null);
        } catch (Exception e) {
            com.facebook.c.a.b.c(a, e, "Failure to read cache");
        }
        if (string == null) {
            com.facebook.c.a.b.a(a, "No existing StorageCache");
            return storageInternalRepresentation;
        }
        JSONObject jSONObject2 = new JSONObject(string);
        if (!"1.0".equals(a(jSONObject2, "version", (String) null))) {
            com.facebook.c.a.b.a(a, "StorageCache pref file version changed - Skip.");
            return storageInternalRepresentation;
        }
        String a5 = a(jSONObject2, "params_map_version", (String) null);
        if (a5 != null) {
            storageInternalRepresentation.a = a5;
        }
        JSONArray jSONArray = jSONObject2.getJSONArray("values");
        int length = jSONArray.length();
        for (int i = 0; i < length; i++) {
            try {
                jSONObject = jSONArray.getJSONObject(i);
                a2 = a(jSONObject, "param_name", (String) null);
                a3 = a(jSONObject, "value", (String) null);
                a4 = a(jSONObject, "type", (String) null);
            } catch (Exception e2) {
                com.facebook.c.a.b.c(a, e2, "Failed parsing a config param");
            }
            if (a2 != null && !a2.isEmpty()) {
                if (a3 != null && a4 != null) {
                    storageInternalRepresentation.b.add(new StorageParam(a2, a4, a3, a(jSONObject, "logging_id", (String) null), a(jSONObject, "sessionless", false)));
                }
                com.facebook.c.a.b.b(a, "Value or type field missing in cached Config Param '%s'", a2);
            }
            com.facebook.c.a.b.d(a, "Field missing or empty in cached Config Param");
        }
        com.facebook.c.a.b.a(a, "Finished reading StorageCache.");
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
            for (StorageParam storageParam : storageInternalRepresentation.b) {
                try {
                    JSONObject jSONObject = new JSONObject();
                    jSONObject.put("param_name", storageParam.a);
                    jSONObject.put("value", storageParam.c);
                    jSONObject.put("type", storageParam.b);
                    jSONObject.put("logging_id", storageParam.d);
                    jSONObject.put("sessionless", storageParam.e);
                    jSONArray.put(jSONObject);
                } catch (JSONException e) {
                    com.facebook.c.a.b.b(a, e, "Failure to add JSON object for config param '%s'", storageParam.a);
                }
            }
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("values", jSONArray);
            jSONObject2.put("version", "1.0");
            jSONObject2.put("params_map_version", storageInternalRepresentation.a);
            String jSONObject3 = jSONObject2.toString();
            StringBuilder sb = new StringBuilder();
            sb.append("[");
            sb.append(context.getPackageName());
            sb.append("] Write to StorageCache: ");
            SharedPreferences.Editor edit = context.getSharedPreferences("DeviceConfigCache", 0).edit();
            edit.putString("Cache", jSONObject3);
            edit.apply();
        } catch (Exception e2) {
            com.facebook.c.a.b.c(a, e2, "Failure to write cache");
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
