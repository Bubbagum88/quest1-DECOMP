package com.oculus.backuptransportservice.telemetry.events.meta;

import com.oculus.backuptransportservice.telemetry.events.FailedEvent;

/* loaded from: classes.dex */
public class BackupManagerNotAvailableEvent extends FailedEvent {
    public static final String EVENT_TYPE = "backup_manager_not_available";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
