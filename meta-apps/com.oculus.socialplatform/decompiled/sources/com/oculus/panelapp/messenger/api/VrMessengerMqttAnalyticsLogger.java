package com.oculus.panelapp.messenger.api;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C08321ow;
import kotlin.InterfaceC08331ox;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class VrMessengerMqttAnalyticsLogger implements InterfaceC08331ox {
    public static final String ANALYTICS_EVENT_NAME = "vr_messenger_mqtt_event";
    public final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    @Override // kotlin.InterfaceC08331ox
    public void reportEvent(C08321ow c08321ow) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(ANALYTICS_EVENT_NAME);
        Iterator A0t = AnonymousClass001.A0t(c08321ow.A03);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            analyticsEvent.setExtra(C03K.A05("mqtt_event_", AnonymousClass001.A0f(A0w)), A0w.getValue());
        }
        analyticsEvent.setExtra("mqtt_event_name", c08321ow.A02);
        analyticsEvent.setExtra("mqtt_event_time", Long.valueOf(c08321ow.A00));
        analyticsEvent.setExtra("mqtt_event_module_name", c08321ow.A01);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, true);
    }

    public VrMessengerMqttAnalyticsLogger(UnifiedTelemetryLogger unifiedTelemetryLogger) {
        this.mUnifiedTelemetryLogger = unifiedTelemetryLogger;
    }
}
