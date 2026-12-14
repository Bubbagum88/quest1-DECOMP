package kotlin;

import java.util.HashMap;

/* renamed from: X.4P, reason: invalid class name */
/* loaded from: classes.dex */
public final class C4P {
    public C4N A00 = null;

    public final void A00(String str, String str2, String str3, boolean z) {
        if (this.A00 != null) {
            HashMap hashMap = new HashMap();
            hashMap.put("function_name", str);
            hashMap.put("params", str2);
            hashMap.put("success", Boolean.toString(z));
            hashMap.put("extra", str3);
            this.A00.A1M("mobileconfig_service_client_data_logger", hashMap);
        }
    }
}
