package com.oculus.backuptransportservice.telemetry.events;

/* loaded from: classes.dex */
public class AuthorizationFailedEvent extends FailedEvent {
    public static final String EVENT_TYPE = "auth_failed";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
