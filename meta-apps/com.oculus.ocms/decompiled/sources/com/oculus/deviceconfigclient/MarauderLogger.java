package com.oculus.deviceconfigclient;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MarauderLogger {
    public Context mContext;

    public final void A00(Map map) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("mobileconfig_service_client_data_logger");
        Iterator itA0g = AnonymousClass000.A0g(map);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            analyticsEvent.setExtra(C04780kz.A0v(entryA0h), entryA0h.getValue());
        }
        UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(analyticsEvent, false);
    }

    public MarauderLogger(Context context) {
        this.mContext = context;
    }
}
