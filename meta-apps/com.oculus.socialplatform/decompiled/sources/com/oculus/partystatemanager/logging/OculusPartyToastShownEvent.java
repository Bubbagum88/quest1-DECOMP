package com.oculus.partystatemanager.logging;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.partystatemanager.logging.PartyEventFields;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OculusPartyToastShownEvent extends PartyEvent {
    public String mFbid;
    public String mNdid;
    public String mNotifType;
    public String mPackage;
    public String mPartyId;
    public String mUuid;
    public boolean mWasHandled;

    @Override // com.oculus.partystatemanager.logging.PartyEvent
    public void addExtras(Event event) {
        event.addExtra("party_id", this.mPartyId);
        event.addExtra(PartyEventFields.APP_PACKAGE, this.mPackage);
        event.addExtra("notif_type", this.mNotifType);
        event.addExtra(PartyEventFields.FBID, this.mFbid);
        event.addExtra(PartyEventFields.NDID, this.mNdid);
        event.addExtra("uuid", this.mUuid);
        event.addExtra(PartyEventFields.WAS_HANDLED, this.mWasHandled);
    }

    @Override // com.oculus.partystatemanager.logging.PartyEvent
    public String getEventName() {
        return PartyEventFields.EventName.TOAST_SHOWN.value;
    }

    public OculusPartyToastShownEvent(EventManager eventManager, String str, String str2, String str3, String str4, String str5, String str6, boolean z) {
        super(eventManager);
        this.mPartyId = str;
        this.mNotifType = str2;
        this.mPackage = str3;
        this.mFbid = str4;
        this.mNdid = str5;
        this.mUuid = str6;
        this.mWasHandled = z;
    }
}
