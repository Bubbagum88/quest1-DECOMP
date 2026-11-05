package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0mu, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0mu {
    public String A01 = "";
    public String A02 = "";
    public String A03 = "";
    public Long A00 = 0L;
    public boolean A04 = false;

    public static C0mu A00(String str) throws JSONException {
        C0mu c0mu = new C0mu();
        if (str != null) {
            JSONObject jSONObject = new JSONObject(str);
            c0mu.A01 = jSONObject.optString("app_id");
            c0mu.A02 = jSONObject.optString("pkg_name");
            c0mu.A03 = jSONObject.optString("token");
            c0mu.A00 = Long.valueOf(jSONObject.optLong("time"));
            c0mu.A04 = jSONObject.optBoolean("invalid");
        }
        return c0mu;
    }

    public final String A01() throws JSONException {
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        jSONObjectA05.putOpt("app_id", this.A01);
        jSONObjectA05.putOpt("pkg_name", this.A02);
        jSONObjectA05.putOpt("token", this.A03);
        jSONObjectA05.putOpt("time", this.A00);
        jSONObjectA05.putOpt("invalid", Boolean.valueOf(this.A04));
        return jSONObjectA05.toString();
    }
}
