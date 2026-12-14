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

/* renamed from: X.15b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C068815b {
    public static final List<String> A01 = Collections.unmodifiableList(Arrays.asList("scheme", "authority", "path", "query"));
    public final Map<String, C068715a> A00;

    @Nullable
    public static C068815b A00(@Nullable JSONObject jSONObject) {
        if (jSONObject != null) {
            try {
                HashMap A0p = AnonymousClass001.A0p();
                Iterator<String> it = A01.iterator();
                while (it.hasNext()) {
                    String A0d = AnonymousClass001.A0d(it);
                    if (jSONObject.has(A0d)) {
                        A0p.put(A0d, C068715a.A00(jSONObject.get(A0d)));
                    }
                }
                if (!A0p.isEmpty()) {
                    return new C068815b(A0p);
                }
            } catch (JSONException unused) {
                return null;
            }
        }
        return null;
    }

    public C068815b(Map<String, C068715a> map) {
        this.A00 = map;
    }
}
