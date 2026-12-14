package com.oculus.deviceconfigclient;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ConfigStorageCache {
    public static final String TAG = "ConfigStorageCache";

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

    public static void writeRepresentationToStorageCache(Context context, StorageInternalRepresentation storageInternalRepresentation) {
        try {
            JSONArray jSONArray = new JSONArray();
            for (StorageParam storageParam : storageInternalRepresentation.Params) {
                try {
                    JSONObject jSONObject = new JSONObject();
                    jSONObject.put("param_name", storageParam.mName);
                    jSONObject.put("value", storageParam.mValue);
                    jSONObject.put("type", storageParam.mType);
                    jSONObject.put("logging_id", storageParam.mLoggingId);
                    jSONObject.put("sessionless", storageParam.mIsSessionless);
                    jSONArray.put(jSONObject);
                } catch (JSONException e) {
                    BLog.e(TAG, e, "Failure to add JSON object for config param '%s'", storageParam.mName);
                }
            }
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("values", jSONArray);
            jSONObject2.put("version", "1.0");
            jSONObject2.put("params_map_version", storageInternalRepresentation.ParamsMapVersion);
            String jSONObject3 = jSONObject2.toString();
            String str = "[" + context.getPackageName() + "] Write to StorageCache: ";
            SharedPreferences.Editor edit = context.getSharedPreferences("DeviceConfigCache", 0).edit();
            edit.putString("Cache", jSONObject3);
            edit.apply();
        } catch (Exception e2) {
            DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateError);
            deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.FAILURE_TO_WRITE_CACHE);
            deviceConfigClientEvent.setErrorAsException(e2);
            deviceConfigClientEvent.log();
            BLog.e(DeviceConfigTelemetryLogger.TAG, "write cache threw an exception.");
        }
    }
}
