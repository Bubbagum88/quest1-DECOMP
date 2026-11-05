package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;

/* loaded from: classes.dex */
public final class SetStatusApplicationInviteData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public SetStatusApplicationInviteData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "application_invite_id")
    public SetStatusApplicationInviteData setApplicationInviteId(String str) {
        put("application_invite_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = SocialPlatformContent.Parties3pApi.Out.STATUS)
    public SetStatusApplicationInviteData setStatus(@OCEntInviteToJoinInApplicationStatusEnum String str) {
        put(SocialPlatformContent.Parties3pApi.Out.STATUS, str);
        return this;
    }
}
