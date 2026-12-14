package com.oculus.backuptransportservice.telemetry.events.meta;

import com.oculus.backuptransportservice.telemetry.events.Event;

/* loaded from: classes.dex */
public class UserOptinCheckEvent extends Event {
    public static final String EVENT_TYPE = "user_optin_check";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
