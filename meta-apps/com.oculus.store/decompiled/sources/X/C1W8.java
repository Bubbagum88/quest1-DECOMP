package X;

import android.content.Context;
import java.util.Collections;
import java.util.Map;
import java.util.Set;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1W8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1W8 {
    public static final Boolean A0A = false;
    public static final Double A0B = Double.valueOf(0.0d);
    public static final Long A0C = 0L;
    public Map<String, Set<String>> A00;
    public boolean A01;
    public byte[] A02;
    public byte[] A03;
    public byte[] A04;
    public byte[] A05;
    public final String A06;
    public final Map<String, C1UT> A07;
    public final Map<String, Object> A08;
    public final Map<String, Object> A09;

    public C1W8(String str, Map<String, C1UT> map, Map<String, Set<String>> map2, Map<String, Object> map3, Map<String, Object> map4, byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4, boolean z) {
        this.A06 = str;
        this.A07 = Collections.unmodifiableMap(map);
        this.A00 = Collections.unmodifiableMap(map2);
        this.A09 = map3;
        this.A08 = map4;
        this.A03 = bArr;
        this.A04 = bArr2;
        this.A05 = bArr3;
        this.A02 = bArr4;
        this.A01 = z;
    }

    private final Object A00(Context context, String str) throws JSONException {
        Object obj = this.A09.get(str);
        Object obj2 = this.A08.get(str);
        if (obj == null) {
            return obj2;
        }
        if (obj2 != null) {
            C12060fs.A0P(context, 0);
            C12060fs.A0P(str, 1);
            C1WO c1wo = new C1WO(context, C1VU.A07, C1WM.A02);
            c1wo.A00 = true;
            if (c1wo.A03) {
                JSONObject jSONObject = new JSONObject();
                try {
                    jSONObject.put("base_param_default_value", obj);
                    jSONObject.put("added_param_default_value", obj2);
                } catch (JSONException e) {
                    C18D.A04("DeviceConfigTelemetryLogger", "logOverlappingDefaultParameters: Exception while constructing json.", e);
                }
                c1wo.A0I(str);
                c1wo.A0O(jSONObject);
                c1wo.A02();
            }
        }
        return obj;
    }

    public final Boolean A01(Context context, String str) throws JSONException {
        Object objA00 = A00(context, str);
        return objA00 instanceof Boolean ? (Boolean) objA00 : A0A;
    }

    public final Double A02(Context context, String str) throws JSONException {
        Object objA00 = A00(context, str);
        return objA00 instanceof Double ? (Double) objA00 : A0B;
    }

    public final Long A03(Context context, String str) throws JSONException {
        Object objA00 = A00(context, str);
        return objA00 instanceof Long ? (Long) objA00 : A0C;
    }

    public final String A04(Context context, String str) throws JSONException {
        Object objA00 = A00(context, str);
        return objA00 instanceof String ? (String) objA00 : "";
    }
}
