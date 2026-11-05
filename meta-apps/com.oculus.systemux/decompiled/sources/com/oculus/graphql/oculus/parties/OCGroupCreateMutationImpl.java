package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.OCGroupCreateMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCGroupCreateMutationImpl {
    public static final String QUERY_NAME = "OCGroupCreateMutation";

    public static OCGroupCreateMutation.BuilderForOcUserIds create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements OCGroupCreateMutation.Builder {
        private boolean isOcUserIdsSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.parties.OCGroupCreateMutation.Builder, com.oculus.graphql.oculus.parties.OCGroupCreateMutation.BuilderForOcUserIds
        public /* bridge */ /* synthetic */ OCGroupCreateMutation.Builder setOcUserIds(ImmutableList immutableList) {
            return setOcUserIds((ImmutableList<String>) immutableList);
        }

        @Override // com.oculus.graphql.oculus.parties.OCGroupCreateMutation.Builder, com.oculus.graphql.oculus.parties.OCGroupCreateMutation.BuilderForOcUserIds
        public Builder setOcUserIds(ImmutableList<String> immutableList) {
            this.mParams.put("oc_user_ids", immutableList);
            this.isOcUserIdsSet = immutableList != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<OCGroupCreateMutationResponse> build() {
            Preconditions.checkArgument(this.isOcUserIdsSet);
            return new MinimalGraphQLRequest<>(OCGroupCreateMutationImpl.QUERY_NAME, this.mParams, OCGroupCreateMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isOcUserIdsSet = false;
        }
    }
}
