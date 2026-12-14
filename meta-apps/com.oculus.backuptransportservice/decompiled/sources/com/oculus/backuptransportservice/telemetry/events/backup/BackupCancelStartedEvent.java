package com.oculus.backuptransportservice.telemetry.events.backup;

import com.oculus.backuptransportservice.telemetry.events.CancelledEvent;

/* loaded from: classes.dex */
public class BackupCancelStartedEvent extends CancelledEvent {
    public static final String EVENT_TYPE = "backup_cancel_started";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
