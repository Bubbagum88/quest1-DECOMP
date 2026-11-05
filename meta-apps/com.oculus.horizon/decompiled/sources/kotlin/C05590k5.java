package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.internal.FileLruCache;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0k5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05590k5 {
    public C07880pP A00;

    @Nullable
    public List<String> A01;
    public final String A02;
    public final long A03 = System.currentTimeMillis();

    @Nullable
    public static final String A00(C05590k5 c05590k5) {
        List<String> list = c05590k5.A01;
        if (list == null || list.isEmpty()) {
            return null;
        }
        StringBuilder sbA0b = AnonymousClass000.A0b();
        Iterator<String> it = list.iterator();
        while (it.hasNext()) {
            sbA0b.append(AnonymousClass000.A0Z(it));
            sbA0b.append("_");
        }
        sbA0b.setLength(sbA0b.length() - 1);
        return sbA0b.toString();
    }

    public C05590k5(String str, long j) {
        this.A02 = str;
        this.A00 = new C07880pP(j);
    }

    public final JSONObject A01() throws JSONException {
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        try {
            jSONObjectA05.put("name", "fbns_counters");
            jSONObjectA05.put("time", C07850pM.A00(this.A03));
            JSONObject jSONObjectA052 = AnonymousClass001.A05();
            jSONObjectA052.put(FileLruCache.HEADER_CACHEKEY_KEY, this.A02);
            jSONObjectA052.put("dims", A00(this));
            C07880pP c07880pP = this.A00;
            JSONObject jSONObjectA053 = AnonymousClass001.A05();
            jSONObjectA053.put("cnt", c07880pP.A00);
            jSONObjectA053.put("avg", c07880pP.A02 / c07880pP.A00);
            jSONObjectA053.put("max", c07880pP.A01);
            Iterator<String> itKeys = jSONObjectA053.keys();
            while (itKeys.hasNext()) {
                String strA0Z = AnonymousClass000.A0Z(itKeys);
                jSONObjectA052.put(strA0Z, jSONObjectA053.get(strA0Z));
            }
            jSONObjectA05.put("extra", jSONObjectA052);
            return jSONObjectA05;
        } catch (JSONException e) {
            C0Qr.A0K("CounterEvent", "Failed to serialize", e);
            return jSONObjectA05;
        }
    }

    public final String toString() {
        return A01().toString();
    }
}
