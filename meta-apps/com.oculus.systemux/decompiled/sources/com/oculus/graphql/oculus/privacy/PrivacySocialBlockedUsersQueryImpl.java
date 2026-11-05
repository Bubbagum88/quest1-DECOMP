package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PrivacySocialBlockedUsersQueryImpl {
    public static final String QUERY_NAME = "PrivacySocialBlockedUsersQuery";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements PrivacySocialBlockedUsersQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQuery.Builder
        public Builder setCountPerPage(@Nullable Integer num) {
            this.mParams.put("countPerPage", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQuery.Builder
        public Builder setCursor(@Nullable String str) {
            this.mParams.put("cursor", str);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<PrivacySocialBlockedUsersQueryResponse> build() {
            return new MinimalGraphQLRequest<>(PrivacySocialBlockedUsersQueryImpl.QUERY_NAME, this.mParams, PrivacySocialBlockedUsersQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
