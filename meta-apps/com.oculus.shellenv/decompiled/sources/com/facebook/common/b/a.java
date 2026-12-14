package com.facebook.common.b;

import com.facebook.b.a.f;
import java.util.HashMap;

/* loaded from: classes.dex */
public class a {

    /* renamed from: a, reason: collision with root package name */
    private f f16a = null;

    static {
        b.a();
    }

    public void a(f fVar) {
        this.f16a = fVar;
    }

    public void a(String str, String str2, boolean z, String str3) {
        com.facebook.a.a.b.a("MobileConfigClientDataLogger", "Function name: %s params %s success %s extra %s", str, str2, Boolean.valueOf(z), str3);
        if (this.f16a != null) {
            HashMap hashMap = new HashMap();
            hashMap.put("function_name", str);
            hashMap.put("params", str2);
            hashMap.put("success", Boolean.toString(z));
            hashMap.put("extra", str3);
            this.f16a.a("mobileconfig_service_client_data_logger", hashMap);
        }
    }
}
