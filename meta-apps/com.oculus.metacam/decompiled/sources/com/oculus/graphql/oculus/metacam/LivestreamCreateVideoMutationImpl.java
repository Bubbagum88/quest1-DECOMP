package com.oculus.graphql.oculus.metacam;

import com.facebook.crudolib.params.ParamsCollectionMap;
import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParamCallInput;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.LiveAudienceData;
import com.oculus.graphql.oculus.calls.VideoBroadcastCreationCameraType;
import com.oculus.graphql.oculus.calls.VideoBroadcastInfraType;
import com.oculus.graphql.oculus.metacam.LivestreamCreateVideoMutation;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LivestreamCreateVideoMutationImpl {

    @GeneratedGraphQL
    public static final class Builder implements LivestreamCreateVideoMutation.Builder {
        public GraphQLQueryParams mParams = new GraphQLQueryParams();
        public boolean isClientMutationIdSet = false;
        public boolean isAudienceSet = false;
        public boolean isBroadcastInfraTypeSet = false;
        public boolean isCreationCameraTypeSet = false;

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public /* bridge */ /* synthetic */ IMutationRequest<LivestreamCreateVideoMutationResponse> build() {
            Preconditions.checkArgument(this.isClientMutationIdSet);
            Preconditions.checkArgument(this.isAudienceSet);
            Preconditions.checkArgument(this.isBroadcastInfraTypeSet);
            Preconditions.checkArgument(this.isCreationCameraTypeSet);
            return new MinimalGraphQLRequest("LivestreamCreateVideoMutation", this.mParams, LivestreamCreateVideoMutationResponseImpl.class);
        }

        @Override // com.oculus.graphql.oculus.metacam.LivestreamCreateVideoMutation.Builder
        public /* bridge */ /* synthetic */ LivestreamCreateVideoMutation.Builder setAttributionAppId(@Nullable String str) {
            this.mParams.put("attribution_app_id", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.metacam.LivestreamCreateVideoMutation.BuilderForAudience
        public /* bridge */ /* synthetic */ LivestreamCreateVideoMutation.BuilderForBroadcastInfraType setAudience(LiveAudienceData liveAudienceData) {
            GraphQLQueryParams graphQLQueryParams = this.mParams;
            if (liveAudienceData != null) {
                GraphQLQueryParamCallInput graphQLQueryParamCallInput = graphQLQueryParams.mParams;
                if (liveAudienceData != null) {
                    ParamsCollectionMap acquiredParamsMap = graphQLQueryParamCallInput.getAcquiredParamsMap();
                    ParamsCollectionMap acquiredParamsMap2 = liveAudienceData.getAcquiredParamsMap();
                    Assertions.assertNotNull(acquiredParamsMap2, "subParams cannot be null!");
                    ParamsCollectionMap.throwIfNotAddable(acquiredParamsMap, "audience");
                    acquiredParamsMap2.throwIfNotAttachable();
                    ParamsCollectionMap.addInternal(acquiredParamsMap, "audience", acquiredParamsMap2);
                    acquiredParamsMap2.throwIfNotAttachable();
                    acquiredParamsMap2.mParentCollection = acquiredParamsMap;
                }
            }
            this.isAudienceSet = liveAudienceData != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.metacam.LivestreamCreateVideoMutation.BuilderForBroadcastInfraType
        public /* bridge */ /* synthetic */ LivestreamCreateVideoMutation.BuilderForCreationCameraType setBroadcastInfraType(@VideoBroadcastInfraType String str) {
            this.mParams.put("broadcast_infra_type", str);
            this.isBroadcastInfraTypeSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.metacam.LivestreamCreateVideoMutation.BuilderForClientMutationId
        public /* bridge */ /* synthetic */ LivestreamCreateVideoMutation.BuilderForAudience setClientMutationId(String str) {
            this.mParams.put("client_mutation_id", str);
            this.isClientMutationIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.metacam.LivestreamCreateVideoMutation.BuilderForCreationCameraType
        public /* bridge */ /* synthetic */ LivestreamCreateVideoMutation.Builder setCreationCameraType(@VideoBroadcastCreationCameraType String str) {
            this.mParams.put("creation_camera_type", str);
            this.isCreationCameraTypeSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.metacam.LivestreamCreateVideoMutation.Builder
        public /* bridge */ /* synthetic */ LivestreamCreateVideoMutation.Builder setOverrideAppId(@Nullable String str) {
            this.mParams.put("override_app_id", str);
            return this;
        }
    }
}
