package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.PartyCreateMutation;
import javax.annotation.Nullable;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyCreateMutationImpl {
    public static final String QUERY_NAME = "PartyCreateMutation";

    @GeneratedGraphQL
    public static final class Builder implements PartyCreateMutation.Builder {
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<PartyCreateMutationResponse> build() {
            return C2IN.A00(this.mParams, PartyCreateMutationResponseImpl.class, PartyCreateMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public Builder setInvitedUserIds(@Nullable ImmutableList<String> immutableList) {
            this.mParams.A05("invited_user_ids", immutableList);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public Builder setIsHomeInPartiesEnabled(@Nullable Boolean bool) {
            this.mParams.A02("is_home_in_parties_enabled", bool);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public Builder setIsHomeOpen(@Nullable Boolean bool) {
            this.mParams.A02("is_home_open", bool);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public Builder setIsInitialEmptyParty(@Nullable Boolean bool) {
            this.mParams.A02("is_initial_empty_party", bool);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public Builder setMessageThreadKey(@Nullable String str) {
            this.mParams.A04("message_thread_key", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public Builder setShouldAutoSetDestination(@Nullable Boolean bool) {
            this.mParams.A02("should_auto_set_destination", bool);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public /* bridge */ /* synthetic */ PartyCreateMutation.Builder setInvitedUserIds(@Nullable ImmutableList immutableList) {
            setInvitedUserIds((ImmutableList<String>) immutableList);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public /* bridge */ /* synthetic */ PartyCreateMutation.Builder setIsHomeInPartiesEnabled(@Nullable Boolean bool) {
            setIsHomeInPartiesEnabled(bool);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public /* bridge */ /* synthetic */ PartyCreateMutation.Builder setIsHomeOpen(@Nullable Boolean bool) {
            setIsHomeOpen(bool);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public /* bridge */ /* synthetic */ PartyCreateMutation.Builder setIsInitialEmptyParty(@Nullable Boolean bool) {
            setIsInitialEmptyParty(bool);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public /* bridge */ /* synthetic */ PartyCreateMutation.Builder setMessageThreadKey(@Nullable String str) {
            setMessageThreadKey(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public /* bridge */ /* synthetic */ PartyCreateMutation.Builder setShouldAutoSetDestination(@Nullable Boolean bool) {
            setShouldAutoSetDestination(bool);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
