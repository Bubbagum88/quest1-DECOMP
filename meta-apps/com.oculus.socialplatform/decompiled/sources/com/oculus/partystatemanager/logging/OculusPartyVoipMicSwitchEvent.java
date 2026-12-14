package com.oculus.partystatemanager.logging;

import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.partystatemanager.logging.PartyEventFields;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class OculusPartyVoipMicSwitchEvent extends PartyEvent {

    @Nullable
    public String mAppPackage;

    @Nullable
    public String mCaller;
    public String mEvent;
    public String mMicChannel;
    public String mPartyId;

    @Nullable
    public String mPreviousAppPackage;
    public String mPreviousMicChannel;
    public long mPreviousSessionLength;

    @Override // com.oculus.partystatemanager.logging.PartyEvent
    public void addExtras(Event event) {
        event.addExtra("party_id", this.mPartyId);
        event.addExtra(PartyEventFields.MIC_CHANNEL, this.mMicChannel);
        event.addExtra(PartyEventFields.PREVIOUS_MIC_CHANNEL, this.mPreviousMicChannel);
        event.addExtra(PartyEventFields.PREVIOUS_MIC_SESSION_LENGTH, this.mPreviousSessionLength);
        String str = this.mCaller;
        if (str != null) {
            event.addExtra(PartyEventFields.CALLER, str);
        }
        String str2 = this.mAppPackage;
        if (str2 != null) {
            event.addExtra(PartyEventFields.APP_PACKAGE, str2);
        }
        String str3 = this.mPreviousAppPackage;
        if (str3 != null) {
            event.addExtra(PartyEventFields.PREVIOUS_APP_PACKAGE, str3);
        }
    }

    @Override // com.oculus.partystatemanager.logging.PartyEvent
    public String getEventName() {
        return this.mEvent;
    }

    public OculusPartyVoipMicSwitchEvent(EventManager eventManager, PartyEventFields.EventName eventName, String str, @Nullable String str2, String str3, @Nullable String str4, String str5, long j, @Nullable String str6) {
        super(eventManager);
        this.mEvent = eventName.value;
        this.mPartyId = str;
        this.mCaller = str2;
        this.mMicChannel = str3;
        this.mAppPackage = str4;
        this.mPreviousMicChannel = str5;
        this.mPreviousSessionLength = j;
        this.mPreviousAppPackage = str6;
    }
}
