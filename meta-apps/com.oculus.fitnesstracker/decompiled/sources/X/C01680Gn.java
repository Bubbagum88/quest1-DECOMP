package X;

import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0Gn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01680Gn {
    public static final List A01 = Collections.unmodifiableList(Arrays.asList("scheme", "authority", C03x.ATTR_PATH, "query"));
    public final Map A00;

    public static C01680Gn A00(JSONObject jSONObject) {
        if (jSONObject != null) {
            try {
                HashMap A0j = AnonymousClass000.A0j();
                Iterator it = A01.iterator();
                while (it.hasNext()) {
                    String A0T = AnonymousClass000.A0T(it);
                    if (jSONObject.has(A0T)) {
                        A0j.put(A0T, C0Gk.A00(jSONObject.get(A0T)));
                    }
                }
                if (!A0j.isEmpty()) {
                    return new C01680Gn(A0j);
                }
            } catch (JSONException unused) {
                return null;
            }
        }
        return null;
    }

    public C01680Gn(Map map) {
        this.A00 = map;
    }
}
