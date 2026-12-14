package com.oculus.os.structuredlogger.events.oculusmobilebluetoothpairingevent;

import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Optional;

/* loaded from: classes.dex */
public class OculusMobileBluetoothPairingEventLogger {
    private UnifiedTelemetryLogger logger;

    public OculusMobileBluetoothPairingEventLogger(UnifiedTelemetryLogger unifiedTelemetryLogger) {
        this.logger = unifiedTelemetryLogger;
    }

    public boolean log(OculusMobileBluetoothPairingEvent oculusMobileBluetoothPairingEvent, boolean z) {
        Optional<AnalyticsEvent> convertToAnalyticsEvent = OculusMobileBluetoothPairingEventBuilder.convertToAnalyticsEvent(oculusMobileBluetoothPairingEvent, new AnalyticsEvent("oculus_mobile_bluetooth_pairing"));
        if (convertToAnalyticsEvent.isPresent()) {
            this.logger.reportEvent(convertToAnalyticsEvent.get(), z);
        }
        return convertToAnalyticsEvent.isPresent();
    }
}
