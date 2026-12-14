package com.oculus.partystatemanager.logging;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.partystatemanager.logging.PartyEventFields;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OculusPartyNotifEvent extends PartyEvent {
    public String mFbid;
    public String mNdid;
    public String mNotifType;
    public String mPackage;
    public String mPartyId;

    @Nullable
    public String mReason;
    public String mSenderId;
    public String mUuid;
    public boolean mWasHandled;

    @Override // com.oculus.partystatemanager.logging.PartyEvent
    public void addExtras(Event event) {
        event.addExtra("party_id", this.mPartyId);
        event.addExtra(PartyEventFields.APP_PACKAGE, this.mPackage);
        event.addExtra("notif_type", this.mNotifType);
        event.addExtra("sender_id", this.mSenderId);
        event.addExtra(PartyEventFields.FBID, this.mFbid);
        event.addExtra(PartyEventFields.NDID, this.mNdid);
        event.addExtra("uuid", this.mUuid);
        event.addExtra(PartyEventFields.WAS_HANDLED, this.mWasHandled);
        String str = this.mReason;
        if (str != null) {
            event.addExtra(PartyEventFields.REASON, str);
        }
    }

    @Override // com.oculus.partystatemanager.logging.PartyEvent
    public String getEventName() {
        return PartyEventFields.EventName.NOTIFICATION_RECEIVED.value;
    }

    public OculusPartyNotifEvent(EventManager eventManager, String str, String str2, String str3, String str4, String str5, String str6, String str7, boolean z, @Nullable String str8) {
        super(eventManager);
        this.mReason = null;
        this.mPartyId = str;
        this.mNotifType = str2;
        this.mSenderId = str3;
        this.mPackage = str4;
        this.mFbid = str5;
        this.mNdid = str6;
        this.mUuid = str7;
        this.mWasHandled = z;
        this.mReason = str8;
    }
}
