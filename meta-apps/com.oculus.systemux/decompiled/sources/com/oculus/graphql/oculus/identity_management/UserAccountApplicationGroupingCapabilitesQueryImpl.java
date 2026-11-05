package com.oculus.graphql.oculus.identity_management;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UserAccountApplicationGroupingCapabilitesQueryImpl {
    public static final String QUERY_NAME = "UserAccountApplicationGroupingCapabilitesQuery";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements UserAccountApplicationGroupingCapabilitesQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<UserAccountApplicationGroupingCapabilitesQueryResponse> build() {
            return new MinimalGraphQLRequest<>(UserAccountApplicationGroupingCapabilitesQueryImpl.QUERY_NAME, this.mParams, UserAccountApplicationGroupingCapabilitesQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
