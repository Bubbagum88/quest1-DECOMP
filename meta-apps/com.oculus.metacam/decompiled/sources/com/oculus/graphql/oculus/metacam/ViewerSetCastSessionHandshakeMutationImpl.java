package com.oculus.graphql.oculus.metacam;

import com.facebook.acra.ACRA;
import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.metacam.ViewerSetCastSessionHandshakeMutation;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ViewerSetCastSessionHandshakeMutationImpl {

    @GeneratedGraphQL
    public static final class Builder implements ViewerSetCastSessionHandshakeMutation.Builder {
        public GraphQLQueryParams mParams = new GraphQLQueryParams();
        public boolean isOfferSet = false;

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public /* bridge */ /* synthetic */ IMutationRequest<ViewerSetCastSessionHandshakeMutationResponse> build() {
            Preconditions.checkArgument(this.isOfferSet);
            return new MinimalGraphQLRequest("ViewerSetCastSessionHandshakeMutation", this.mParams, ViewerSetCastSessionHandshakeMutationResponseImpl.class);
        }

        @Override // com.oculus.graphql.oculus.metacam.ViewerSetCastSessionHandshakeMutation.Builder
        public /* bridge */ /* synthetic */ ViewerSetCastSessionHandshakeMutation.Builder setClientMutationId(@Nullable String str) {
            this.mParams.put("client_mutation_id", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.metacam.ViewerSetCastSessionHandshakeMutation.Builder
        public /* bridge */ /* synthetic */ ViewerSetCastSessionHandshakeMutation.Builder setEnableDataChanne(@Nullable Boolean bool) {
            this.mParams.put("enable_data_channe", bool);
            return this;
        }

        @Override // com.oculus.graphql.oculus.metacam.ViewerSetCastSessionHandshakeMutation.BuilderForOffer
        public /* bridge */ /* synthetic */ ViewerSetCastSessionHandshakeMutation.Builder setOffer(String str) {
            this.mParams.put("offer", str);
            this.isOfferSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.metacam.ViewerSetCastSessionHandshakeMutation.Builder
        public /* bridge */ /* synthetic */ ViewerSetCastSessionHandshakeMutation.Builder setSessionId(@Nullable String str) {
            this.mParams.put(ACRA.SESSION_ID_KEY, str);
            return this;
        }
    }
}
