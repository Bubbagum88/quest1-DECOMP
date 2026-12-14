package com.oculus.backuptransportservice.telemetry.events.crypto;

import com.oculus.backuptransportservice.telemetry.events.Event;

/* loaded from: classes.dex */
public class CustomPinExistenceCheckFinishedEvent extends Event {
    public static final String EVENT_TYPE = "custom_pin_existence_check_finished";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
