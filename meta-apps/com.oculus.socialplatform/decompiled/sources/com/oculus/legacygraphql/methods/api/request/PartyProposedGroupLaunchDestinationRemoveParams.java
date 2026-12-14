package com.oculus.legacygraphql.methods.api.request;

import javax.annotation.concurrent.Immutable;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Immutable
/* loaded from: classes2.dex */
public class PartyProposedGroupLaunchDestinationRemoveParams {
    public String mPartyID;

    public PartyProposedGroupLaunchDestinationRemoveParams(String str) {
        this.mPartyID = str;
    }

    public String toString() {
        return C1Gc.A0u(C1Gd.A0O(), "party_id", this.mPartyID);
    }
}
