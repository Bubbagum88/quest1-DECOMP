package com.oculus.graphql.facebook.cloud_gaming;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingSpeedTestTargetQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBCloudGamingSpeedTestTargetQueryImpl {
    public static final String QUERY_NAME = "FBCloudGamingSpeedTestTarget";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements FBCloudGamingSpeedTestTargetQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<FBCloudGamingSpeedTestTargetResponse> build() {
            return new MinimalGraphQLRequest<>(FBCloudGamingSpeedTestTargetQueryImpl.QUERY_NAME, this.mParams, FBCloudGamingSpeedTestTargetResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
