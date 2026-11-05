package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.destinationui.MostRecentPresenceQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class MostRecentPresenceQueryImpl {
    public static final String QUERY_NAME = "MostRecentPresenceQuery";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements MostRecentPresenceQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<MostRecentPresenceQueryResponse> build() {
            return new MinimalGraphQLRequest<>(MostRecentPresenceQueryImpl.QUERY_NAME, this.mParams, MostRecentPresenceQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
