package com.oculus.backuptransportservice.telemetry.events.crypto;

import com.oculus.backuptransportservice.telemetry.events.FailedEvent;

/* loaded from: classes.dex */
public class HsmFleetMigrationFailedEvent extends FailedEvent {
    public static final String EVENT_TYPE = "hsm_fleet_migration_failed";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
