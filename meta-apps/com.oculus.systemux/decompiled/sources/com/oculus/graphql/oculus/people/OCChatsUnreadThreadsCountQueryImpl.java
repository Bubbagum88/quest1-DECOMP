package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.people.OCChatsUnreadThreadsCountQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCChatsUnreadThreadsCountQueryImpl {
    public static final String QUERY_NAME = "OCChatsUnreadThreadsCount";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements OCChatsUnreadThreadsCountQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<OCChatsUnreadThreadsCountResponse> build() {
            return new MinimalGraphQLRequest<>(OCChatsUnreadThreadsCountQueryImpl.QUERY_NAME, this.mParams, OCChatsUnreadThreadsCountResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
