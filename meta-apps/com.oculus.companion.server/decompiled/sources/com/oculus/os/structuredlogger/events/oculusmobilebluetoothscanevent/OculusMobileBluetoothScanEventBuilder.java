package com.oculus.os.structuredlogger.events.oculusmobilebluetoothscanevent;

import com.oculus.os.AnalyticsEvent;
import java.util.Objects;
import java.util.Optional;

/* loaded from: classes.dex */
public class OculusMobileBluetoothScanEventBuilder {
    private OculusMobileBluetoothScanEvent mEvent = new OculusMobileBluetoothScanEvent();

    public OculusMobileBluetoothScanEventBuilder setDevicesFound(SemanticTypes$TFRLNonNegativeIntegerType semanticTypes$TFRLNonNegativeIntegerType) {
        this.mEvent.mDevicesFound = semanticTypes$TFRLNonNegativeIntegerType;
        return this;
    }

    public OculusMobileBluetoothScanEvent event() {
        return this.mEvent;
    }

    public static Optional<AnalyticsEvent> convertToAnalyticsEvent(OculusMobileBluetoothScanEvent oculusMobileBluetoothScanEvent, AnalyticsEvent analyticsEvent) {
        Objects.requireNonNull(oculusMobileBluetoothScanEvent);
        Objects.requireNonNull(oculusMobileBluetoothScanEvent);
        SemanticTypes$TFRLNonNegativeIntegerType semanticTypes$TFRLNonNegativeIntegerType = oculusMobileBluetoothScanEvent.mDevicesFound;
        if (semanticTypes$TFRLNonNegativeIntegerType == null) {
            return Optional.empty();
        }
        analyticsEvent.setExtra("devices_found", semanticTypes$TFRLNonNegativeIntegerType.value());
        analyticsEvent.setUslTag();
        return Optional.of(analyticsEvent);
    }
}
