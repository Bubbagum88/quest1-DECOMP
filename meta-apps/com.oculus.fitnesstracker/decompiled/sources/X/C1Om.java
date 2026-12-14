package X;

import java.util.Iterator;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONObject;

/* renamed from: X.1Om, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Om {
    public static final String A00(List list) {
        C0U5.A04(list, 0);
        JSONArray jSONArray = new JSONArray();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            C1S1 c1s1 = (C1S1) it.next();
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put("address", c1s1.A03);
            A0T.put("name", c1s1.A04);
            A0T.put("type", c1s1.A02.name());
            A0T.put("connected", c1s1.A01);
            A0T.put("lastConnectedMillis", c1s1.A00);
            A0T.put("autoconnect", c1s1.A05);
            jSONArray.put(A0T);
        }
        String obj = jSONArray.toString();
        C0U5.A01(obj);
        return obj;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r5v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    public static final List A01(String str) {
        C0U5.A04(str, 0);
        JSONArray jSONArray = new JSONArray(str);
        C0yZ c0yZ = C0yZ.A00;
        C0yZ c0yZ2 = c0yZ;
        int length = jSONArray.length();
        int i = 0;
        C0yZ c0yZ3 = c0yZ;
        while (i < length) {
            JSONObject jSONObject = jSONArray.getJSONObject(i);
            String string = jSONObject.getString("address");
            C0U5.A01(string);
            String string2 = jSONObject.getString("name");
            C0U5.A01(string2);
            String string3 = jSONObject.getString("type");
            C0U5.A01(string3);
            if (!string3.equals("HEART_RATE_MONITOR")) {
                throw AnonymousClass001.A0I("Unknown device type");
            }
            C1S1 c1s1 = new C1S1(C1TJ.HEART_RATE_MONITOR, string, string2, jSONObject.getLong("lastConnectedMillis"), jSONObject.getBoolean("connected"), jSONObject.getBoolean("autoconnect"));
            ?? A0Q = AnonymousClass001.A0Q(c0yZ3.size() + 1);
            A0Q.addAll(c0yZ2);
            A0Q.add(c1s1);
            c0yZ2 = A0Q;
            i++;
            c0yZ3 = A0Q;
        }
        return c0yZ3;
    }
}
