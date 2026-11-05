package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class SetMessengerCallGroupLaunchData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public SetMessengerCallGroupLaunchData setClientMutationId(@Nullable String str) {
        put("client_mutation_id", str);
        return this;
    }

    @Override // com.facebook.graphql.calls.GraphQlMutationCallInput
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public SetMessengerCallGroupLaunchData setActorId(@Nullable String str) {
        put("actor_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "deeplink_target_id")
    public SetMessengerCallGroupLaunchData setDeeplinkTargetId(@Nullable String str) {
        put("deeplink_target_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "server_info_data")
    public SetMessengerCallGroupLaunchData setServerInfoData(String str) {
        put("server_info_data", str);
        return this;
    }
}
