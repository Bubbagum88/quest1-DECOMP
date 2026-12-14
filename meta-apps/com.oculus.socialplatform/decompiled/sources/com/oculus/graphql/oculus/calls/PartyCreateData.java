package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class PartyCreateData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "destination_id")
    public PartyCreateData setDestinationId(@Nullable String str) {
        put("destination_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "force_call_door")
    public PartyCreateData setForceCallDoor(@Nullable Boolean bool) {
        put("force_call_door", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "invite_activity_id")
    public PartyCreateData setInviteActivityId(@Nullable String str) {
        put("invite_activity_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "invited_user_ids")
    public PartyCreateData setInvitedUserIds(@Nullable List<String> list) {
        put("invited_user_ids", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "is_home_in_parties_enabled")
    public PartyCreateData setIsHomeInPartiesEnabled(@Nullable Boolean bool) {
        put("is_home_in_parties_enabled", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "is_home_open")
    public PartyCreateData setIsHomeOpen(@Nullable Boolean bool) {
        put("is_home_open", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "is_initial_empty_party")
    public PartyCreateData setIsInitialEmptyParty(@Nullable Boolean bool) {
        put("is_initial_empty_party", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "message_thread_key")
    public PartyCreateData setMessageThreadKey(@Nullable String str) {
        put("message_thread_key", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public PartyCreateData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "party_type")
    public PartyCreateData setPartyType(@PartyType @Nullable String str) {
        put("party_type", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "should_auto_set_destination")
    public PartyCreateData setShouldAutoSetDestination(@Nullable Boolean bool) {
        put("should_auto_set_destination", bool);
        return this;
    }
}
