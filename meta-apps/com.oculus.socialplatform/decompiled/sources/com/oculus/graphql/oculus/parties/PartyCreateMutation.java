package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.PartyCreateMutationImpl;
import javax.annotation.Nullable;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyCreateMutation {

    @GeneratedGraphQL
    public interface Builder extends C4nr<InterfaceC02550aw<PartyCreateMutationResponse>, PartyCreateMutationResponse> {
        Builder setInvitedUserIds(@Nullable ImmutableList<String> immutableList);

        Builder setIsHomeInPartiesEnabled(@Nullable Boolean bool);

        Builder setIsHomeOpen(@Nullable Boolean bool);

        Builder setIsInitialEmptyParty(@Nullable Boolean bool);

        Builder setMessageThreadKey(@Nullable String str);

        Builder setShouldAutoSetDestination(@Nullable Boolean bool);
    }

    public static Builder create() {
        return new PartyCreateMutationImpl.Builder();
    }
}
