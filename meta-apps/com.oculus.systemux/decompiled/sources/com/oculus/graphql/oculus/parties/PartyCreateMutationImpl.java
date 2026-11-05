package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.PartyCreateMutation;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyCreateMutationImpl {
    public static final String QUERY_NAME = "PartyCreateMutation";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements PartyCreateMutation.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public /* bridge */ /* synthetic */ PartyCreateMutation.Builder setInvitedUserIds(@Nullable ImmutableList immutableList) {
            return setInvitedUserIds((ImmutableList<String>) immutableList);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public Builder setIsHomeInPartiesEnabled(@Nullable Boolean bool) {
            this.mParams.put("is_home_in_parties_enabled", bool);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public Builder setIsHomeOpen(@Nullable Boolean bool) {
            this.mParams.put("is_home_open", bool);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public Builder setShouldAutoSetDestination(@Nullable Boolean bool) {
            this.mParams.put("should_auto_set_destination", bool);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public Builder setInvitedUserIds(@Nullable ImmutableList<String> immutableList) {
            this.mParams.put("invited_user_ids", immutableList);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public Builder setMessageThreadKey(@Nullable String str) {
            this.mParams.put("message_thread_key", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyCreateMutation.Builder
        public Builder setIsInitialEmptyParty(@Nullable Boolean bool) {
            this.mParams.put("is_initial_empty_party", bool);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<PartyCreateMutationResponse> build() {
            return new MinimalGraphQLRequest<>(PartyCreateMutationImpl.QUERY_NAME, this.mParams, PartyCreateMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
