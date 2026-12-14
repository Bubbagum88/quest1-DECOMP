package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class Mi {
    public static void A00(Context context, StorageInternalRepresentation storageInternalRepresentation) {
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
                    Object[] objArr = {storageParam.mName};
                    if (C0132Jh.A01.A1J(6)) {
                        C0132Jh.A03("ConfigStorageCache", StringFormatUtil.formatStrLocaleSafe("Failure to add JSON object for config param '%s'", objArr), e);
                    }
                }
            }
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("values", jSONArray);
            jSONObject2.put("version", "1.0");
            jSONObject2.put("params_map_version", storageInternalRepresentation.ParamsMapVersion);
            String jSONObject3 = jSONObject2.toString();
            context.getPackageName();
            SharedPreferences.Editor edit = context.getSharedPreferences("DeviceConfigCache", 0).edit();
            edit.putString("Cache", jSONObject3);
            edit.apply();
        } catch (Exception e2) {
            Mm A00 = Mk.A00(context);
            A00.A08(AnonymousClass02.A06);
            A00.A0I(e2);
            A00.A01();
            C0132Jh.A01("DeviceConfigTelemetryLogger", "write cache threw an exception.");
        }
    }
}
