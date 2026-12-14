package X;

import com.oculus.deviceconfigclient.MarauderLogger;
import com.oculus.vrshell.panels.automation.AutomationHelpers;
import java.util.HashMap;

/* renamed from: X.0Jl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02080Jl {
    public MarauderLogger A00 = null;

    public final void A01(String str, String str2, String str3, boolean z) {
        if (this.A00 != null) {
            HashMap A0j = AnonymousClass000.A0j();
            A0j.put("function_name", str);
            A0j.put("params", str2);
            A0j.put(AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS, Boolean.toString(z));
            A0j.put("extra", str3);
            this.A00.logEvent("mobileconfig_service_client_data_logger", A0j);
        }
    }

    public static void A00(C02080Jl c02080Jl, Object obj, String str, String str2, boolean z) {
        c02080Jl.A01(str, str2, obj.toString(), z);
    }
}
