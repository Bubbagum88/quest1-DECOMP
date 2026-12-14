package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import X.C06920gn;

/* loaded from: classes2.dex */
public final class CreateOpenFromApplicationGroupLaunchData extends AbstractC03320Rl {
    public CreateOpenFromApplicationGroupLaunchData setApplication(String str) {
        put("application", str);
        return this;
    }

    public CreateOpenFromApplicationGroupLaunchData setCreateRoom(Boolean bool) {
        put("create_room", bool);
        return this;
    }

    public CreateOpenFromApplicationGroupLaunchData setDeeplinkMessageOverride(String str) {
        put("deeplink_message_override", str);
        return this;
    }

    public CreateOpenFromApplicationGroupLaunchData setDestinationApiName(String str) {
        put("destination_api_name", str);
        return this;
    }

    public CreateOpenFromApplicationGroupLaunchData setDisplayName(String str) {
        put("display_name", str);
        return this;
    }

    public CreateOpenFromApplicationGroupLaunchData setLobbySessionId(String str) {
        put("lobby_session_id", str);
        return this;
    }

    public CreateOpenFromApplicationGroupLaunchData setMatchSessionId(String str) {
        put("match_session_id", str);
        return this;
    }

    public CreateOpenFromApplicationGroupLaunchData setValidFor(Integer num) {
        put("valid_for", num);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public /* bridge */ /* synthetic */ AbstractC03320Rl setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }

    public CreateOpenFromApplicationGroupLaunchData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public CreateOpenFromApplicationGroupLaunchData setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }
}
