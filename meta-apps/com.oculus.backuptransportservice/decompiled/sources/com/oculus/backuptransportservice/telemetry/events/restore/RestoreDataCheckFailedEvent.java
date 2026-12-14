package com.oculus.backuptransportservice.telemetry.events.restore;

import com.oculus.backuptransportservice.telemetry.events.FailedEvent;

/* loaded from: classes.dex */
public class RestoreDataCheckFailedEvent extends FailedEvent {
    public static final String EVENT_TYPE = "restore_data_check_failed";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
