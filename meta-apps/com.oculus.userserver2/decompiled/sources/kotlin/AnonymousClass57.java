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

/* renamed from: X.57, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass57 {
    public static final List<String> A01 = Collections.unmodifiableList(Arrays.asList("scheme", "authority", "path", "query"));
    public final Map<String, C4z> A00;

    @Nullable
    public static AnonymousClass57 A00(@Nullable JSONObject jSONObject) {
        if (jSONObject != null) {
            try {
                HashMap A0Q = AnonymousClass00.A0Q();
                Iterator<String> it = A01.iterator();
                while (it.hasNext()) {
                    String A0I = AnonymousClass00.A0I(it);
                    if (jSONObject.has(A0I)) {
                        A0Q.put(A0I, C4z.A00(jSONObject.get(A0I)));
                    }
                }
                if (!A0Q.isEmpty()) {
                    return new AnonymousClass57(A0Q);
                }
            } catch (JSONException unused) {
                return null;
            }
        }
        return null;
    }

    public AnonymousClass57(Map<String, C4z> map) {
        this.A00 = map;
    }
}
