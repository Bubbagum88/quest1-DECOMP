package com.oculus.partystatemanager.logging;

import android.annotation.TargetApi;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import java.time.Instant;

@TargetApi(26)
/* loaded from: classes2.dex */
public abstract class PartyEvent {
    public EventManager mEventManager;

    public abstract void addExtras(Event event);

    public abstract String getEventName();

    public void log() {
        Event createEvent = this.mEventManager.createEvent(getEventName());
        createEvent.addExtra(PartyEventFields.CLIENT_TIME, Instant.now().getEpochSecond());
        addExtras(createEvent);
        createEvent.logAndRelease();
    }

    public PartyEvent(EventManager eventManager) {
        this.mEventManager = eventManager;
    }
}
