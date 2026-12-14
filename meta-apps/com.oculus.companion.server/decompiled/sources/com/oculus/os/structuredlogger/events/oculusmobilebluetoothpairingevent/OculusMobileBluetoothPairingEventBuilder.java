package com.oculus.os.structuredlogger.events.oculusmobilebluetoothpairingevent;

import com.oculus.os.AnalyticsEvent;
import java.util.Objects;
import java.util.Optional;

/* loaded from: classes.dex */
public class OculusMobileBluetoothPairingEventBuilder {
    private OculusMobileBluetoothPairingEvent mEvent = new OculusMobileBluetoothPairingEvent();

    public OculusMobileBluetoothPairingEventBuilder setPairingVariant(Long l) {
        this.mEvent.mPairingVariant = l;
        return this;
    }

    public OculusMobileBluetoothPairingEvent event() {
        return this.mEvent;
    }

    public static Optional<AnalyticsEvent> convertToAnalyticsEvent(OculusMobileBluetoothPairingEvent oculusMobileBluetoothPairingEvent, AnalyticsEvent analyticsEvent) {
        Objects.requireNonNull(oculusMobileBluetoothPairingEvent);
        Objects.requireNonNull(oculusMobileBluetoothPairingEvent);
        Long l = oculusMobileBluetoothPairingEvent.mPairingVariant;
        if (l == null) {
            return Optional.empty();
        }
        analyticsEvent.setExtra("pairing_variant", l);
        analyticsEvent.setUslTag();
        return Optional.of(analyticsEvent);
    }
}
