package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;

/* loaded from: classes2.dex */
public final class PartySetTypeData extends AbstractC03320Rl {
    public PartySetTypeData setPartyId(String str) {
        put("party_id", str);
        return this;
    }

    public PartySetTypeData setPartyType(String str) {
        put("party_type", str);
        return this;
    }

    public PartySetTypeData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
