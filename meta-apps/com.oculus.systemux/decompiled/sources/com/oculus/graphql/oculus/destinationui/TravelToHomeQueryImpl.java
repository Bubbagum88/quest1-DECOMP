package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.destinationui.TravelToHomeQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class TravelToHomeQueryImpl {
    public static final String QUERY_NAME = "TravelToHomeQuery";

    public static TravelToHomeQuery.BuilderForHomeId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements TravelToHomeQuery.Builder {
        private boolean isHomeIdSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.destinationui.TravelToHomeQuery.Builder, com.oculus.graphql.oculus.destinationui.TravelToHomeQuery.BuilderForHomeId
        public Builder setHomeId(String str) {
            this.mParams.put("homeId", str);
            this.isHomeIdSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<TravelToHomeQueryResponse> build() {
            Preconditions.checkArgument(this.isHomeIdSet);
            return new MinimalGraphQLRequest<>(TravelToHomeQueryImpl.QUERY_NAME, this.mParams, TravelToHomeQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isHomeIdSet = false;
        }
    }
}
