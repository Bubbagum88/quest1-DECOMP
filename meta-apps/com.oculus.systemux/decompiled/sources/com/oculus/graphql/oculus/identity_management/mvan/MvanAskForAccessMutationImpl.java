package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.identity_management.mvan.MvanAskForAccessMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MvanAskForAccessMutationImpl {
    public static final String QUERY_NAME = "MvanAskForAccessMutation";

    public static MvanAskForAccessMutation.BuilderForItemId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements MvanAskForAccessMutation.Builder {
        private boolean isItemIdSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanAskForAccessMutation.Builder, com.oculus.graphql.oculus.identity_management.mvan.MvanAskForAccessMutation.BuilderForItemId
        public Builder setItemId(String str) {
            this.mParams.put("item_id", str);
            this.isItemIdSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<MvanAskForAccessMutationResponse> build() {
            Preconditions.checkArgument(this.isItemIdSet);
            return new MinimalGraphQLRequest<>(MvanAskForAccessMutationImpl.QUERY_NAME, this.mParams, MvanAskForAccessMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isItemIdSet = false;
        }
    }
}
