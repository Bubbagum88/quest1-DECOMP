package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.calls.XOCOCEntVRFollowersOrderingType;
import com.oculus.graphql.oculus.people.BlendedFollowsQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class BlendedFollowsQueryImpl {
    public static final String QUERY_NAME = "BlendedFollowsQuery";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements BlendedFollowsQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.people.BlendedFollowsQuery.Builder
        public /* bridge */ /* synthetic */ BlendedFollowsQuery.Builder setOrderby(@Nullable @XOCOCEntVRFollowersOrderingType ImmutableList immutableList) {
            return setOrderby((ImmutableList<String>) immutableList);
        }

        @Override // com.oculus.graphql.oculus.people.BlendedFollowsQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.put("after", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.BlendedFollowsQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.put("first", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.BlendedFollowsQuery.Builder
        public Builder setOrderby(@Nullable @XOCOCEntVRFollowersOrderingType ImmutableList<String> immutableList) {
            this.mParams.put("orderby", immutableList);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<BlendedFollowsQueryResponse> build() {
            return new MinimalGraphQLRequest<>(BlendedFollowsQueryImpl.QUERY_NAME, this.mParams, BlendedFollowsQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
