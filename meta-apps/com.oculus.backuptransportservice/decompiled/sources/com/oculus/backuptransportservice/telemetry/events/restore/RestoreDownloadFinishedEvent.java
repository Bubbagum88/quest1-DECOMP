package com.oculus.backuptransportservice.telemetry.events.restore;

import com.oculus.backuptransportservice.telemetry.events.Event;

/* loaded from: classes.dex */
public class RestoreDownloadFinishedEvent extends Event {
    public static final String EVENT_TYPE = "restore_download_finished";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
