package com.oculus.deviceconfigclient;

import X.AnonymousClass000;
import android.content.Context;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public class MarauderLogger {
    public Context mContext;

    public void logEvent(String str, Map map) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
        Iterator A0o = AnonymousClass000.A0o(map);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            analyticsEvent.setExtra(AnonymousClass000.A0U(A0p), A0p.getValue());
        }
        UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(analyticsEvent, false);
    }

    public MarauderLogger(Context context) {
        this.mContext = context;
    }
}
