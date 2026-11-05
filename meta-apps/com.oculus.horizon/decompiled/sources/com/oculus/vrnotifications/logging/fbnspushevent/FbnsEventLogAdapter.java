package com.oculus.vrnotifications.logging.fbnspushevent;

import com.oculus.logging.utils.Event;
import com.oculus.vrnotifications.logging.EventFillerAdapter;

/* loaded from: classes2.dex */
public class FbnsEventLogAdapter implements EventFillerAdapter<Event> {
    public Event mEvent;

    public FbnsEventLogAdapter(Event event) {
        this.mEvent = event;
    }
}
