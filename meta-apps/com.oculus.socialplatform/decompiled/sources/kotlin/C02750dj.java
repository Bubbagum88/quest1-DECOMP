package kotlin;

import com.oculus.deviceconfigclient.MarauderLogger;
import java.util.HashMap;

/* renamed from: X.0dj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02750dj {
    public MarauderLogger A00 = null;

    public final void A00(String str, String str2, boolean z, String str3) {
        if (this.A00 != null) {
            HashMap A0p = AnonymousClass001.A0p();
            A0p.put("function_name", str);
            A0p.put("params", str2);
            A0p.put("success", Boolean.toString(z));
            A0p.put("extra", str3);
            this.A00.logEvent("mobileconfig_service_client_data_logger", A0p);
        }
    }
}
