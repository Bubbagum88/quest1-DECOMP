package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.people.OCFollowRequestsLiveQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFollowRequestsLiveQueryImpl {
    public static final String QUERY_NAME = "OCFollowRequestsLiveQuery";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements OCFollowRequestsLiveQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsLiveQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.put("first", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsLiveQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.put("after", str);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<OCFollowRequestsLiveQueryResponse> build() {
            return new MinimalGraphQLRequest<>(OCFollowRequestsLiveQueryImpl.QUERY_NAME, this.mParams, OCFollowRequestsLiveQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
