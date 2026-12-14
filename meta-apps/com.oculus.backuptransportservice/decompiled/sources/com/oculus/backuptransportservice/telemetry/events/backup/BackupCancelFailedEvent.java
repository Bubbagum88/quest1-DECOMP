package com.oculus.backuptransportservice.telemetry.events.backup;

/* loaded from: classes.dex */
public class BackupCancelFailedEvent extends BackupFailedEvent {
    public static final String EVENT_TYPE = "backup_cancel_failed";

    @Override // com.oculus.backuptransportservice.telemetry.events.backup.BackupFailedEvent, com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
