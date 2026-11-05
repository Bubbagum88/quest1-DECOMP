package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.calls.VRContactsOrderByType;
import com.oculus.graphql.oculus.calls.VRProfileType;
import com.oculus.graphql.oculus.parties.PartyInviteFriendsQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteFriendsQueryImpl {
    public static final String QUERY_NAME = "PartyInviteFriendsQuery";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements PartyInviteFriendsQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQuery.Builder
        public /* bridge */ /* synthetic */ PartyInviteFriendsQuery.Builder setProfileTypeFilter(@Nullable @VRProfileType ImmutableList immutableList) {
            return setProfileTypeFilter((ImmutableList<String>) immutableList);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQuery.Builder
        public Builder setProfileTypeFilter(@Nullable @VRProfileType ImmutableList<String> immutableList) {
            this.mParams.put("profile_type_filter", immutableList);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQuery.Builder
        public Builder setOrderBy(@Nullable @VRContactsOrderByType String str) {
            this.mParams.put("orderBy", str);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<PartyInviteFriendsQueryResponse> build() {
            return new MinimalGraphQLRequest<>(PartyInviteFriendsQueryImpl.QUERY_NAME, this.mParams, PartyInviteFriendsQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
