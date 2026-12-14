package X;

import java.util.HashMap;
import org.json.JSONArray;
import org.json.JSONObject;

/* renamed from: X.0eI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05510eI {
    public static final C06650hA A01 = new C06650hA(0, 0, 0, Integer.MAX_VALUE);
    public final C06610gw A00;

    public C05510eI() {
        JSONObject jSONObject = new JSONObject(C05420dw.A00.A00.getString("levelup_guardrails", "{\"guardrails\":[]}"));
        HashMap A0T = AnonymousClass000.A0T();
        if (!jSONObject.isNull("guardrails")) {
            JSONArray jSONArray = jSONObject.getJSONArray("guardrails");
            int length = jSONArray.length() - 1;
            if (length >= 0) {
                int i = 0;
                while (true) {
                    JSONObject jSONObject2 = jSONArray.getJSONObject(i);
                    C06650hA c06650hA = new C06650hA(jSONObject2.optInt("totalNumTips", 0), jSONObject2.optInt("totalNumTipsPerAction", 0), jSONObject2.optInt("totalNumTipsPerDay", 0), jSONObject2.optInt("timeSpanBetweenTipsInMinutes", Integer.MAX_VALUE));
                    String string = jSONObject2.getString("useCaseName");
                    C02940Rv.A03(string);
                    A0T.put(string, c06650hA);
                    if (i == length) {
                        break;
                    } else {
                        i++;
                    }
                }
            }
        }
        C06610gw c06610gw = new C06610gw(A0T);
        C0LX.A0D(c06610gw.toString(), "ContextualTipsGuardrailsManager", "Guardrails from mobile config: %s");
        this.A00 = c06610gw;
    }
}
