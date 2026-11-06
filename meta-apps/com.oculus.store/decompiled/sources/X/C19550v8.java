package X;

import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0v8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19550v8 {
    public static final List<String> A01 = Collections.unmodifiableList(Arrays.asList("scheme", "authority", "path", "query"));
    public final Map<String, C19560v9> A00;

    public C19550v8(Map<String, C19560v9> map) {
        this.A00 = map;
    }

    public static C19550v8 A00(JSONObject jSONObject) {
        if (jSONObject != null) {
            try {
                HashMap mapA0w = AnonymousClass000.A0w();
                Iterator<String> it = A01.iterator();
                while (it.hasNext()) {
                    String strA0k = AnonymousClass001.A0k(it);
                    if (jSONObject.has(strA0k)) {
                        mapA0w.put(strA0k, C19560v9.A00(jSONObject.get(strA0k)));
                    }
                }
                if (!mapA0w.isEmpty()) {
                    return new C19550v8(mapA0w);
                }
            } catch (JSONException unused) {
                return null;
            }
        }
        return null;
    }
}
