package com.oculus.backuptransportservice.telemetry.events.backup;

import com.oculus.backuptransportservice.telemetry.events.Event;

/* loaded from: classes.dex */
public class ClearBackupFinishedEvent extends Event {
    public static final String EVENT_TYPE = "clear_backup_finished";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
