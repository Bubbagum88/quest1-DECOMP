package com.oculus.horizon.cast;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.AnonymousClass001;
import kotlin.C0Qr;
import kotlin.C1sW;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class JsonQplEventTransformerAdapter implements C1sW<JSONObject, JSONObject, JSONArray> {
    public static final String TAG = "JsonQplEventTransformerAdapter";

    @Override // kotlin.C1sW
    public final /* bridge */ /* synthetic */ void A6T(boolean z, String str, Object obj) throws JSONException {
        try {
            ((JSONObject) obj).put(str, z);
        } catch (JSONException e) {
            C0Qr.A0I(TAG, "putBool error", e);
        }
    }

    @Override // kotlin.C1sW
    public final /* bridge */ /* synthetic */ void A6U(JSONObject jSONObject, String str, String[] strArr) throws JSONException {
        JSONObject jSONObject2 = jSONObject;
        try {
            JSONArray jSONArray = new JSONArray();
            for (String str2 : strArr) {
                jSONArray.put(str2);
            }
            jSONObject2.put(str, jSONArray);
        } catch (JSONException e) {
            C0Qr.A0I(TAG, "putBoolArray error", e);
        }
    }

    @Override // kotlin.C1sW
    public final /* bridge */ /* synthetic */ void A6V(JSONObject jSONObject, String str, double d) throws JSONException {
        try {
            jSONObject.put(str, d);
        } catch (JSONException e) {
            C0Qr.A0I(TAG, "putDouble error", e);
        }
    }

    @Override // kotlin.C1sW
    public final /* bridge */ /* synthetic */ void A6W(JSONObject jSONObject, String str, String[] strArr) throws JSONException {
        JSONObject jSONObject2 = jSONObject;
        try {
            JSONArray jSONArray = new JSONArray();
            for (String str2 : strArr) {
                jSONArray.put(str2);
            }
            jSONObject2.put(str, jSONArray);
        } catch (JSONException e) {
            C0Qr.A0I(TAG, "putDoubleArray error", e);
        }
    }

    @Override // kotlin.C1sW
    public final /* bridge */ /* synthetic */ void A6X(JSONObject jSONObject, String str, int i) throws JSONException {
        try {
            jSONObject.put(str, i);
        } catch (JSONException e) {
            C0Qr.A0I(TAG, "putInt error", e);
        }
    }

    @Override // kotlin.C1sW
    public final /* bridge */ /* synthetic */ void A6Z(JSONObject jSONObject, String str, long j) throws JSONException {
        try {
            jSONObject.put(str, j);
        } catch (JSONException e) {
            C0Qr.A0I(TAG, "putLong error", e);
        }
    }

    @Override // kotlin.C1sW
    public final /* bridge */ /* synthetic */ void A6a(JSONObject jSONObject, String str, String[] strArr) throws JSONException {
        JSONObject jSONObject2 = jSONObject;
        try {
            JSONArray jSONArray = new JSONArray();
            for (String str2 : strArr) {
                jSONArray.put(str2);
            }
            jSONObject2.put(str, jSONArray);
        } catch (JSONException e) {
            C0Qr.A0I(TAG, "putLongArray error", e);
        }
    }

    @Override // kotlin.C1sW
    @Nullable
    public final /* bridge */ /* synthetic */ JSONObject A6b(JSONObject jSONObject, String str) throws JSONException {
        JSONObject jSONObject2 = jSONObject;
        try {
            JSONObject jSONObjectA05 = AnonymousClass001.A05();
            jSONObject2.put(str, jSONObjectA05);
            return jSONObjectA05;
        } catch (JSONException e) {
            C0Qr.A0I(TAG, "putMap error", e);
            return null;
        }
    }

    @Override // kotlin.C1sW
    public final /* bridge */ /* synthetic */ void A6c(JSONObject jSONObject, String str, String str2) throws JSONException {
        try {
            jSONObject.put(str, str2);
        } catch (JSONException e) {
            C0Qr.A0I(TAG, "putString error", e);
        }
    }

    @Override // kotlin.C1sW
    public final /* bridge */ /* synthetic */ void A6e(JSONObject jSONObject, String str, String[] strArr) throws JSONException {
        JSONObject jSONObject2 = jSONObject;
        try {
            JSONArray jSONArray = new JSONArray();
            for (String str2 : strArr) {
                jSONArray.put(str2);
            }
            jSONObject2.put(str, jSONArray);
        } catch (JSONException e) {
            C0Qr.A0I(TAG, "putStringArray error", e);
        }
    }
}
