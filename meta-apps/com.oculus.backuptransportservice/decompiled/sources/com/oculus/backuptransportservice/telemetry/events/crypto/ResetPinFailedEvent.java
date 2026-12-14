package com.oculus.backuptransportservice.telemetry.events.crypto;

import com.oculus.backuptransportservice.telemetry.events.FailedEvent;

/* loaded from: classes.dex */
public class ResetPinFailedEvent extends FailedEvent {
    public static final String EVENT_TYPE = "reset_pin_failed";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
