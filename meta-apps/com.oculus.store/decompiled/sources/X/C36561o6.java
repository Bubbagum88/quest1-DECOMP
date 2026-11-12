package X;

import android.util.Log;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1o6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36561o6 {
    public static final Comparator<C36561o6> A07 = new C52462ft(35);
    public static final Comparator<C36561o6> A08 = new C52462ft(36);
    public Map<EnumC36701oL, C37141p6> A00;
    public final long A02;
    public final String A03;
    public final String A04;
    public final List<C36481nx> A06;
    public final List<C36561o6> A05 = AnonymousClass000.A0t();
    public boolean A01 = false;

    public C36561o6(String str, String str2, List list, Map map, long j) {
        this.A03 = str;
        this.A04 = str2;
        this.A02 = j;
        this.A06 = list;
        this.A00 = map;
    }

    public final JSONObject A00() throws JSONException {
        JSONObject jSONObjectA13 = AnonymousClass000.A13();
        try {
            jSONObjectA13.put("name", this.A03);
            jSONObjectA13.put("path", this.A04);
            jSONObjectA13.put("type", EnumC36701oL.FOLDER.toString());
            jSONObjectA13.put("actorName", (Object) null);
            jSONObjectA13.put("actorPicture", (Object) null);
            jSONObjectA13.put("timeStamp", this.A02);
            List<C36481nx> list = this.A06;
            if (!list.isEmpty()) {
                JSONArray jSONArray = new JSONArray();
                Iterator<C36481nx> it = list.iterator();
                while (it.hasNext()) {
                    JSONObject jSONObjectA0C = it.next().A0C();
                    if (jSONObjectA0C != null) {
                        jSONArray.put(jSONObjectA0C);
                    }
                }
                jSONObjectA13.put("items", jSONArray);
            }
            List<C36561o6> list2 = this.A05;
            if (!list2.isEmpty()) {
                JSONArray jSONArray2 = new JSONArray();
                Iterator<C36561o6> it2 = list2.iterator();
                while (it2.hasNext()) {
                    JSONObject jSONObjectA00 = it2.next().A00();
                    if (jSONObjectA00 != null) {
                        jSONArray2.put(jSONObjectA00);
                    }
                }
                jSONObjectA13.put("folders", jSONArray2);
            }
            if (!this.A00.isEmpty()) {
                JSONObject jSONObjectA132 = AnonymousClass000.A13();
                Iterator itA12 = AnonymousClass002.A12(this.A00);
                while (itA12.hasNext()) {
                    Object next = itA12.next();
                    String string = next.toString();
                    C37141p6 c37141p6 = this.A00.get(next);
                    JSONObject jSONObjectA133 = AnonymousClass000.A13();
                    try {
                        jSONObjectA133.put("count", c37141p6.A01);
                        jSONObjectA133.put("aggregatedCount", c37141p6.A00);
                    } catch (JSONException unused) {
                        String str = C36511o0.A0C;
                        Log.e("LocalMediaManager", "Could not serialize to JSON");
                    }
                    jSONObjectA132.put(string, jSONObjectA133);
                }
                jSONObjectA13.put("counts", jSONObjectA132);
            }
            return jSONObjectA13;
        } catch (JSONException unused2) {
            String str2 = C36511o0.A0C;
            AbstractC10410d4.A0f("Could not serialize to JSON media with path : ", this.A04, "LocalMediaManager");
            return null;
        }
    }
}
