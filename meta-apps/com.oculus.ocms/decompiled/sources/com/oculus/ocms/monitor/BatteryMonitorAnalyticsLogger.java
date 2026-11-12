package com.oculus.ocms.monitor;

import android.content.Context;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0005\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0006\u0010\u0005\u001a\u00020\u0006J\u0016\u0010\u0007\u001a\u00020\u00062\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u0006J)\u0010\u000b\u001a\u00020\f\"\u0004\b\u0000\u0010\r2\u0006\u0010\n\u001a\u00020\u00062\u0006\u0010\u000e\u001a\u00020\u00042\u0006\u0010\u000f\u001a\u0002H\r¢\u0006\u0002\u0010\u0010R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006\u0011"}, d2 = {"Lcom/oculus/ocms/monitor/BatteryMonitorAnalyticsLogger;", "", "()V", "EVENT_NAME", "", "createEvent", "Lcom/oculus/os/AnalyticsEvent;", "reportEvent", "context", "Landroid/content/Context;", "event", "setExtra", "", "T", "key", "value", "(Lcom/oculus/os/AnalyticsEvent;Ljava/lang/String;Ljava/lang/Object;)V", "fbandroid.java.com.oculus.ocms.monitor.monitor"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class BatteryMonitorAnalyticsLogger {

    @NotNull
    public static final String EVENT_NAME = "vr_battery_hmd_status_update";

    @NotNull
    public static final BatteryMonitorAnalyticsLogger INSTANCE = new BatteryMonitorAnalyticsLogger();

    @NotNull
    public static final void A01(@NotNull Context context, @NotNull AnalyticsEvent analyticsEvent) {
        UnifiedTelemetryLogger.getInstance(context).reportEvent(analyticsEvent, false);
    }

    @NotNull
    public static final AnalyticsEvent A00() {
        return new AnalyticsEvent(EVENT_NAME);
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Lcom/oculus/os/AnalyticsEvent;Ljava/lang/String;TT;)V */
    public static final void A02(@NotNull AnalyticsEvent analyticsEvent, @NotNull Object obj, String str) {
        analyticsEvent.setExtra(str, obj);
    }
}
