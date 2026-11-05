package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.people.OCFriendRequestQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFriendRequestQueryImpl {
    public static final String QUERY_NAME = "OCFriendRequestQuery";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements OCFriendRequestQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.put("first", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.put("after", str);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<OCFriendRequestQueryResponse> build() {
            return new MinimalGraphQLRequest<>(OCFriendRequestQueryImpl.QUERY_NAME, this.mParams, OCFriendRequestQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
