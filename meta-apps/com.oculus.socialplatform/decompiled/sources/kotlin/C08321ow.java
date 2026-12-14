package kotlin;

import com.facebook.annotations.OkToExtend;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.provider.OculusContent;
import java.util.Iterator;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

@OkToExtend
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1ow, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08321ow {
    public final String A01;
    public final String A02;
    public final Map<String, String> A03 = AnonymousClass001.A0p();
    public final long A00 = System.currentTimeMillis();

    public C08321ow(String str, String str2) {
        this.A02 = str;
        this.A01 = str2;
    }

    public final String toString() {
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put("name", this.A02);
            A11.put("time", C1Ge.A0m("%.3f", new Object[]{Double.valueOf(this.A00 / 1000.0d)}));
            A11.put(OculusContent.Profile.LOCALE, "Unknown");
            A11.put("d_model", "Unknown");
            A11.put("d_manuf", "Unknown");
            A11.put("net_type", "Unknown");
            A11.putOpt("module", this.A01);
            Map<String, String> map = this.A03;
            if (!map.isEmpty()) {
                JSONObject A112 = C1Gd.A11();
                Iterator A0t = AnonymousClass001.A0t(map);
                while (A0t.hasNext()) {
                    Map.Entry A0w = AnonymousClass001.A0w(A0t);
                    A112.put(AnonymousClass001.A0f(A0w), A0w.getValue());
                }
                A11.put("extra", A112);
            }
        } catch (JSONException e) {
            C0P1.A07("AnalyticsEvent", "Failed to serialize", e);
        }
        return A11.toString();
    }
}
