package com.oculus.backuptransportservice.telemetry.events.appeligibility;

import com.oculus.backuptransportservice.telemetry.events.FailedEvent;

/* loaded from: classes.dex */
public class ServerAppEligibilityCheckFailedEvent extends FailedEvent {
    public static final String EVENT_TYPE = "app_eligibility_check_backend_failed";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
