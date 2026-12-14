package androidx.core.view;

import androidx.annotation.RestrictTo;
import com.facebook.debug.log.BLog;
import com.facebook.mobileconfigservice.client_base.MobileConfigMarauderLogger;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.HashMap;

/* loaded from: classes.dex */
public final class WindowInsetsAnimationCompat {
    private MobileConfigMarauderLogger mLogger = null;

    public static abstract class Callback {

        @Retention(RetentionPolicy.SOURCE)
        @RestrictTo
        public @interface DispatchMode {
        }
    }

    public final void setMarauderLogger(MobileConfigMarauderLogger mobileConfigMarauderLogger) {
        this.mLogger = mobileConfigMarauderLogger;
    }

    public final void logApiResponse(String str, String str2, boolean z, String str3) {
        BLog.v("MobileConfigClientDataLogger", "Function name: %s params %s success %s extra %s", str, str2, Boolean.valueOf(z), str3);
        if (this.mLogger != null) {
            HashMap hashMap = new HashMap();
            hashMap.put("function_name", str);
            hashMap.put("params", str2);
            hashMap.put("success", Boolean.toString(z));
            hashMap.put("extra", str3);
            this.mLogger.logEvent("mobileconfig_service_client_data_logger", hashMap);
        }
    }
}
