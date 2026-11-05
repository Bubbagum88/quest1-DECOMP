package kotlin;

import android.text.TextUtils;
import java.io.IOException;
import java.util.Iterator;
import java.util.Map;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.09n, reason: invalid class name */
/* loaded from: classes.dex */
public class C09n implements Runnable {
    public static final String __redex_internal_original_name = "CounterAnalytics$UploadEventsTask";
    public final /* synthetic */ C0A3 A00;

    public C09n(C0A3 c0a3) {
        this.A00 = c0a3;
    }

    @Override // java.lang.Runnable
    public final void run() throws JSONException, IOException {
        C0A3 c0a3 = this.A00;
        C0A8 c0a8 = c0a3.A02;
        Map<String, C05590k5> map = c0a8.A04;
        String string = "";
        if (!map.isEmpty()) {
            JSONObject jSONObjectA05 = AnonymousClass001.A05();
            try {
                long j = c0a8.A01;
                c0a8.A01 = 1 + j;
                jSONObjectA05.put("seq", j);
                jSONObjectA05.put("time", C07850pM.A00(System.currentTimeMillis()));
                JSONArray jSONArray = new JSONArray();
                Iterator<C05590k5> it = map.values().iterator();
                while (it.hasNext()) {
                    jSONArray.put(it.next().A01());
                }
                jSONObjectA05.put("data", jSONArray);
                jSONObjectA05.put("log_type", "client_event");
                jSONObjectA05.put("app_id", "567310203415052");
                jSONObjectA05.put("app_ver", c0a8.A02);
                jSONObjectA05.put("build_num", c0a8.A03);
                jSONObjectA05.put("session_id", c0a8.A05);
                string = jSONObjectA05.toString();
            } catch (JSONException e) {
                C0Qr.A0K("CounterSession", "Failed to serialize", e);
            }
        }
        if (TextUtils.isEmpty(string)) {
            return;
        }
        int iA00 = c0a3.A01.A00(string);
        if (iA00 == 200) {
            map.clear();
            c0a8.A00 = 0;
        } else {
            Object[] objArrA08 = AnonymousClass001.A08();
            AnonymousClass000.A1G(objArrA08, iA00, 0);
            C0Qr.A0Q("CounterAnalytics", "Unsuccessful upload. response code=%d", objArrA08);
        }
    }
}
