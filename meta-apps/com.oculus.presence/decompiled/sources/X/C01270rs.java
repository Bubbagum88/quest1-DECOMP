package X;

import androidx.core.content.FileProvider;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0rs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01270rs {
    public static final List A01 = Collections.unmodifiableList(Arrays.asList("scheme", "authority", FileProvider.ATTR_PATH, "query"));
    public final Map A00;

    public static C01270rs A00(JSONObject jSONObject) {
        if (jSONObject != null) {
            try {
                HashMap A11 = AnonymousClass001.A11();
                Iterator it = A01.iterator();
                while (it.hasNext()) {
                    String A0y = AnonymousClass001.A0y(it);
                    if (jSONObject.has(A0y)) {
                        A11.put(A0y, C01260rr.A00(jSONObject.get(A0y)));
                    }
                }
                if (!A11.isEmpty()) {
                    return new C01270rs(A11);
                }
            } catch (JSONException unused) {
                return null;
            }
        }
        return null;
    }

    public C01270rs(Map map) {
        this.A00 = map;
    }
}
