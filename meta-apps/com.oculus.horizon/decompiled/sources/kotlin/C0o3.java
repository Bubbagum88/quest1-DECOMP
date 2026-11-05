package kotlin;

import com.facebook.annotations.OkToExtend;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

@OkToExtend
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0o3, reason: invalid class name */
/* loaded from: classes.dex */
public class C0o3 {
    public final long A00;
    public final String A01;
    public final String A02;
    public final String A03;
    public final String A04;
    public final String A05;
    public final String A06;
    public final Map<String, String> A07 = AnonymousClass000.A0l();

    public C0o3(String str, String str2) {
        if (str == null || str2 == null) {
            throw null;
        }
        this.A00 = System.currentTimeMillis();
        this.A05 = str;
        this.A04 = str2;
        this.A03 = "Unknown";
        this.A02 = "Unknown";
        this.A01 = "Unknown";
        this.A06 = "Unknown";
    }

    public static void A00(C0o3 c0o3, JSONObject jSONObject) throws JSONException {
        jSONObject.put("name", c0o3.A05);
        jSONObject.put("time", C07850pM.A00(c0o3.A00));
    }

    public static void A01(C0o3 c0o3, JSONObject jSONObject, boolean z) throws JSONException {
        jSONObject.put("is_emp", z);
        jSONObject.put("d_model", c0o3.A02);
        jSONObject.put("d_manuf", c0o3.A01);
        jSONObject.put("locale", c0o3.A03);
        JSONObject jSONObjectA00 = C06800mk.A00(c0o3.A07);
        if (jSONObjectA00 != null) {
            jSONObject.put("extra_info", jSONObjectA00);
        }
    }

    public C0o3 A02(String str) {
        this.A07.put("pk", str);
        return this;
    }

    public JSONObject A03() throws JSONException {
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        try {
            A00(this, jSONObjectA05);
            jSONObjectA05.put("locale", this.A03);
            jSONObjectA05.put("d_model", this.A02);
            jSONObjectA05.put("d_manuf", this.A01);
            jSONObjectA05.put("net_type", this.A06);
            jSONObjectA05.putOpt("module", this.A04);
            Map<String, String> map = this.A07;
            if (!map.isEmpty()) {
                JSONObject jSONObjectA052 = AnonymousClass001.A05();
                Iterator itA0n = AnonymousClass000.A0n(map);
                while (itA0n.hasNext()) {
                    Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                    jSONObjectA052.put(AnonymousClass000.A0a(entryA0p), entryA0p.getValue());
                }
                jSONObjectA05.put("extra", jSONObjectA052);
                return jSONObjectA05;
            }
        } catch (JSONException e) {
            C0Qr.A0K("AnalyticsEvent", "Failed to serialize", e);
        }
        return jSONObjectA05;
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/util/Map<Ljava/lang/String;*>;)LX/0o3; */
    public final void A04(Map map) {
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            this.A07.put(entryA0p.getKey().toString(), entryA0p.getValue() == null ? "" : entryA0p.getValue().toString());
        }
    }

    public final String toString() {
        return A03().toString();
    }

    public C0o3(String str, String str2, String str3, String str4, String str5) {
        if (str != null && str2 != null) {
            this.A00 = System.currentTimeMillis();
            this.A05 = str;
            this.A04 = str2;
            this.A03 = str3;
            this.A02 = str4;
            this.A01 = str5;
            this.A06 = "Unknown";
            return;
        }
        throw null;
    }
}
