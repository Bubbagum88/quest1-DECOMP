package com.oculus.backuptransportservice.telemetry.events.crypto;

import com.oculus.backuptransportservice.telemetry.events.Event;

/* loaded from: classes.dex */
public class EncryptionStartedEvent extends Event {
    public static final String EVENT_TYPE = "encryption_started";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
