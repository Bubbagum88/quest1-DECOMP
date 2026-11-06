package com.oculus.deviceconfigclient;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import kotlin.C04790l0;
import kotlin.C0LP;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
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

    public static void A00(Context context, StorageInternalRepresentation storageInternalRepresentation) throws JSONException {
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
                    String str = TAG;
                    Object[] objArrA1R = C04790l0.A1R();
                    objArrA1R[0] = storageParam.mName;
                    C0LP.A0Q(str, "Failure to add JSON object for config param '%s'", e, objArrA1R);
                }
            }
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put(VALUES_JSON_KEY, jSONArray);
            jSONObject2.put(VERSION_JSON_KEY, VERSION_JSON_VALUE);
            jSONObject2.put(PARAMS_MAP_VERSION_JSON_KEY, storageInternalRepresentation.ParamsMapVersion);
            String string = jSONObject2.toString();
            context.getPackageName();
            SharedPreferences.Editor editorEdit = context.getSharedPreferences(PREF_FILE_KEY, 0).edit();
            editorEdit.putString(PREF_CACHE_KEY, string);
            editorEdit.apply();
        } catch (Exception e2) {
            DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateError);
            deviceConfigClientEvent.A05(DeviceConfigClientSubEvent.FAILURE_TO_WRITE_CACHE);
            deviceConfigClientEvent.A0F(e2);
            deviceConfigClientEvent.A00();
            C0LP.A0H(DeviceConfigTelemetryLogger.TAG, "write cache threw an exception.");
        }
    }
}
