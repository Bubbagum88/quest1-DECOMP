package X;

import android.util.Log;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0rI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17720rI implements InterfaceC28251Yk<JSONObject, JSONObject, JSONArray> {
    public static final void A00(String str, JSONObject jSONObject, String[] strArr) throws JSONException {
        C12060fs.A0W(jSONObject, str, strArr);
        try {
            JSONArray jSONArray = new JSONArray();
            for (String str2 : strArr) {
                jSONArray.put(str2);
            }
            jSONObject.put(str, jSONArray);
        } catch (JSONException e) {
            Log.e("QplPayloadAdapter", AbstractC10410d4.A0G("putBoolArray error:", e.getMessage()), e);
        }
    }

    public static final void A01(String str, JSONObject jSONObject, String[] strArr) throws JSONException {
        C12060fs.A0W(jSONObject, str, strArr);
        try {
            JSONArray jSONArray = new JSONArray();
            for (String str2 : strArr) {
                jSONArray.put(str2);
            }
            jSONObject.put(str, jSONArray);
        } catch (JSONException e) {
            Log.e("QplPayloadAdapter", AbstractC10410d4.A0G("putDoubleArray error:", e.getMessage()), e);
        }
    }

    public static final void A02(String str, JSONObject jSONObject, String[] strArr) throws JSONException {
        C12060fs.A0W(jSONObject, str, strArr);
        try {
            JSONArray jSONArray = new JSONArray();
            for (String str2 : strArr) {
                jSONArray.put(str2);
            }
            jSONObject.put(str, jSONArray);
        } catch (JSONException e) {
            Log.e("QplPayloadAdapter", AbstractC10410d4.A0G("putLongArray error:", e.getMessage()), e);
        }
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ JSONObject A1m(JSONArray jSONArray) {
        JSONArray jSONArray2 = jSONArray;
        C12060fs.A0P(jSONArray2, 0);
        JSONObject jSONObject = new JSONObject();
        jSONArray2.put(jSONObject);
        return jSONObject;
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void A4S(Object obj, Object obj2, String str) throws JSONException {
        JSONObject jSONObject = (JSONObject) obj;
        C12060fs.A0P(jSONObject, 0);
        C12060fs.A0P(str, 1);
        C12060fs.A0P(obj2, 2);
        try {
            jSONObject.put(str, obj2);
        } catch (JSONException e) {
            Log.e("QplPayloadAdapter", AbstractC10410d4.A0G("endArrayOfMaps error:", e.getMessage()), e);
        }
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ JSONObject A73(JSONObject jSONObject) {
        C12060fs.A0P(jSONObject, 0);
        return jSONObject;
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJ3(JSONObject jSONObject, String str, long[] jArr) throws JSONException {
        JSONObject jSONObject2 = jSONObject;
        C12060fs.A0W(jSONObject2, str, jArr);
        int length = jArr.length;
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = String.valueOf(jArr[i]);
        }
        A02(str, jSONObject2, strArr);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJ4(JSONObject jSONObject, String str, boolean z) throws JSONException {
        JSONObject jSONObject2 = jSONObject;
        C12060fs.A0P(jSONObject2, 0);
        C12060fs.A0P(str, 1);
        try {
            jSONObject2.put(str, z);
        } catch (JSONException e) {
            Log.e("QplPayloadAdapter", AbstractC10410d4.A0G("putBool error:", e.getMessage()), e);
        }
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJ5(JSONObject jSONObject, String str, String[] strArr) throws JSONException {
        A00(str, jSONObject, strArr);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJ6(JSONObject jSONObject, String str, boolean[] zArr) throws JSONException {
        JSONObject jSONObject2 = jSONObject;
        C12060fs.A0W(jSONObject2, str, zArr);
        int length = zArr.length;
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = String.valueOf(zArr[i]);
        }
        A00(str, jSONObject2, strArr);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJ7(JSONObject jSONObject, String str, double d) throws JSONException {
        JSONObject jSONObject2 = jSONObject;
        C12060fs.A0P(jSONObject2, 0);
        C12060fs.A0P(str, 1);
        try {
            jSONObject2.put(str, d);
        } catch (JSONException e) {
            Log.e("QplPayloadAdapter", AbstractC10410d4.A0G("putDouble error:", e.getMessage()), e);
        }
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJ8(JSONObject jSONObject, String str, double[] dArr) throws JSONException {
        JSONObject jSONObject2 = jSONObject;
        C12060fs.A0W(jSONObject2, str, dArr);
        int length = dArr.length;
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = String.valueOf(dArr[i]);
        }
        A01(str, jSONObject2, strArr);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJ9(JSONObject jSONObject, String str, String[] strArr) throws JSONException {
        A01(str, jSONObject, strArr);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJC(JSONObject jSONObject, String str, int i) throws JSONException {
        JSONObject jSONObject2 = jSONObject;
        C12060fs.A0P(jSONObject2, 0);
        C12060fs.A0P(str, 1);
        try {
            jSONObject2.put(str, i);
        } catch (JSONException e) {
            Log.e("QplPayloadAdapter", AbstractC10410d4.A0G("putInt error:", e.getMessage()), e);
        }
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJD(JSONObject jSONObject, String str, int[] iArr) throws JSONException {
        JSONObject jSONObject2 = jSONObject;
        C12060fs.A0W(jSONObject2, str, iArr);
        try {
            JSONArray jSONArray = new JSONArray();
            for (int i : iArr) {
                jSONArray.put(i);
            }
            jSONObject2.put(str, jSONArray);
        } catch (JSONException e) {
            Log.e("QplPayloadAdapter", AbstractC10410d4.A0G("putIntArray error:", e.getMessage()), e);
        }
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJE(JSONObject jSONObject, String str, long j) throws JSONException {
        JSONObject jSONObject2 = jSONObject;
        C12060fs.A0P(jSONObject2, 0);
        C12060fs.A0P(str, 1);
        try {
            jSONObject2.put(str, j);
        } catch (JSONException e) {
            Log.e("QplPayloadAdapter", AbstractC10410d4.A0G("putLong error:", e.getMessage()), e);
        }
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJF(JSONObject jSONObject, String str, long[] jArr) throws JSONException {
        JSONObject jSONObject2 = jSONObject;
        C12060fs.A0W(jSONObject2, str, jArr);
        try {
            JSONArray jSONArray = new JSONArray();
            for (long j : jArr) {
                jSONArray.put(j);
            }
            jSONObject2.put(str, jSONArray);
        } catch (JSONException e) {
            Log.e("QplPayloadAdapter", AbstractC10410d4.A0G("putLongArray error:", e.getMessage()), e);
        }
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJG(JSONObject jSONObject, String str, String[] strArr) throws JSONException {
        A02(str, jSONObject, strArr);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ JSONObject AJH(JSONObject jSONObject, String str) throws JSONException {
        JSONObject jSONObject2 = jSONObject;
        C12060fs.A0P(jSONObject2, 0);
        C12060fs.A0P(str, 1);
        JSONObject jSONObject3 = new JSONObject();
        try {
            jSONObject2.put(str, jSONObject3);
            return jSONObject3;
        } catch (JSONException e) {
            Log.e("QplPayloadAdapter", AbstractC10410d4.A0G("putMap error:", e.getMessage()), e);
            return jSONObject3;
        }
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJJ(JSONObject jSONObject, String str, String str2) throws JSONException {
        JSONObject jSONObject2 = jSONObject;
        C12060fs.A0P(jSONObject2, 0);
        C12060fs.A0P(str, 1);
        try {
            jSONObject2.put(str, str2);
        } catch (JSONException e) {
            Log.e("QplPayloadAdapter", AbstractC10410d4.A0G("putString error:", e.getMessage()), e);
        }
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJK(JSONObject jSONObject, String str, String[] strArr) throws JSONException {
        JSONObject jSONObject2 = jSONObject;
        C12060fs.A0P(jSONObject2, 0);
        C12060fs.A0P(str, 1);
        C12060fs.A0P(strArr, 2);
        try {
            JSONArray jSONArray = new JSONArray();
            for (String str2 : strArr) {
                jSONArray.put(str2);
            }
            jSONObject2.put(str, jSONArray);
        } catch (JSONException e) {
            Log.e("QplPayloadAdapter", AbstractC10410d4.A0G("putStringArray error:", e.getMessage()), e);
        }
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AMZ(JSONObject jSONObject, long j) throws JSONException {
        JSONObject jSONObject2 = jSONObject;
        C12060fs.A0P(jSONObject2, 0);
        try {
            jSONObject2.put("perf_event_timestamp", j);
        } catch (JSONException e) {
            Log.e("QplPayloadAdapter", AbstractC10410d4.A0G("setTimestamp error:", e.getMessage()), e);
        }
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ JSONObject AMy() {
        return new JSONObject();
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ Object AMz() {
        return new JSONArray();
    }
}
