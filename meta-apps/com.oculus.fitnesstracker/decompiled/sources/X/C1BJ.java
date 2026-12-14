package X;

import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1BJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BJ {
    public final /* bridge */ /* synthetic */ Object A00(Object obj, String str) {
        JSONObject jSONObject = (JSONObject) obj;
        JSONObject A0T = AnonymousClass001.A0T();
        try {
            jSONObject.put(str, A0T);
            return A0T;
        } catch (JSONException e) {
            C06910gm.A1M(e, "putMap error:");
            return A0T;
        }
    }

    public final /* bridge */ /* synthetic */ void A01(Object obj, String str, double d) {
        try {
            ((JSONObject) obj).put(str, d);
        } catch (JSONException e) {
            C06910gm.A1M(e, "putDouble error:");
        }
    }

    public final /* bridge */ /* synthetic */ void A02(Object obj, String str, int i) {
        try {
            ((JSONObject) obj).put(str, i);
        } catch (JSONException e) {
            C06910gm.A1M(e, "putInt error:");
        }
    }

    public final /* bridge */ /* synthetic */ void A03(Object obj, String str, long j) {
        try {
            ((JSONObject) obj).put(str, j);
        } catch (JSONException e) {
            C06910gm.A1M(e, "putLong error:");
        }
    }

    public final /* bridge */ /* synthetic */ void A04(Object obj, String str, String str2) {
        try {
            ((JSONObject) obj).put(str, str2);
        } catch (JSONException e) {
            C06910gm.A1M(e, "putString error:");
        }
    }

    public final /* bridge */ /* synthetic */ void A05(Object obj, String str, boolean z) {
        try {
            ((JSONObject) obj).put(str, z);
        } catch (JSONException e) {
            C06910gm.A1M(e, "putBool error:");
        }
    }

    public final /* bridge */ /* synthetic */ void A06(Object obj, String str, String[] strArr) {
        JSONObject jSONObject = (JSONObject) obj;
        try {
            JSONArray jSONArray = new JSONArray();
            for (String str2 : strArr) {
                jSONArray.put(str2);
            }
            jSONObject.put(str, jSONArray);
        } catch (JSONException e) {
            C06910gm.A1M(e, "putBoolArray error:");
        }
    }

    public final /* bridge */ /* synthetic */ void A07(Object obj, String str, String[] strArr) {
        JSONObject jSONObject = (JSONObject) obj;
        try {
            JSONArray jSONArray = new JSONArray();
            for (String str2 : strArr) {
                jSONArray.put(str2);
            }
            jSONObject.put(str, jSONArray);
        } catch (JSONException e) {
            C06910gm.A1M(e, "putDoubleArray error:");
        }
    }

    public final /* bridge */ /* synthetic */ void A08(Object obj, String str, String[] strArr) {
        JSONObject jSONObject = (JSONObject) obj;
        try {
            JSONArray jSONArray = new JSONArray();
            for (String str2 : strArr) {
                jSONArray.put(str2);
            }
            jSONObject.put(str, jSONArray);
        } catch (JSONException e) {
            C06910gm.A1M(e, "putLongArray error:");
        }
    }

    public final /* bridge */ /* synthetic */ void A09(Object obj, String str, String[] strArr) {
        JSONObject jSONObject = (JSONObject) obj;
        try {
            JSONArray jSONArray = new JSONArray();
            for (String str2 : strArr) {
                jSONArray.put(str2);
            }
            jSONObject.put(str, jSONArray);
        } catch (JSONException e) {
            C06910gm.A1M(e, "putStringArray error:");
        }
    }
}
