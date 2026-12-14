package com.oculus.partystatemanager.logging;

import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.partystatemanager.logging.PartyEventFields;

/* loaded from: classes2.dex */
public class OculusPartyExternalVoipConnectionEvent extends PartyEvent {
    public long mExternalVoipConnectionId;
    public String mPartyId;

    @Override // com.oculus.partystatemanager.logging.PartyEvent
    public void addExtras(Event event) {
        event.addExtra("party_id", this.mPartyId);
        event.addExtra(PartyEventFields.EXTERNAL_VOIP_CONNECTION_ID, this.mExternalVoipConnectionId);
    }

    @Override // com.oculus.partystatemanager.logging.PartyEvent
    public String getEventName() {
        return PartyEventFields.EventName.EXTERNAL_VOIP_CONNECTION_CHANGED.value;
    }

    public OculusPartyExternalVoipConnectionEvent(EventManager eventManager, String str, long j) {
        super(eventManager);
        this.mPartyId = str;
        this.mExternalVoipConnectionId = j;
    }
}
