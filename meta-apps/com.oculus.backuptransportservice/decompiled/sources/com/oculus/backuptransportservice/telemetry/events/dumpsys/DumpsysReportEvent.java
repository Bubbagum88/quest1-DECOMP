package com.oculus.backuptransportservice.telemetry.events.dumpsys;

import com.oculus.backuptransportservice.telemetry.events.Event;

/* loaded from: classes.dex */
public class DumpsysReportEvent extends Event {
    public static final String EVENT_TYPE = "dumpsys_report";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
