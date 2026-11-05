package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.identity_management.mvan.MvanResourcesRestrictedLaunchQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MvanResourcesRestrictedLaunchQueryImpl {
    public static final String QUERY_NAME = "MvanResourcesRestrictedLaunchQuery";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements MvanResourcesRestrictedLaunchQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanResourcesRestrictedLaunchQuery.Builder
        public Builder setItemName(@Nullable String str) {
            this.mParams.put("item_name", str);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<MvanResourcesRestrictedLaunchQueryResponse> build() {
            return new MinimalGraphQLRequest<>(MvanResourcesRestrictedLaunchQueryImpl.QUERY_NAME, this.mParams, MvanResourcesRestrictedLaunchQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
