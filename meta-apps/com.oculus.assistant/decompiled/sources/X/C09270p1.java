package X;

import android.content.Context;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0p1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09270p1 {
    public Context A00;

    public final void A00(Map map) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("mobileconfig_service_client_data_logger");
        Iterator A0V = AnonymousClass000.A0V(map);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            analyticsEvent.setExtra(C0S9.A0k(A0W), A0W.getValue());
        }
        UnifiedTelemetryLogger.getInstance(this.A00).reportEvent(analyticsEvent, false);
    }

    public C09270p1(Context context) {
        this.A00 = context;
    }
}
