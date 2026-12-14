package com.oculus.backuptransportservice.telemetry.events.crypto;

import com.oculus.backuptransportservice.telemetry.events.FailedEvent;

/* loaded from: classes.dex */
public class RegisterOrRestoreKeypairFailedEvent extends FailedEvent {
    public static final String EVENT_TYPE = "register_or_restore_keypair_failed";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
