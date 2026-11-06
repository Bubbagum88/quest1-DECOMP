package X;

import android.content.Context;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0sZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18320sZ implements InterfaceC18340sb {
    @Override // X.InterfaceC18340sb
    public final JSONObject A5B(Context context, Map<String, ? extends JSONObject> map) throws JSONException {
        JSONObject jSONObject;
        Object obj;
        if (map == null || (jSONObject = map.get("six")) == null || (obj = jSONObject.get("sct")) == null) {
            return new JSONObject();
        }
        JSONObject jSONObjectPut = new JSONObject().put("val", obj);
        C12060fs.A0L(jSONObjectPut);
        return jSONObjectPut;
    }

    @Override // X.InterfaceC18340sb
    public final String A9m() {
        return "sct";
    }
}
