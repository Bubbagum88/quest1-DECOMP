package com.oculus.graphql.oculus.metacam;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.metacam.HeadsetCastingClearHandshakeMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeadsetCastingClearHandshakeMutationImpl {

    @GeneratedGraphQL
    public static final class Builder implements HeadsetCastingClearHandshakeMutation.Builder {
        public GraphQLQueryParams mParams = new GraphQLQueryParams();
        public boolean isClientMutationIdSet = false;

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public /* bridge */ /* synthetic */ IMutationRequest<HeadsetCastingClearHandshakeResponse> build() {
            Preconditions.checkArgument(this.isClientMutationIdSet);
            return new MinimalGraphQLRequest("HeadsetCastingClearHandshake", this.mParams, HeadsetCastingClearHandshakeResponseImpl.class);
        }

        @Override // com.oculus.graphql.oculus.metacam.HeadsetCastingClearHandshakeMutation.BuilderForClientMutationId
        public /* bridge */ /* synthetic */ HeadsetCastingClearHandshakeMutation.Builder setClientMutationId(String str) {
            this.mParams.put("client_mutation_id", str);
            this.isClientMutationIdSet = str != null;
            return this;
        }
    }
}
