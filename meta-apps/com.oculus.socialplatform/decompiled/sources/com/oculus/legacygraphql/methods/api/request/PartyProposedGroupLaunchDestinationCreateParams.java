package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Immutable
/* loaded from: classes2.dex */
public class PartyProposedGroupLaunchDestinationCreateParams {
    public String mDestinationID;
    public String mPartyID;

    public PartyProposedGroupLaunchDestinationCreateParams(String str, String str2) {
        this.mDestinationID = str;
        this.mPartyID = str2;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("party_id", this.mPartyID);
        return C1Gc.A0u(A0O, "destination_id", this.mDestinationID);
    }
}
