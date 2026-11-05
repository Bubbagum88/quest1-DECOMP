package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class DeactivateSentApplicationInvitesSDKUserData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public DeactivateSentApplicationInvitesSDKUserData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "sdk_user_id")
    public DeactivateSentApplicationInvitesSDKUserData setSdkUserId(String str) {
        put("sdk_user_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "recipient")
    public DeactivateSentApplicationInvitesSDKUserData setRecipient(@Nullable String str) {
        put("recipient", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = SocialPlatformContent.Parties3pApi.Out.STATUS)
    public DeactivateSentApplicationInvitesSDKUserData setStatus(@Nullable List<String> list) {
        put(SocialPlatformContent.Parties3pApi.Out.STATUS, list);
        return this;
    }
}
