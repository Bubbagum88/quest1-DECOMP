package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.privacy.PrivacyStandardsAndPoliciesQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PrivacyStandardsAndPoliciesQueryImpl {
    public static final String QUERY_NAME = "PrivacyStandardsAndPolicies";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements PrivacyStandardsAndPoliciesQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<PrivacyStandardsAndPoliciesResponse> build() {
            return new MinimalGraphQLRequest<>(PrivacyStandardsAndPoliciesQueryImpl.QUERY_NAME, this.mParams, PrivacyStandardsAndPoliciesResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
