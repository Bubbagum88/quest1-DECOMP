package X;

import android.content.Context;
import android.content.SharedPreferences;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0yf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12390yf {
    public static void A00(Context context, StorageInternalRepresentation storageInternalRepresentation) {
        try {
            JSONArray jSONArray = new JSONArray();
            for (StorageParam storageParam : storageInternalRepresentation.Params) {
                try {
                    JSONObject A0W = C0SA.A0W();
                    A0W.put("param_name", storageParam.mName);
                    A0W.put("value", storageParam.mValue);
                    A0W.put("type", storageParam.mType);
                    A0W.put("logging_id", storageParam.mLoggingId);
                    A0W.put("sessionless", storageParam.mIsSessionless);
                    jSONArray.put(A0W);
                } catch (JSONException e) {
                    C0LX.A0S("ConfigStorageCache", "Failure to add JSON object for config param '%s'", e, storageParam.mName);
                }
            }
            JSONObject A0W2 = C0SA.A0W();
            A0W2.put("values", jSONArray);
            A0W2.put("version", "1.0");
            A0W2.put("params_map_version", storageInternalRepresentation.ParamsMapVersion);
            String jSONObject = A0W2.toString();
            context.getPackageName();
            SharedPreferences.Editor edit = context.getSharedPreferences("DeviceConfigCache", 0).edit();
            edit.putString("Cache", jSONObject);
            edit.apply();
        } catch (Exception e2) {
            C12410yk A00 = C12410yk.A00(context);
            A00.A0A(AnonymousClass001.A06);
            A00.A0K(e2);
            A00.A03();
            C0LX.A0G("DeviceConfigTelemetryLogger", "write cache threw an exception.");
        }
    }
}
