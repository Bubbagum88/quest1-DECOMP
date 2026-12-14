package X;

import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0S4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0S4 {
    public static final List A01 = Collections.unmodifiableList(Arrays.asList("scheme", "authority", "path", "query"));
    public final Map A00;

    public static C0S4 A00(JSONObject jSONObject) {
        if (jSONObject != null) {
            try {
                HashMap A0T = AnonymousClass000.A0T();
                Iterator it = A01.iterator();
                while (it.hasNext()) {
                    String A0K = AnonymousClass000.A0K(it);
                    if (jSONObject.has(A0K)) {
                        A0T.put(A0K, C0S5.A00(jSONObject.get(A0K)));
                    }
                }
                if (!A0T.isEmpty()) {
                    return new C0S4(A0T);
                }
            } catch (JSONException unused) {
                return null;
            }
        }
        return null;
    }

    public C0S4(Map map) {
        this.A00 = map;
    }
}
