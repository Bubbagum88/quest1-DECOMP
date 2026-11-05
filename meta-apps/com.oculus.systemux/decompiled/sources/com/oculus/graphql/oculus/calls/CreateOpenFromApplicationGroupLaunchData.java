package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderContract;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class CreateOpenFromApplicationGroupLaunchData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public CreateOpenFromApplicationGroupLaunchData setClientMutationId(@Nullable String str) {
        put("client_mutation_id", str);
        return this;
    }

    @Override // com.facebook.graphql.calls.GraphQlMutationCallInput
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public CreateOpenFromApplicationGroupLaunchData setActorId(@Nullable String str) {
        put("actor_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = CapabilitiesProviderContract.APPLICATION_PATH)
    public CreateOpenFromApplicationGroupLaunchData setApplication(String str) {
        put(CapabilitiesProviderContract.APPLICATION_PATH, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "destination_api_name")
    public CreateOpenFromApplicationGroupLaunchData setDestinationApiName(String str) {
        put("destination_api_name", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "deeplink_message_override")
    public CreateOpenFromApplicationGroupLaunchData setDeeplinkMessageOverride(@Nullable String str) {
        put("deeplink_message_override", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "create_room")
    public CreateOpenFromApplicationGroupLaunchData setCreateRoom(@Nullable Boolean bool) {
        put("create_room", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "valid_for")
    public CreateOpenFromApplicationGroupLaunchData setValidFor(@Nullable Integer num) {
        put("valid_for", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "display_name")
    public CreateOpenFromApplicationGroupLaunchData setDisplayName(@Nullable String str) {
        put("display_name", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "lobby_session_id")
    public CreateOpenFromApplicationGroupLaunchData setLobbySessionId(@Nullable String str) {
        put("lobby_session_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "match_session_id")
    public CreateOpenFromApplicationGroupLaunchData setMatchSessionId(@Nullable String str) {
        put("match_session_id", str);
        return this;
    }
}
