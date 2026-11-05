package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;

/* loaded from: classes.dex */
public final class OCPartyInviteMultipleInput extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public OCPartyInviteMultipleInput setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "party_id")
    public OCPartyInviteMultipleInput setPartyId(String str) {
        put("party_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "invited_user_ids")
    public OCPartyInviteMultipleInput setInvitedUserIds(List<String> list) {
        put("invited_user_ids", list);
        return this;
    }
}
