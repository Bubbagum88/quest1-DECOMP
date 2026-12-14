package com.oculus.graphql.oculus.calls;

import com.facebook.redex.annotations.MethodMeta;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes3.dex */
public final class CreateApplicationInviteData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "application")
    public CreateApplicationInviteData setApplication(String str) {
        put("application", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public CreateApplicationInviteData setClientMutationId(String str) {
        put("client_mutation_id", str);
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

    @MethodMeta(constantTypes = "S", constantValues = ApplicationInvitesQueryHelper.RECIPIENT_ID_PARAM)
    public CreateApplicationInviteData setRecipient(String str) {
        put(ApplicationInvitesQueryHelper.RECIPIENT_ID_PARAM, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "source")
    public CreateApplicationInviteData setSource(@Nullable @OCEntInviteToJoinInApplicationSourceEnum String str) {
        put("source", str);
        return this;
    }
}
