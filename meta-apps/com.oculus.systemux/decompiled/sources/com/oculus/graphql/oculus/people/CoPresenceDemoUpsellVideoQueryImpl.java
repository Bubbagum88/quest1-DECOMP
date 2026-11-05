package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CoPresenceDemoUpsellVideoQueryImpl {
    public static final String QUERY_NAME = "CoPresenceDemoUpsellVideoQuery";

    public static CoPresenceDemoUpsellVideoQuery.BuilderForMediaItemId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements CoPresenceDemoUpsellVideoQuery.Builder {
        private boolean isMediaItemIdSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQuery.Builder, com.oculus.graphql.oculus.people.CoPresenceDemoUpsellVideoQuery.BuilderForMediaItemId
        public Builder setMediaItemId(String str) {
            this.mParams.put("media_item_id", str);
            this.isMediaItemIdSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<CoPresenceDemoUpsellVideoQueryResponse> build() {
            Preconditions.checkArgument(this.isMediaItemIdSet);
            return new MinimalGraphQLRequest<>(CoPresenceDemoUpsellVideoQueryImpl.QUERY_NAME, this.mParams, CoPresenceDemoUpsellVideoQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isMediaItemIdSet = false;
        }
    }
}
