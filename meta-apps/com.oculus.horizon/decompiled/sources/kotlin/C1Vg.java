package kotlin;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.regex.Pattern;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1Vg, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Vg {
    public final Map<String, Pattern> A00;

    public static Map<String, C1Vg> A00(String str) throws JSONException {
        HashMap mapA0l = AnonymousClass000.A0l();
        try {
            JSONObject jSONObjectA12 = C08540qd.A12(str);
            Iterator<String> itKeys = jSONObjectA12.keys();
            while (itKeys.hasNext()) {
                String strA0Z = AnonymousClass000.A0Z(itKeys);
                JSONObject jSONObject = jSONObjectA12.getJSONObject(strA0Z);
                if (jSONObject.has("enforce_scheme")) {
                    jSONObject.getBoolean("enforce_scheme");
                }
                if (jSONObject.has("enforce_scheme_and_authority")) {
                    jSONObject.getBoolean("enforce_scheme_and_authority");
                }
                JSONObject jSONObject2 = jSONObject.getJSONObject("whitelist");
                Iterator<String> itKeys2 = jSONObject2.keys();
                HashMap mapA0l2 = AnonymousClass000.A0l();
                while (itKeys2.hasNext()) {
                    String strA0Z2 = AnonymousClass000.A0Z(itKeys2);
                    mapA0l2.put(strA0Z2, Pattern.compile(jSONObject2.getString(strA0Z2)));
                }
                mapA0l.put(strA0Z, new C1Vg(mapA0l2));
            }
        } catch (JSONException unused) {
        }
        return mapA0l;
    }

    public C1Vg(Map map) {
        this.A00 = map;
    }
}
