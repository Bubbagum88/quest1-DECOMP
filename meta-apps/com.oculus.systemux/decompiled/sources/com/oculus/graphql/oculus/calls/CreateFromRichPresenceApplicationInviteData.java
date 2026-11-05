package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class CreateFromRichPresenceApplicationInviteData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public CreateFromRichPresenceApplicationInviteData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "recipient")
    public CreateFromRichPresenceApplicationInviteData setRecipient(String str) {
        put("recipient", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "source")
    public CreateFromRichPresenceApplicationInviteData setSource(@Nullable @OCEntInviteToJoinInApplicationSourceEnum String str) {
        put("source", str);
        return this;
    }
}
