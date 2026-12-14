package X;

import java.util.ArrayList;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONObject;

/* renamed from: X.0Z6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0Z6 {
    public static final List A00(String str) {
        ArrayList A0R = AnonymousClass000.A0R();
        if (str != null) {
            JSONArray jSONArray = new JSONArray(str);
            int length = jSONArray.length();
            for (int i = 0; i < length; i++) {
                JSONObject jSONObject = jSONArray.getJSONObject(i);
                Object obj = jSONObject.get("text");
                C02940Rv.A09(obj, "null cannot be cast to non-null type kotlin.String");
                Object obj2 = jSONObject.get("url");
                C02940Rv.A09(obj2, "null cannot be cast to non-null type kotlin.String");
                A0R.add(C0S9.A0o(obj, obj2));
            }
        }
        return A0R;
    }
}
