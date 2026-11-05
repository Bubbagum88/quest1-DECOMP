package com.oculus.graphql.oculus.settings;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.settings.DeletePersonalMapDataMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class DeletePersonalMapDataMutationImpl {
    public static final String QUERY_NAME = "DeletePersonalMapDataMutation";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements DeletePersonalMapDataMutation.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<DeletePersonalMapDataMutationResponse> build() {
            return new MinimalGraphQLRequest<>(DeletePersonalMapDataMutationImpl.QUERY_NAME, this.mParams, DeletePersonalMapDataMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
