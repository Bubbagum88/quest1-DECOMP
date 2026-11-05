package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteMultipleMutationImpl {
    public static final String QUERY_NAME = "PartyInviteMultipleMutation";

    public static PartyInviteMultipleMutation.BuilderForPartyId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements PartyInviteMultipleMutation.Builder {
        private boolean isInvitedUserIdsSet;
        private boolean isPartyIdSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation.Builder, com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation.BuilderForInvitedUserIds
        public /* bridge */ /* synthetic */ PartyInviteMultipleMutation.Builder setInvitedUserIds(ImmutableList immutableList) {
            return setInvitedUserIds((ImmutableList<String>) immutableList);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation.BuilderForPartyId
        public Builder setPartyId(String str) {
            this.mParams.put("party_id", str);
            this.isPartyIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation.Builder, com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation.BuilderForInvitedUserIds
        public Builder setInvitedUserIds(ImmutableList<String> immutableList) {
            this.mParams.put("invited_user_ids", immutableList);
            this.isInvitedUserIdsSet = immutableList != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<PartyInviteMultipleMutationResponse> build() {
            Preconditions.checkArgument(this.isPartyIdSet);
            Preconditions.checkArgument(this.isInvitedUserIdsSet);
            return new MinimalGraphQLRequest<>(PartyInviteMultipleMutationImpl.QUERY_NAME, this.mParams, PartyInviteMultipleMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isPartyIdSet = false;
            this.isInvitedUserIdsSet = false;
        }
    }
}
