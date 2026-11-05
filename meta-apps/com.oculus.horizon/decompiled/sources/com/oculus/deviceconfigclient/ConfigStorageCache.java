package com.oculus.deviceconfigclient;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import kotlin.AnonymousClass001;
import kotlin.C08530qc;
import kotlin.C0Qr;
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
                    JSONObject jSONObjectA05 = AnonymousClass001.A05();
                    jSONObjectA05.put(PARAM_NAME_JSON_KEY, storageParam.mName);
                    jSONObjectA05.put("value", storageParam.mValue);
                    jSONObjectA05.put("type", storageParam.mType);
                    jSONObjectA05.put(PARAM_LOGGINGID_JSON_KEY, storageParam.mLoggingId);
                    jSONObjectA05.put(PARAM_SESSIONLESS_JSON_KEY, storageParam.mIsSessionless);
                    jSONArray.put(jSONObjectA05);
                } catch (JSONException e) {
                    String str = TAG;
                    Object[] objArrA08 = AnonymousClass001.A08();
                    objArrA08[0] = storageParam.mName;
                    C0Qr.A0N(str, "Failure to add JSON object for config param '%s'", e, objArrA08);
                }
            }
            JSONObject jSONObjectA052 = AnonymousClass001.A05();
            jSONObjectA052.put(VALUES_JSON_KEY, jSONArray);
            jSONObjectA052.put("version", VERSION_JSON_VALUE);
            jSONObjectA052.put(PARAMS_MAP_VERSION_JSON_KEY, storageInternalRepresentation.ParamsMapVersion);
            String string = jSONObjectA052.toString();
            context.getPackageName();
            SharedPreferences.Editor editorA08 = C08530qc.A08(context, PREF_FILE_KEY);
            editorA08.putString(PREF_CACHE_KEY, string);
            editorA08.apply();
        } catch (Exception e2) {
            DeviceConfigClientEvent deviceConfigClientEventA0Q = C08530qc.A0Q(context);
            deviceConfigClientEventA0Q.A08(DeviceConfigClientSubEvent.FAILURE_TO_WRITE_CACHE);
            deviceConfigClientEventA0Q.A0M(e2);
            deviceConfigClientEventA0Q.A00();
            C0Qr.A0D(DeviceConfigTelemetryLogger.TAG, "write cache threw an exception.");
        }
    }
}
