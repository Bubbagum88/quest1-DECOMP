package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class BlendedMultiplayerGamesQueryImpl {
    public static final String QUERY_NAME = "BlendedMultiplayerGamesQuery";

    public static BlendedMultiplayerGamesQuery.BuilderForPackage create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements BlendedMultiplayerGamesQuery.Builder {
        private boolean isPackageSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQuery.Builder, com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQuery.BuilderForPackage
        public Builder setPackage(String str) {
            this.mParams.put("package", str);
            this.isPackageSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<BlendedMultiplayerGamesQueryResponse> build() {
            Preconditions.checkArgument(this.isPackageSet);
            return new MinimalGraphQLRequest<>(BlendedMultiplayerGamesQueryImpl.QUERY_NAME, this.mParams, BlendedMultiplayerGamesQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isPackageSet = false;
        }
    }
}
