package com.oculus.backuptransportservice.telemetry.events.backup;

import com.oculus.backuptransportservice.telemetry.events.FailedEvent;

/* loaded from: classes.dex */
public class InitializeDeviceFailedEvent extends FailedEvent {
    public static final String EVENT_TYPE = "initialize_device_failed";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
