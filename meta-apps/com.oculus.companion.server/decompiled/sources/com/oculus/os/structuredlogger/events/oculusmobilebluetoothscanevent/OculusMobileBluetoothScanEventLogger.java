package com.oculus.os.structuredlogger.events.oculusmobilebluetoothscanevent;

import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Optional;

/* loaded from: classes.dex */
public class OculusMobileBluetoothScanEventLogger {
    private UnifiedTelemetryLogger logger;

    public OculusMobileBluetoothScanEventLogger(UnifiedTelemetryLogger unifiedTelemetryLogger) {
        this.logger = unifiedTelemetryLogger;
    }

    public boolean log(OculusMobileBluetoothScanEvent oculusMobileBluetoothScanEvent, boolean z) {
        Optional<AnalyticsEvent> convertToAnalyticsEvent = OculusMobileBluetoothScanEventBuilder.convertToAnalyticsEvent(oculusMobileBluetoothScanEvent, new AnalyticsEvent("oculus_mobile_bluetooth_scan"));
        if (convertToAnalyticsEvent.isPresent()) {
            this.logger.reportEvent(convertToAnalyticsEvent.get(), z);
        }
        return convertToAnalyticsEvent.isPresent();
    }
}
