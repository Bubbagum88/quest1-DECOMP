package com.oculus.assistant.learning.log;

import X.C09740po;
import X.C0LX;
import X.C0t6;
import X.C10070qg;
import android.content.Context;
import java.util.Map;

/* loaded from: classes2.dex */
public final class FederatedEventLogger {
    public static void A00(Context context, Boolean bool, String str, String str2, Map map) {
        if (!C0t6.A00(str)) {
            C0LX.A0B(str2, str, "com.oculus.assistant.learning.log.FederatedEventLogger", "Not logging event %s, executor name: %s");
            return;
        }
        C0LX.A0D(str2, "com.oculus.assistant.learning.log.FederatedEventLogger", "Logging event %s");
        C09740po.A00.logAssistantFederatedAnalyticsEvent(str2, C10070qg.A00(context), bool, map);
    }
}
