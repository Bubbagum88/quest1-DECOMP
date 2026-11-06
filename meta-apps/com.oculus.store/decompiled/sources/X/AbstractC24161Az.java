package X;

import org.json.JSONObject;

/* renamed from: X.1Az, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC24161Az {
    public static String A00(JSONObject jSONObject) {
        String str;
        if (C12060fs.A02(jSONObject) == 1279171142) {
            return String.valueOf(jSONObject.optBoolean("bool_value", AnonymousClass002.A1H(jSONObject.optInt("bool_value"))));
        }
        if (C12060fs.A02(jSONObject) == 1883206686 || C12060fs.A02(jSONObject) == -2118635745) {
            str = "string_value";
        } else {
            if (C12060fs.A02(jSONObject) != -582117333) {
                if (C12060fs.A02(jSONObject) == -697103137) {
                    return String.valueOf(jSONObject.optInt("int_value"));
                }
                if (C12060fs.A02(jSONObject) == 1271649874) {
                    return String.valueOf(jSONObject.isNull("float_value") ? 0.0d : jSONObject.optDouble("float_value"));
                }
                if (C12060fs.A02(jSONObject) != 786787586) {
                    return null;
                }
                return AnonymousClass003.A0h("uri_value", jSONObject);
            }
            str = "color_value";
        }
        return AnonymousClass003.A0h(str, jSONObject);
    }
}
