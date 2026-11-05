package kotlin;

import com.oculus.horizon.linkedaccounts.dumper.LinkedAccountsDumperPlugin;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1Vc, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Vc {
    public static final List<String> A01;
    public final Map<String, C1Vd> A00;

    static {
        String[] strArr = new String[4];
        strArr[0] = "scheme";
        strArr[1] = "authority";
        strArr[2] = "path";
        A01 = Collections.unmodifiableList(C08540qd.A0v(LinkedAccountsDumperPlugin.COMMAND_QUERY, strArr, 3));
    }

    @Nullable
    public static C1Vc A00(@Nullable JSONObject jSONObject) {
        if (jSONObject != null) {
            try {
                HashMap mapA0l = AnonymousClass000.A0l();
                Iterator<String> it = A01.iterator();
                while (it.hasNext()) {
                    String strA0Z = AnonymousClass000.A0Z(it);
                    if (jSONObject.has(strA0Z)) {
                        mapA0l.put(strA0Z, C1Vd.A00(jSONObject.get(strA0Z)));
                    }
                }
                if (!mapA0l.isEmpty()) {
                    return new C1Vc(mapA0l);
                }
            } catch (JSONException unused) {
                return null;
            }
        }
        return null;
    }

    public C1Vc(Map<String, C1Vd> map) {
        this.A00 = map;
    }
}
