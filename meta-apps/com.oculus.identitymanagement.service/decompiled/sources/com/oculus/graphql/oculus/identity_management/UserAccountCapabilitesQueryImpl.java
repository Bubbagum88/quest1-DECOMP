package com.oculus.graphql.oculus.identity_management;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.identity_management.UserAccountCapabilitesQuery;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UserAccountCapabilitesQueryImpl {

    public static final class Builder implements UserAccountCapabilitesQuery.Builder {
        private GraphQLQueryParams mParams;

        public /* synthetic */ Builder(byte b) {
            this();
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public final /* bridge */ /* synthetic */ IGraphQLRequest<UserAccountCapabilitesQueryResponse> build() {
            return new MinimalGraphQLRequest("UserAccountCapabilitesQuery", this.mParams, UserAccountCapabilitesQueryResponseImpl.class);
        }
    }
}
