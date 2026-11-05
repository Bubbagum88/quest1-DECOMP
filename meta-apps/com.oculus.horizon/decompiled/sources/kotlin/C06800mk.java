package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0mk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06800mk {
    @Nullable
    public static JSONObject A00(Map<String, String> map) throws JSONException {
        if (map.isEmpty()) {
            return null;
        }
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            jSONObjectA05.put(AnonymousClass000.A0a(entryA0p), entryA0p.getValue());
        }
        return jSONObjectA05;
    }
}
