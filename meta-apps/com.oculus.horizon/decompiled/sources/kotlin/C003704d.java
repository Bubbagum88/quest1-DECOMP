package kotlin;

import java.util.Iterator;
import java.util.List;
import java.util.UUID;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.04d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C003704d {
    public long A01;
    public InterfaceC03340bi<String> A02;
    public String A03;
    public String A04;
    public String A05;
    public String A06;
    public UUID A08;
    public List<C0o3> A07 = AnonymousClass000.A0k(50);
    public int A00 = 0;

    public final String toString() throws JSONException {
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        try {
            jSONObjectA05.put("seq", this.A00);
            jSONObjectA05.put("time", C07850pM.A00(this.A01));
            jSONObjectA05.putOpt("app_id", this.A03);
            jSONObjectA05.putOpt("app_ver", this.A04);
            jSONObjectA05.putOpt("build_num", this.A05);
            jSONObjectA05.putOpt("device_id", this.A02.get());
            jSONObjectA05.putOpt("session_id", this.A08);
            jSONObjectA05.putOpt("uid", this.A06);
            List<C0o3> list = this.A07;
            JSONArray jSONArray = new JSONArray();
            Iterator<C0o3> it = list.iterator();
            while (it.hasNext()) {
                jSONArray.put(it.next().A03());
            }
            jSONObjectA05.put("data", jSONArray);
            jSONObjectA05.put("log_type", "client_event");
            return jSONObjectA05.toString();
        } catch (JSONException e) {
            C0Qr.A0K("AnalyticsSession", "Failed to serialize", e);
            return "";
        }
    }
}
