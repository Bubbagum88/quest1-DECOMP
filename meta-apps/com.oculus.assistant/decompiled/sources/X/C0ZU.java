package X;

import java.util.List;
import org.json.JSONArray;
import org.json.JSONObject;

/* renamed from: X.0ZU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0ZU extends C0VQ {
    public final List A00;
    public final /* synthetic */ C0ZT A01;
    public final /* synthetic */ JSONObject A02;

    @Override // X.C0VQ
    public final String getDialogType() {
        return "multisuggestion-dialog";
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public C0ZU(C0ZT c0zt, JSONObject jSONObject) {
        this();
        this.A01 = c0zt;
        this.A02 = jSONObject;
    }

    @Override // X.C0VQ
    public final JSONObject getJson() {
        JSONObject json = super.getJson();
        JSONArray jSONArray = new JSONArray();
        for (C0Zb c0Zb : this.A00) {
            JSONObject A0W = C0SA.A0W();
            JSONArray jSONArray2 = new JSONArray();
            for (C03600Zg c03600Zg : c0Zb.A01) {
                JSONObject A0W2 = C0SA.A0W();
                A0W2.put("label", c03600Zg.A00);
                jSONArray2.put(A0W2);
            }
            A0W.put("header", c0Zb.A00);
            A0W.put("items", jSONArray2);
            jSONArray.put(A0W);
        }
        json.put("sections", jSONArray);
        JSONObject jSONObject = this.A02;
        if (jSONObject.getJSONArray("data").length() > 0) {
            json.put("sections", jSONObject.get("data"));
            return json;
        }
        C0LX.A0J("HelpTriggerCallback", "No help data was received. Falling back to static help data.");
        return json;
    }

    public C0ZU() {
        this.A00 = AnonymousClass000.A0R();
    }
}
