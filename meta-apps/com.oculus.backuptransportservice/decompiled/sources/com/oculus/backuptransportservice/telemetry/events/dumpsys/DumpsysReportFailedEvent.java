package com.oculus.backuptransportservice.telemetry.events.dumpsys;

import com.oculus.backuptransportservice.telemetry.events.FailedEvent;

/* loaded from: classes.dex */
public class DumpsysReportFailedEvent extends FailedEvent {
    public static final String EVENT_TYPE = "dumpsys_report_failed";

    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public String getEventType() {
        return EVENT_TYPE;
    }
}
