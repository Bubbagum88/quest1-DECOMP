package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderContract;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class CreateApplicationInviteData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public CreateApplicationInviteData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = CapabilitiesProviderContract.APPLICATION_PATH)
    public CreateApplicationInviteData setApplication(String str) {
        put(CapabilitiesProviderContract.APPLICATION_PATH, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "destination_api_name")
    public CreateApplicationInviteData setDestinationApiName(String str) {
        put("destination_api_name", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "lobby_session_id")
    public CreateApplicationInviteData setLobbySessionId(@Nullable String str) {
        put("lobby_session_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "match_session_id")
    public CreateApplicationInviteData setMatchSessionId(@Nullable String str) {
        put("match_session_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "recipient")
    public CreateApplicationInviteData setRecipient(String str) {
        put("recipient", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "source")
    public CreateApplicationInviteData setSource(@Nullable @OCEntInviteToJoinInApplicationSourceEnum String str) {
        put("source", str);
        return this;
    }
}
