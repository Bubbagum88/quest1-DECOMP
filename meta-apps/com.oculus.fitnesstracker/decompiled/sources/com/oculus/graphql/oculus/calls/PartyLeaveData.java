package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;

/* loaded from: classes2.dex */
public final class PartyLeaveData extends AbstractC03320Rl {
    public PartyLeaveData setPartyId(String str) {
        put("party_id", str);
        return this;
    }

    public PartyLeaveData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
