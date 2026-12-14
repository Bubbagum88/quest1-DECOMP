package com.oculus.os.structuredlogger.events.oculusmobilehidbondeventsevent;

import com.oculus.os.AnalyticsEvent;
import java.util.Objects;
import java.util.Optional;

/* loaded from: classes.dex */
public class OculusMobileHidBondEventsEventBuilder {
    private OculusMobileHidBondEventsEvent mEvent = new OculusMobileHidBondEventsEvent();

    public OculusMobileHidBondEventsEventBuilder setDeviceName(String str) {
        this.mEvent.mDeviceName = str;
        return this;
    }

    public OculusMobileHidBondEventsEventBuilder setBondSuccessful(Boolean bool) {
        this.mEvent.mBondSuccessful = bool;
        return this;
    }

    public OculusMobileHidBondEventsEventBuilder setDeviceType(String str) {
        this.mEvent.mDeviceType = str;
        return this;
    }

    public OculusMobileHidBondEventsEvent event() {
        return this.mEvent;
    }

    public static Optional<AnalyticsEvent> convertToAnalyticsEvent(OculusMobileHidBondEventsEvent oculusMobileHidBondEventsEvent, AnalyticsEvent analyticsEvent) {
        Objects.requireNonNull(oculusMobileHidBondEventsEvent);
        analyticsEvent.setExtra("device_name", oculusMobileHidBondEventsEvent.mDeviceName);
        Objects.requireNonNull(oculusMobileHidBondEventsEvent);
        analyticsEvent.setExtra("bond_successful", oculusMobileHidBondEventsEvent.mBondSuccessful);
        Objects.requireNonNull(oculusMobileHidBondEventsEvent);
        Objects.requireNonNull(oculusMobileHidBondEventsEvent);
        String str = oculusMobileHidBondEventsEvent.mDeviceType;
        if (str == null) {
            return Optional.empty();
        }
        analyticsEvent.setExtra("device_type", str);
        analyticsEvent.setUslTag();
        return Optional.of(analyticsEvent);
    }
}
