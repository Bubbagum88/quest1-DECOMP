package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class PartySetTypeData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public PartySetTypeData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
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
