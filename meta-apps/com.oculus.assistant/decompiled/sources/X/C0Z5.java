package X;

import android.app.Application;
import com.oculus.assistant.R;
import org.json.JSONArray;
import org.json.JSONObject;

/* renamed from: X.0Z5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0Z5 {
    public final JSONArray A00;
    public final JSONObject A01;

    public C0Z5() {
        this.A01 = C0SA.A0W();
        this.A00 = new JSONArray();
    }

    public final void A00(int i) {
        Application A06 = C0S9.A06();
        String resourceEntryName = A06.getResources().getResourceEntryName(i);
        String resourceTypeName = A06.getResources().getResourceTypeName(i);
        String resourceEntryName2 = A06.getResources().getResourceEntryName(R.id.icon);
        C02940Rv.A03(resourceEntryName2);
        JSONArray jSONArray = this.A00;
        JSONObject A0W = C0SA.A0W();
        A0W.put("view_id", resourceEntryName2);
        A0W.put("method_name", "setImageResource");
        if (resourceTypeName != null) {
            A0W.put("method_value_type", resourceTypeName);
        }
        if (resourceEntryName != null) {
            A0W.put("method_value", resourceEntryName);
        }
        jSONArray.put(A0W);
    }

    public final void A01(Object obj, String str, int i) {
        String resourceEntryName = C0S9.A06().getResources().getResourceEntryName(i);
        C02940Rv.A03(resourceEntryName);
        JSONArray jSONArray = this.A00;
        JSONObject A0W = C0SA.A0W();
        A0W.put("view_id", resourceEntryName);
        A0W.put("method_name", str);
        if (obj != null) {
            A0W.put("method_value", obj);
        }
        jSONArray.put(A0W);
    }

    public C0Z5(int i) {
        this();
        this.A01.put("layout_name", C0S9.A06().getResources().getResourceEntryName(i));
    }
}
