package com.oculus.graphql.oculus.identity_management;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.identity_management.UserAccountQuery;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UserAccountQueryImpl {

    public static final class Builder implements UserAccountQuery.Builder {
        private GraphQLQueryParams mParams;

        public /* synthetic */ Builder(byte b) {
            this();
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public final /* bridge */ /* synthetic */ IGraphQLRequest<UserAccountQueryResponse> build() {
            return new MinimalGraphQLRequest("UserAccountQuery", this.mParams, UserAccountQueryResponseImpl.class);
        }
    }
}
