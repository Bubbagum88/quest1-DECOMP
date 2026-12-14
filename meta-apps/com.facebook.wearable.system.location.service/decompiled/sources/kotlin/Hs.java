package kotlin;

import android.content.Context;
import com.facebook.quicklog.QPLConfigConstants;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u000e\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\t"}, d2 = {"Lcom/facebook/wearable/system/location/service/vros/analytics/AnalyticsLogger;", "", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "log", "", "event", "Lcom/facebook/location/platform/analytics/events/WifiScanEvent;", "fbandroid.java.com.facebook.wearable.system.location.service.vros.analytics.analytics"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* loaded from: classes.dex */
public final class Hs {

    @NotNull
    public final Context A00;

    public final void A00(@NotNull BE be) {
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(this.A00);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("vros_location_sdk_wifi");
        Long l = be.A02;
        if (l != null) {
            analyticsEvent.setExtra("scan_ap_count", Long.valueOf(l.longValue()));
        }
        Boolean bool = be.A00;
        if (bool != null) {
            analyticsEvent.setExtra("is_connected", bool);
        }
        Long l2 = be.A04;
        if (l2 != null) {
            analyticsEvent.setExtra("latency_ms", Long.valueOf(l2.longValue()));
        }
        Boolean bool2 = be.A01;
        if (bool2 != null) {
            analyticsEvent.setExtra("is_first_scan_after_boot", bool2);
        }
        Long l3 = be.A03;
        if (l3 != null) {
            analyticsEvent.setExtra("first_scan_after_boot_timestamp_ms", Long.valueOf(l3.longValue()));
        }
        analyticsEvent.setExtra("is_error", Boolean.valueOf(be.A05));
        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public Hs(@NotNull Context context) {
        this.A00 = context;
    }
}
