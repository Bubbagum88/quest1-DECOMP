package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0oQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0oQ {
    public int A00;
    public String A01 = "";
    public String A02 = "";
    public String A03 = "";
    public String A04 = "";
    public String A05 = "";

    public final String toString() throws JSONException {
        try {
            JSONObject jSONObjectA05 = AnonymousClass001.A05();
            jSONObjectA05.putOpt("ck", this.A01);
            jSONObjectA05.putOpt("cs", this.A02);
            jSONObjectA05.putOpt("di", this.A03);
            jSONObjectA05.putOpt("ds", this.A04);
            jSONObjectA05.put("sr", this.A00);
            jSONObjectA05.putOpt("rc", this.A05);
            return jSONObjectA05.toString();
        } catch (JSONException e) {
            C0Qr.A0K("ConnAckPayload", "failed to serialize", e);
            return "";
        }
    }
}
