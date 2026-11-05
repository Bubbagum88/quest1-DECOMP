package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FetchMultipleUserProfilesQueryImpl {
    public static final String QUERY_NAME = "FetchMultipleUserProfilesQuery";

    public static FetchMultipleUserProfilesQuery.BuilderForIds create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements FetchMultipleUserProfilesQuery.Builder {
        private boolean isIdsSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQuery.Builder, com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQuery.BuilderForIds
        public /* bridge */ /* synthetic */ FetchMultipleUserProfilesQuery.Builder setIds(ImmutableList immutableList) {
            return setIds((ImmutableList<String>) immutableList);
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQuery.Builder, com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQuery.BuilderForIds
        public Builder setIds(ImmutableList<String> immutableList) {
            this.mParams.put("ids", immutableList);
            this.isIdsSet = immutableList != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.put("first", num);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<FetchMultipleUserProfilesQueryResponse> build() {
            Preconditions.checkArgument(this.isIdsSet);
            return new MinimalGraphQLRequest<>(FetchMultipleUserProfilesQueryImpl.QUERY_NAME, this.mParams, FetchMultipleUserProfilesQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isIdsSet = false;
        }
    }
}
