package com.oculus.backuptransportservice.telemetry.events.meta;

import com.oculus.backuptransportservice.telemetry.events.FailedEvent;

/* loaded from: classes.dex */
public class IllegalStateDetectedEvent extends FailedEvent {
    public static final String EVENT_TYPE = "illegal_state_detected";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
