package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class OCPartyInviteMultipleInput extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "invited_user_ids")
    public OCPartyInviteMultipleInput setInvitedUserIds(List<String> list) {
        put("invited_user_ids", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public OCPartyInviteMultipleInput setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "party_id")
    public OCPartyInviteMultipleInput setPartyId(String str) {
        put("party_id", str);
        return this;
    }
}
