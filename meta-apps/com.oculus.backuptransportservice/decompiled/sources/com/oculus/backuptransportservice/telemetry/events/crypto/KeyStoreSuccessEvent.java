package com.oculus.backuptransportservice.telemetry.events.crypto;

import com.oculus.backuptransportservice.telemetry.events.Event;

/* loaded from: classes.dex */
public class KeyStoreSuccessEvent extends Event {
    public static final String EVENT_TYPE = "key_store_success";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
