package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;

/* loaded from: classes2.dex */
public final class CreateApplicationInviteData extends AbstractC03320Rl {
    public CreateApplicationInviteData setApplication(String str) {
        put("application", str);
        return this;
    }

    public CreateApplicationInviteData setDestinationApiName(String str) {
        put("destination_api_name", str);
        return this;
    }

    public CreateApplicationInviteData setLobbySessionId(String str) {
        put("lobby_session_id", str);
        return this;
    }

    public CreateApplicationInviteData setMatchSessionId(String str) {
        put("match_session_id", str);
        return this;
    }

    public CreateApplicationInviteData setRecipient(String str) {
        put("recipient", str);
        return this;
    }

    public CreateApplicationInviteData setSource(String str) {
        put("source", str);
        return this;
    }

    public CreateApplicationInviteData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
