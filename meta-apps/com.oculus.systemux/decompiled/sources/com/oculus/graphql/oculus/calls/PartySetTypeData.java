package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes.dex */
public final class PartySetTypeData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public PartySetTypeData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "party_id")
    public PartySetTypeData setPartyId(String str) {
        put("party_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "party_type")
    public PartySetTypeData setPartyType(@PartyType String str) {
        put("party_type", str);
        return this;
    }
}
