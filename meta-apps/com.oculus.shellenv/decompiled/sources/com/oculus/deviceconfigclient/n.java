package com.oculus.deviceconfigclient;

import android.content.Context;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Map;

/* loaded from: classes.dex */
public final class n implements com.facebook.b.a.f {

    /* renamed from: a, reason: collision with root package name */
    private Context f114a;

    public n(Context context) {
        this.f114a = context;
    }

    @Override // com.facebook.b.a.f
    public final void a(String str, Map map) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
        for (Map.Entry entry : map.entrySet()) {
            analyticsEvent.setExtra((String) entry.getKey(), (String) entry.getValue());
        }
        UnifiedTelemetryLogger.getInstance(this.f114a).reportEvent(analyticsEvent, false);
    }
}
