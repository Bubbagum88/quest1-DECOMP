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
    private static final int MAX_MESSAGE_LENGTH = 3500;
    private static final String PARAMS_MAP_VERSION_JSON_KEY = "params_map_version";
    private static final String PARAM_LOGGINGID_JSON_KEY = "logging_id";
    private static final String PARAM_NAME_JSON_KEY = "param_name";
    private static final String PARAM_SESSIONLESS_JSON_KEY = "sessionless";
    private static final String PARAM_TYPE_JSON_KEY = "type";
    private static final String PARAM_VALUE_JSON_KEY = "value";
    private static final String PREF_CACHE_KEY = "Cache";
    private static final String PREF_FILE_KEY = "DeviceConfigCache";
    private static final String TAG = ConfigStorageCache.class.getSimpleName();
    private static final String VALUES_JSON_KEY = "values";
    private static final String VERSION_JSON_KEY = "version";
    private static final String VERSION_JSON_VALUE = "1.0";
    private static final boolean mDebugLog = true;
    private static final boolean mLongDebugLog = false;

    /* JADX WARN: Unreachable blocks removed: 2, instructions: 2 */
    public static StorageInternalRepresentation readRepresentationFromStorageCache(Context context) {
        String str;
        String input;
        String paramName;
        String paramValue;
        String paramType;
        String loggingId;
        boolean isSessionless;
        BLog.d(TAG, "Create Representation from StorageCache");
        StorageInternalRepresentation internalRepresentation = new StorageInternalRepresentation();
        try {
            SharedPreferences sharedPref = context.getSharedPreferences(PREF_FILE_KEY, 0);
            str = null;
            input = sharedPref.getString(PREF_CACHE_KEY, null);
        } catch (Exception e) {
            BLog.e(TAG, e, "Failure to read cache");
        }
        if (input == null) {
            BLog.d(TAG, "No existing StorageCache");
            return internalRepresentation;
        }
        JSONObject topJsonObject = new JSONObject(input);
        String version = getString(topJsonObject, VERSION_JSON_KEY, null);
        if (!VERSION_JSON_VALUE.equals(version)) {
            BLog.d(TAG, "StorageCache pref file version changed - Skip.");
            return internalRepresentation;
        }
        String paramsMapVersion = getString(topJsonObject, PARAMS_MAP_VERSION_JSON_KEY, null);
        if (paramsMapVersion != null) {
            internalRepresentation.ParamsMapVersion = paramsMapVersion;
        }
        JSONArray allJsonValues = topJsonObject.getJSONArray(VALUES_JSON_KEY);
        int arrayLength = allJsonValues.length();
        int i = 0;
        while (i < arrayLength) {
            try {
                JSONObject jsonValue = allJsonValues.getJSONObject(i);
                paramName = getString(jsonValue, PARAM_NAME_JSON_KEY, str);
                paramValue = getString(jsonValue, "value", str);
                paramType = getString(jsonValue, PARAM_TYPE_JSON_KEY, str);
                loggingId = getString(jsonValue, PARAM_LOGGINGID_JSON_KEY, str);
                isSessionless = getBoolean(jsonValue, PARAM_SESSIONLESS_JSON_KEY, false);
            } catch (Exception e2) {
                BLog.e(TAG, e2, "Failed parsing a config param");
            }
            if (paramName != null && !paramName.isEmpty()) {
                if (paramValue != null && paramType != null) {
                    StorageParam param = new StorageParam(paramName, paramType, paramValue, loggingId, isSessionless);
                    internalRepresentation.Params.add(param);
                    i++;
                    str = null;
                }
                BLog.e(TAG, "Value or type field missing in cached Config Param '%s'", paramName);
                i++;
                str = null;
            }
            BLog.e(TAG, "Field missing or empty in cached Config Param");
            i++;
            str = null;
        }
        BLog.d(TAG, "Finished reading StorageCache.");
        return internalRepresentation;
    }

    @Nullable
    private static String getString(JSONObject object, String key, @Nullable String defaultValue) {
        try {
            if (object.has(key)) {
                return object.getString(key);
            }
        } catch (JSONException e) {
        }
        return defaultValue;
    }

    private static boolean getBoolean(JSONObject object, String key, boolean defaultValue) {
        try {
            if (object.has(key)) {
                return object.getBoolean(key);
            }
        } catch (JSONException e) {
        }
        return defaultValue;
    }

    public static void writeRepresentationToStorageCache(Context context, StorageInternalRepresentation internalRepresentation) {
        try {
            JSONArray allJsonValues = new JSONArray();
            for (StorageParam param : internalRepresentation.Params) {
                try {
                    JSONObject jsonParam = new JSONObject();
                    jsonParam.put(PARAM_NAME_JSON_KEY, param.getName());
                    jsonParam.put("value", param.getValue());
                    jsonParam.put(PARAM_TYPE_JSON_KEY, param.getType());
                    jsonParam.put(PARAM_LOGGINGID_JSON_KEY, param.getLoggingId());
                    jsonParam.put(PARAM_SESSIONLESS_JSON_KEY, param.isSessionless());
                    allJsonValues.put(jsonParam);
                } catch (JSONException e) {
                    BLog.e(TAG, e, "Failure to add JSON object for config param '%s'", param.getName());
                }
            }
            JSONObject topJsonObject = new JSONObject();
            topJsonObject.put(VALUES_JSON_KEY, allJsonValues);
            topJsonObject.put(VERSION_JSON_KEY, VERSION_JSON_VALUE);
            topJsonObject.put(PARAMS_MAP_VERSION_JSON_KEY, internalRepresentation.ParamsMapVersion);
            String output = topJsonObject.toString();
            logLongMessage("[" + context.getPackageName() + "] Write to StorageCache: ", output);
            SharedPreferences sharedPref = context.getSharedPreferences(PREF_FILE_KEY, 0);
            SharedPreferences.Editor editor = sharedPref.edit();
            editor.putString(PREF_CACHE_KEY, output);
            editor.apply();
        } catch (Exception e2) {
            DeviceConfigTelemetryLogger.logFailureToWriteCache(context, e2);
        }
    }

    private static void logLongMessage(String prefix, String message) {
    }
}
