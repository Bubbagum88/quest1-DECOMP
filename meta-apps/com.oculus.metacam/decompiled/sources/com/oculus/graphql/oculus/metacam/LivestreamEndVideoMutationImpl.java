package com.oculus.graphql.oculus.metacam;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proxygen.TraceFieldType;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.metacam.LivestreamEndVideoMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LivestreamEndVideoMutationImpl {

    @GeneratedGraphQL
    public static final class Builder implements LivestreamEndVideoMutation.Builder {
        public GraphQLQueryParams mParams = new GraphQLQueryParams();
        public boolean isClientMutationIdSet = false;
        public boolean isVideoIdSet = false;

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public /* bridge */ /* synthetic */ IMutationRequest<LivestreamEndVideoMutationResponse> build() {
            Preconditions.checkArgument(this.isClientMutationIdSet);
            Preconditions.checkArgument(this.isVideoIdSet);
            return new MinimalGraphQLRequest("LivestreamEndVideoMutation", this.mParams, LivestreamEndVideoMutationResponseImpl.class);
        }

        @Override // com.oculus.graphql.oculus.metacam.LivestreamEndVideoMutation.BuilderForClientMutationId
        public /* bridge */ /* synthetic */ LivestreamEndVideoMutation.BuilderForVideoId setClientMutationId(String str) {
            this.mParams.put("client_mutation_id", str);
            this.isClientMutationIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.metacam.LivestreamEndVideoMutation.BuilderForVideoId
        public /* bridge */ /* synthetic */ LivestreamEndVideoMutation.Builder setVideoId(String str) {
            this.mParams.put(TraceFieldType.VideoId, str);
            this.isVideoIdSet = str != null;
            return this;
        }
    }
}
