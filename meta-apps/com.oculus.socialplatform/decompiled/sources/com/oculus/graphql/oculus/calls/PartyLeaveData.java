package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class PartyLeaveData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public PartyLeaveData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "party_id")
    public PartyLeaveData setPartyId(String str) {
        put("party_id", str);
        return this;
    }
}
