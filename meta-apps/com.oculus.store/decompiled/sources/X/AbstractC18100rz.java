package X;

import com.facebook.tigon.iface.TigonRequest;
import java.util.ArrayList;
import java.util.Map;
import org.json.JSONObject;

/* renamed from: X.0rz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC18100rz {
    public static final C25751Kw A00;

    static {
        try {
            C25741Kv c25741Kv = new C25741Kv();
            c25741Kv.A08("https://graph.oculus.com", null);
            C25741Kv c25741KvA0E = c25741Kv.A01().A0E();
            c25741KvA0E.A03("graphql");
            A00 = c25741KvA0E.A01();
        } catch (IllegalArgumentException unused) {
            throw new IllegalStateException("Required value was null.");
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1M2;JLorg/json/JSONObject;Ljava/lang/String;LX/0kv;Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;)V */
    public static final void A00(InterfaceC14570kv interfaceC14570kv, String str, Map map, C1M2 c1m2, JSONObject jSONObject, long j) {
        C12060fs.A0P(c1m2, 0);
        C12060fs.A0P(jSONObject, 2);
        C12060fs.A0P(str, 3);
        ArrayList arrayList = new ArrayList();
        ArrayList arrayList2 = new ArrayList();
        C19L.A00("access_token", str, arrayList, arrayList2);
        C19L.A00("doc_id", String.valueOf(j), arrayList, arrayList2);
        C19L.A00("variables", jSONObject.toString(), arrayList, arrayList2);
        C1KF c1kf = new C1KF(arrayList, arrayList2);
        C1K0 c1k0 = new C1K0();
        c1k0.A04(A00);
        c1k0.A03(TigonRequest.POST, c1kf);
        if (map != null) {
            for (Map.Entry entry : map.entrySet()) {
                c1k0.A02.A03((String) entry.getKey(), (String) entry.getValue());
            }
        }
        C1M4.A00(c1m2, c1k0.A01(), false).A03(new C52422fp(interfaceC14570kv, 1));
    }
}
