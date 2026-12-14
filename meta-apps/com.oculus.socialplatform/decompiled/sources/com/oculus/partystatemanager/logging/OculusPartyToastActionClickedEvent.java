package com.oculus.partystatemanager.logging;

import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.partystatemanager.logging.PartyEventFields;

/* loaded from: classes2.dex */
public class OculusPartyToastActionClickedEvent extends PartyEvent {
    public String mAction;
    public String mPackage;
    public String mPartyId;

    @Override // com.oculus.partystatemanager.logging.PartyEvent
    public void addExtras(Event event) {
        event.addExtra("party_id", this.mPartyId);
        event.addExtra(PartyEventFields.APP_PACKAGE, this.mPackage);
        event.addExtra("action", this.mAction);
    }

    @Override // com.oculus.partystatemanager.logging.PartyEvent
    public String getEventName() {
        return PartyEventFields.EventName.TOAST_ACTION_CLICKED.value;
    }

    public OculusPartyToastActionClickedEvent(EventManager eventManager, String str, String str2, String str3) {
        super(eventManager);
        this.mPartyId = str;
        this.mPackage = str2;
        this.mAction = str3;
    }
}
