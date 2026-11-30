package com.facebook.mobileconfigservice.client_base;

import com.facebook.debug.log.BLog;
import java.util.HashMap;

/* loaded from: classes.dex */
public final class MobileConfigClientDataLogger {
    public MobileConfigMarauderLogger mLogger = null;

    public final void logApiResponse(String str, String str2, boolean z, String str3) {
        BLog.v("MobileConfigClientDataLogger", "Function name: %s params %s success %s extra %s", str, str2, Boolean.valueOf(z), str3);
        if (this.mLogger != null) {
            HashMap map = new HashMap();
            map.put("function_name", str);
            map.put("params", str2);
            map.put("success", Boolean.toString(z));
            map.put("extra", str3);
            this.mLogger.logEvent("mobileconfig_service_client_data_logger", map);
        }
    }
}
