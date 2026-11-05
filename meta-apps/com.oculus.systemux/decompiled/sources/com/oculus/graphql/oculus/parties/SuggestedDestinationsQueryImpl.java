package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.parties.SuggestedDestinationsQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SuggestedDestinationsQueryImpl {
    public static final String QUERY_NAME = "SuggestedDestinations";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements SuggestedDestinationsQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsQuery.Builder
        public Builder setDeviceSerial(@Nullable String str) {
            this.mParams.put("device_serial", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.SuggestedDestinationsQuery.Builder
        public Builder setIncludeHome(@Nullable Boolean bool) {
            this.mParams.put("include_home", bool);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<SuggestedDestinationsResponse> build() {
            return new MinimalGraphQLRequest<>(SuggestedDestinationsQueryImpl.QUERY_NAME, this.mParams, SuggestedDestinationsResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
