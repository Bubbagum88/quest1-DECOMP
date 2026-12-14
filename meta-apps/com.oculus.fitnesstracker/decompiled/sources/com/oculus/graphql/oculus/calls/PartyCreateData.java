package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import java.util.List;

/* loaded from: classes2.dex */
public final class PartyCreateData extends AbstractC03320Rl {
    public PartyCreateData setDestinationId(String str) {
        put("destination_id", str);
        return this;
    }

    public PartyCreateData setForceCallDoor(Boolean bool) {
        put("force_call_door", bool);
        return this;
    }

    public PartyCreateData setInviteActivityId(String str) {
        put("invite_activity_id", str);
        return this;
    }

    public PartyCreateData setInvitedUserIds(List list) {
        put("invited_user_ids", list);
        return this;
    }

    public PartyCreateData setIsHomeInPartiesEnabled(Boolean bool) {
        put("is_home_in_parties_enabled", bool);
        return this;
    }

    public PartyCreateData setIsHomeOpen(Boolean bool) {
        put("is_home_open", bool);
        return this;
    }

    public PartyCreateData setIsInitialEmptyParty(Boolean bool) {
        put("is_initial_empty_party", bool);
        return this;
    }

    public PartyCreateData setMessageThreadKey(String str) {
        put("message_thread_key", str);
        return this;
    }

    public PartyCreateData setPartyType(String str) {
        put("party_type", str);
        return this;
    }

    public PartyCreateData setShouldAutoSetDestination(Boolean bool) {
        put("should_auto_set_destination", bool);
        return this;
    }

    public PartyCreateData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
