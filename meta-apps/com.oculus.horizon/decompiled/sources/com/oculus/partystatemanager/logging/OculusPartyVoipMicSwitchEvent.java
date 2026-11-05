package com.oculus.partystatemanager.logging;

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
}
