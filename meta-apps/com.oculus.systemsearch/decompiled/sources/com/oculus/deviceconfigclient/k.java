package com.oculus.deviceconfigclient;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class k implements com.facebook.g.a.g {
    private Context a;

    public k(Context context) {
        this.a = context;
    }

    @Override // com.facebook.g.a.g
    public final void a(String str, Map map) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
        for (Map.Entry entry : map.entrySet()) {
            analyticsEvent.setExtra((String) entry.getKey(), entry.getValue());
        }
        UnifiedTelemetryLogger.getInstance(this.a).reportEvent(analyticsEvent, false);
    }
}
