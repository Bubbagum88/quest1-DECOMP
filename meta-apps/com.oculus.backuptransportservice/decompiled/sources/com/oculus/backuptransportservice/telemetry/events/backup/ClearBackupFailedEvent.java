package com.oculus.backuptransportservice.telemetry.events.backup;

import com.oculus.backuptransportservice.telemetry.events.FailedEvent;

/* loaded from: classes.dex */
public class ClearBackupFailedEvent extends FailedEvent {
    public static final String EVENT_TYPE = "clear_backup_failed";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
