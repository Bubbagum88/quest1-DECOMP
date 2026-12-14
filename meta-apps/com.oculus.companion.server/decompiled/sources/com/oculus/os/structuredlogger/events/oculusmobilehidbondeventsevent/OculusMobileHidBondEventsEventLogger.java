package com.oculus.os.structuredlogger.events.oculusmobilehidbondeventsevent;

import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Optional;

/* loaded from: classes.dex */
public class OculusMobileHidBondEventsEventLogger {
    private UnifiedTelemetryLogger logger;

    public OculusMobileHidBondEventsEventLogger(UnifiedTelemetryLogger unifiedTelemetryLogger) {
        this.logger = unifiedTelemetryLogger;
    }

    public boolean log(OculusMobileHidBondEventsEvent oculusMobileHidBondEventsEvent, boolean z) {
        Optional<AnalyticsEvent> convertToAnalyticsEvent = OculusMobileHidBondEventsEventBuilder.convertToAnalyticsEvent(oculusMobileHidBondEventsEvent, new AnalyticsEvent("oculus_mobile_hid_bond_events"));
        if (convertToAnalyticsEvent.isPresent()) {
            this.logger.reportEvent(convertToAnalyticsEvent.get(), z);
        }
        return convertToAnalyticsEvent.isPresent();
    }
}
