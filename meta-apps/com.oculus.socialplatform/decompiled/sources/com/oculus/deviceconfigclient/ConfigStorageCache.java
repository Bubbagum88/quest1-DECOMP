package com.oculus.deviceconfigclient;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import javax.annotation.Nullable;
import kotlin.C0P1;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ConfigStorageCache {
    public static final int MAX_MESSAGE_LENGTH = 3500;
    public static final String PARAMS_MAP_VERSION_JSON_KEY = "params_map_version";
    public static final String PARAM_LOGGINGID_JSON_KEY = "logging_id";
    public static final String PARAM_NAME_JSON_KEY = "param_name";
    public static final String PARAM_SESSIONLESS_JSON_KEY = "sessionless";
    public static final String PARAM_TYPE_JSON_KEY = "type";
    public static final String PARAM_VALUE_JSON_KEY = "value";
    public static final String PREF_CACHE_KEY = "Cache";
    public static final String PREF_FILE_KEY = "DeviceConfigCache";
    public static final String TAG = "ConfigStorageCache";
    public static final String VALUES_JSON_KEY = "values";
    public static final String VERSION_JSON_KEY = "version";
    public static final String VERSION_JSON_VALUE = "1.0";
    public static final boolean mDebugLog = true;
    public static final boolean mLongDebugLog = false;

    public static void logLongMessage(String str, String str2) {
    }

    public static StorageInternalRepresentation readRepresentationFromStorageCache(Context context) {
        StorageInternalRepresentation storageInternalRepresentation = new StorageInternalRepresentation();
        try {
            String string = context.getSharedPreferences(PREF_FILE_KEY, 0).getString(PREF_CACHE_KEY, null);
            if (string != null) {
                JSONObject jSONObject = new JSONObject(string);
                if (VERSION_JSON_VALUE.equals(getString(jSONObject, VERSION_JSON_KEY, null))) {
                    String string2 = getString(jSONObject, PARAMS_MAP_VERSION_JSON_KEY, null);
                    if (string2 != null) {
                        storageInternalRepresentation.ParamsMapVersion = string2;
                    }
                    JSONArray jSONArray = jSONObject.getJSONArray(VALUES_JSON_KEY);
                    int length = jSONArray.length();
                    for (int i = 0; i < length; i++) {
                        try {
                            JSONObject jSONObject2 = jSONArray.getJSONObject(i);
                            String string3 = getString(jSONObject2, PARAM_NAME_JSON_KEY, null);
                            String string4 = getString(jSONObject2, "value", null);
                            String string5 = getString(jSONObject2, "type", null);
                            String string6 = getString(jSONObject2, PARAM_LOGGINGID_JSON_KEY, null);
                            boolean z = getBoolean(jSONObject2, PARAM_SESSIONLESS_JSON_KEY, false);
                            if (string3 == null || string3.isEmpty()) {
                                C0P1.A01(TAG, "Field missing or empty in cached Config Param");
                            } else if (string4 == null || string5 == null) {
                                C0P1.A0A(TAG, "Value or type field missing in cached Config Param '%s'", string3);
                            } else {
                                storageInternalRepresentation.Params.add(new StorageParam(string3, string5, string4, string6, z));
                            }
                        } catch (Exception e) {
                            C0P1.A05(TAG, "Failed parsing a config param", e);
                        }
                    }
                }
            }
        } catch (Exception e2) {
            C0P1.A05(TAG, "Failure to read cache", e2);
        }
        return storageInternalRepresentation;
    }

    public static void writeRepresentationToStorageCache(Context context, StorageInternalRepresentation storageInternalRepresentation) {
        try {
            JSONArray jSONArray = new JSONArray();
            for (StorageParam storageParam : storageInternalRepresentation.Params) {
                try {
                    JSONObject jSONObject = new JSONObject();
                    jSONObject.put(PARAM_NAME_JSON_KEY, storageParam.mName);
                    jSONObject.put("value", storageParam.mValue);
                    jSONObject.put("type", storageParam.mType);
                    jSONObject.put(PARAM_LOGGINGID_JSON_KEY, storageParam.mLoggingId);
                    jSONObject.put(PARAM_SESSIONLESS_JSON_KEY, storageParam.mIsSessionless);
                    jSONArray.put(jSONObject);
                } catch (JSONException e) {
                    C0P1.A0D(TAG, e, "Failure to add JSON object for config param '%s'", storageParam.mName);
                }
            }
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put(VALUES_JSON_KEY, jSONArray);
            jSONObject2.put(VERSION_JSON_KEY, VERSION_JSON_VALUE);
            jSONObject2.put(PARAMS_MAP_VERSION_JSON_KEY, storageInternalRepresentation.ParamsMapVersion);
            String jSONObject3 = jSONObject2.toString();
            context.getPackageName();
            SharedPreferences.Editor edit = context.getSharedPreferences(PREF_FILE_KEY, 0).edit();
            edit.putString(PREF_CACHE_KEY, jSONObject3);
            edit.apply();
        } catch (Exception e2) {
            DeviceConfigTelemetryLogger.logFailureToWriteCache(context, e2);
        }
    }

    public static boolean getBoolean(JSONObject jSONObject, String str, boolean z) {
        try {
            if (jSONObject.has(str)) {
                return jSONObject.getBoolean(str);
            }
        } catch (JSONException unused) {
        }
        return z;
    }

    @Nullable
    public static String getString(JSONObject jSONObject, String str, @Nullable String str2) {
        try {
            if (jSONObject.has(str)) {
                return jSONObject.getString(str);
            }
        } catch (JSONException unused) {
        }
        return str2;
    }
}
