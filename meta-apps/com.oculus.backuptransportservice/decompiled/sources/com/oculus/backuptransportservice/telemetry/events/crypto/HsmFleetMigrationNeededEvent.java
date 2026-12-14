package com.oculus.backuptransportservice.telemetry.events.crypto;

import com.oculus.backuptransportservice.telemetry.events.Event;

/* loaded from: classes.dex */
public class HsmFleetMigrationNeededEvent extends Event {
    public static final String EVENT_TYPE = "hsm_fleet_migration_needed";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
