package com.oculus.socialplatform.partyservice;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class HyperspaceCallIds {
    public Long mCallHandle;
    public String mPartyDoorId;
    public Long mPartyId;

    public Long getCallHandle() {
        return this.mCallHandle;
    }

    public String getPartyDoorId() {
        return this.mPartyDoorId;
    }

    public Long getPartyId() {
        return this.mPartyId;
    }

    public HyperspaceCallIds(String str, Long l, Long l2) {
        this.mPartyDoorId = str;
        this.mPartyId = l;
        this.mCallHandle = l2;
    }
}
