package com.oculus.backuptransportservice.telemetry.events;

/* loaded from: classes.dex */
public class AppEligibilityFailedEvent extends FailedEvent {
    public static final String EVENT_TYPE = "app_eligibility_failed";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
