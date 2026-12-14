package com.oculus.deviceconfigclient;

import X.AnonymousClass000;
import X.AnonymousClass003;
import android.content.Context;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public class MarauderLogger {
    public Context mContext;

    public final void A00(Map map) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("mobileconfig_service_client_data_logger");
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            analyticsEvent.setExtra(AnonymousClass003.A0T(A17), A17.getValue());
        }
        UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(analyticsEvent, false);
    }

    public MarauderLogger(Context context) {
        this.mContext = context;
    }
}
