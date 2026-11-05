package com.oculus.partystatemanager.logging;

import com.facebook.infer.annotation.Nullsafe;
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
}
