package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0RI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RI extends C0o3 {
    public long A00;
    public long A01;
    public long A02;
    public long A03;
    public long A04;

    @Nullable
    public String A05;

    @Nullable
    public String A06;
    public String A07;
    public boolean A08;
    public boolean A09;

    @Override // kotlin.C0o3
    public final C0o3 A02(String str) {
        return this;
    }

    public C0RI(String str, String str2, String str3, String str4, String str5) {
        super("fbns_push_service_lifecycle", str2, str3, str4, str5);
        this.A07 = str;
    }

    @Override // kotlin.C0o3
    public final JSONObject A03() throws JSONException {
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        try {
            C0o3.A00(this, jSONObjectA05);
            JSONObject jSONObjectA052 = AnonymousClass001.A05();
            jSONObjectA052.put("event", this.A07);
            jSONObjectA052.put("exc", this.A06);
            jSONObjectA052.put("actn", this.A05);
            jSONObjectA052.put("ctnr", super.A04);
            jSONObjectA052.put("scn_on", this.A09);
            jSONObjectA052.put("s_boot", this.A00);
            jSONObjectA052.put("s_mqtt", this.A01);
            jSONObjectA052.put("s_net", this.A02);
            jSONObjectA052.put("s_scn", this.A03);
            jSONObjectA052.put("s_svc", this.A04);
            C0o3.A01(this, jSONObjectA052, this.A08);
            jSONObjectA05.put("extra", jSONObjectA052);
            return jSONObjectA05;
        } catch (JSONException e) {
            C0Qr.A0K("FbnsServiceLifecycleEvent", "Failed to serialize", e);
            return jSONObjectA05;
        }
    }
}
