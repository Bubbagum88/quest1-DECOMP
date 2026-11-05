package com.oculus.partystatemanager.logging;

import com.facebook.infer.annotation.Nullsafe;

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
}
