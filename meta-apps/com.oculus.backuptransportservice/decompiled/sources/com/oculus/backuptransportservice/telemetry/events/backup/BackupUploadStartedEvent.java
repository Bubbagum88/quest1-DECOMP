package com.oculus.backuptransportservice.telemetry.events.backup;

import com.oculus.backuptransportservice.telemetry.events.Event;

/* loaded from: classes.dex */
public class BackupUploadStartedEvent extends Event {
    public static final String EVENT_TYPE = "backup_upload_started";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
