package com.facebook.g.a;

import java.util.HashMap;

/* loaded from: classes.dex */
public final class f {
    public g a = null;

    public final void a(String str, String str2, boolean z, String str3) {
        com.facebook.c.a.b.a("MobileConfigClientDataLogger", "Function name: %s params %s success %s extra %s", str, str2, Boolean.valueOf(z), str3);
        if (this.a != null) {
            HashMap hashMap = new HashMap();
            hashMap.put("function_name", str);
            hashMap.put("params", str2);
            hashMap.put("success", Boolean.toString(z));
            hashMap.put("extra", str3);
            this.a.a("mobileconfig_service_client_data_logger", hashMap);
        }
    }
}
