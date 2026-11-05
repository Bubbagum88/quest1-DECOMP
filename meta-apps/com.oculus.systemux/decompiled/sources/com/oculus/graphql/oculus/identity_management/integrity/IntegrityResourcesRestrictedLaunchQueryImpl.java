package com.oculus.graphql.oculus.identity_management.integrity;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.identity_management.integrity.IntegrityResourcesRestrictedLaunchQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class IntegrityResourcesRestrictedLaunchQueryImpl {
    public static final String QUERY_NAME = "IntegrityResourcesRestrictedLaunchQuery";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements IntegrityResourcesRestrictedLaunchQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.identity_management.integrity.IntegrityResourcesRestrictedLaunchQuery.Builder
        public Builder setAppDisplayName(@Nullable String str) {
            this.mParams.put("app_display_name", str);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<IntegrityResourcesRestrictedLaunchQueryResponse> build() {
            return new MinimalGraphQLRequest<>(IntegrityResourcesRestrictedLaunchQueryImpl.QUERY_NAME, this.mParams, IntegrityResourcesRestrictedLaunchQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
