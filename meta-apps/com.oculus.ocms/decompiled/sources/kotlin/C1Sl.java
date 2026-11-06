package kotlin;

import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1Sl, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Sl {
    public static final List<String> A01 = Collections.unmodifiableList(Arrays.asList("scheme", "authority", "path", "query"));
    public final Map<String, C1Sm> A00;

    @Nullable
    public static C1Sl A00(@Nullable JSONObject jSONObject) {
        if (jSONObject != null) {
            try {
                HashMap mapA0e = AnonymousClass000.A0e();
                Iterator<String> it = A01.iterator();
                while (it.hasNext()) {
                    String strA0T = AnonymousClass000.A0T(it);
                    if (jSONObject.has(strA0T)) {
                        mapA0e.put(strA0T, C1Sm.A00(jSONObject.get(strA0T)));
                    }
                }
                if (!mapA0e.isEmpty()) {
                    return new C1Sl(mapA0e);
                }
            } catch (JSONException unused) {
                return null;
            }
        }
        return null;
    }

    public C1Sl(Map<String, C1Sm> map) {
        this.A00 = map;
    }
}
