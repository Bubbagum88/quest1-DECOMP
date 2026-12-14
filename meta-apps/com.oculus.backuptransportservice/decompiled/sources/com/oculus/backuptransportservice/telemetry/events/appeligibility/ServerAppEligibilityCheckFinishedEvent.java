package com.oculus.backuptransportservice.telemetry.events.appeligibility;

import com.oculus.backuptransportservice.telemetry.events.Event;

/* loaded from: classes.dex */
public class ServerAppEligibilityCheckFinishedEvent extends Event {
    public static final String EVENT_TYPE = "app_eligibility_check_backend_finished";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
