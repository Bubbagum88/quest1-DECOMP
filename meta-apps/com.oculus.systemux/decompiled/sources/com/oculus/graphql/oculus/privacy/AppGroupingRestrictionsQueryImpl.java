package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AppGroupingRestrictionsQueryImpl {
    public static final String QUERY_NAME = "AppGroupingRestrictions";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements AppGroupingRestrictionsQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsQuery.Builder
        public Builder setCountPerPage(@Nullable Integer num) {
            this.mParams.put("countPerPage", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsQuery.Builder
        public Builder setCursor(@Nullable String str) {
            this.mParams.put("cursor", str);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<AppGroupingRestrictionsResponse> build() {
            return new MinimalGraphQLRequest<>(AppGroupingRestrictionsQueryImpl.QUERY_NAME, this.mParams, AppGroupingRestrictionsResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
