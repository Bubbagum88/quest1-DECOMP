package com.oculus.panelapp.anytimeui.bar.social;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SocialLogger {
    private static final String ERROR_EVENT = "auiv2_people_tablet_error";
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public SocialLogger(Context context) {
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    public void logError(Context context, String str, String str2, String str3) {
        Log.e(str2, str3);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("auiv2_people_tablet_error");
        analyticsEvent.setExtra("action", str);
        analyticsEvent.setExtra("source", str2);
        analyticsEvent.setExtra("error_message", str3);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }
}
