package com.facebook.mobileconfigservice.client_base;

import com.facebook.debug.log.BLog;
import com.oculus.vrshell.panels.automation.AutomationHelpers;
import java.util.HashMap;

/* loaded from: classes.dex */
public class MobileConfigClientDataLogger {
    private MobileConfigMarauderLogger mLogger = null;

    public void setMarauderLogger(MobileConfigMarauderLogger mobileConfigMarauderLogger) {
        this.mLogger = mobileConfigMarauderLogger;
    }

    public void logApiResponse(String str, String str2, boolean z, String str3) {
        BLog.v("MobileConfigClientDataLogger", "Function name: %s params %s success %s extra %s", str, str2, Boolean.valueOf(z), str3);
        if (this.mLogger != null) {
            HashMap map = new HashMap();
            map.put("function_name", str);
            map.put("params", str2);
            map.put(AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS, Boolean.toString(z));
            map.put("extra", str3);
            this.mLogger.logEvent("mobileconfig_service_client_data_logger", map);
        }
    }
}
