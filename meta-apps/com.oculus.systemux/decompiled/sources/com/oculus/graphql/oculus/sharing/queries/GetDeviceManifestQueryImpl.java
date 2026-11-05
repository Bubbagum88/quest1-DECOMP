package com.oculus.graphql.oculus.sharing.queries;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.sharing.queries.GetDeviceManifestQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class GetDeviceManifestQueryImpl {
    public static final String QUERY_NAME = "GetDeviceManifestQuery";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements GetDeviceManifestQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<GetDeviceManifestQueryResponse> build() {
            return new MinimalGraphQLRequest<>(GetDeviceManifestQueryImpl.QUERY_NAME, this.mParams, GetDeviceManifestQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
