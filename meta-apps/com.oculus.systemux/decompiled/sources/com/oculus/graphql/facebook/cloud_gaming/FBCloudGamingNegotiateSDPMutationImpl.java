package com.oculus.graphql.facebook.cloud_gaming;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.cloudstoragehelper.CloudStorageHelper;
import com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBCloudGamingNegotiateSDPMutationImpl {
    public static final String QUERY_NAME = "FBCloudGamingNegotiateSDP";

    public static FBCloudGamingNegotiateSDPMutation.BuilderForClientMutationId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements FBCloudGamingNegotiateSDPMutation.Builder {
        private boolean isActorIdSet;
        private boolean isAppIdSet;
        private boolean isClientMutationIdSet;
        private boolean isCloudGameIdSet;
        private boolean isForceLandscapeSet;
        private boolean isGamepadPresentSet;
        private boolean isIsJsPlayerSet;
        private boolean isMobileAppIdSet;
        private boolean isSdpOfferSet;
        private boolean isSessionIdSet;
        private boolean isTouchPresentSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForClientMutationId
        public Builder setClientMutationId(String str) {
            this.mParams.put("client_mutation_id", str);
            this.isClientMutationIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForActorId
        public Builder setActorId(String str) {
            this.mParams.put("actor_id", str);
            this.isActorIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForAppId
        public Builder setAppId(String str) {
            this.mParams.put(CloudStorageHelper.EXTRA_KEY_APP_ID, str);
            this.isAppIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForCloudGameId
        public Builder setCloudGameId(String str) {
            this.mParams.put("cloud_game_id", str);
            this.isCloudGameIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForForceLandscape
        public Builder setForceLandscape(Boolean bool) {
            this.mParams.put("force_landscape", bool);
            this.isForceLandscapeSet = bool != null;
            return this;
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForGamepadPresent
        public Builder setGamepadPresent(String str) {
            this.mParams.put("gamepad_present", str);
            this.isGamepadPresentSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForIsJsPlayer
        public Builder setIsJsPlayer(Boolean bool) {
            this.mParams.put("is_js_player", bool);
            this.isIsJsPlayerSet = bool != null;
            return this;
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForMobileAppId
        public Builder setMobileAppId(String str) {
            this.mParams.put("mobile_app_id", str);
            this.isMobileAppIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForSdpOffer
        public Builder setSdpOffer(String str) {
            this.mParams.put("sdp_offer", str);
            this.isSdpOfferSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForSessionId
        public Builder setSessionId(String str) {
            this.mParams.put("session_id", str);
            this.isSessionIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.Builder, com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForTouchPresent
        public Builder setTouchPresent(String str) {
            this.mParams.put("touch_present", str);
            this.isTouchPresentSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.Builder
        public Builder setOcAccessToken(@Nullable String str) {
            this.mParams.put("oc_access_token", str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.Builder
        public Builder setHostOverrideHost(@Nullable String str) {
            this.mParams.put("host_override_host", str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.Builder
        public Builder setHostOverridePort(@Nullable Integer num) {
            this.mParams.put("host_override_port", num);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<FBCloudGamingNegotiateSDPResponse> build() {
            Preconditions.checkArgument(this.isClientMutationIdSet);
            Preconditions.checkArgument(this.isActorIdSet);
            Preconditions.checkArgument(this.isAppIdSet);
            Preconditions.checkArgument(this.isCloudGameIdSet);
            Preconditions.checkArgument(this.isForceLandscapeSet);
            Preconditions.checkArgument(this.isGamepadPresentSet);
            Preconditions.checkArgument(this.isIsJsPlayerSet);
            Preconditions.checkArgument(this.isMobileAppIdSet);
            Preconditions.checkArgument(this.isSdpOfferSet);
            Preconditions.checkArgument(this.isSessionIdSet);
            Preconditions.checkArgument(this.isTouchPresentSet);
            return new MinimalGraphQLRequest<>(FBCloudGamingNegotiateSDPMutationImpl.QUERY_NAME, this.mParams, FBCloudGamingNegotiateSDPResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isClientMutationIdSet = false;
            this.isActorIdSet = false;
            this.isAppIdSet = false;
            this.isCloudGameIdSet = false;
            this.isForceLandscapeSet = false;
            this.isGamepadPresentSet = false;
            this.isIsJsPlayerSet = false;
            this.isMobileAppIdSet = false;
            this.isSdpOfferSet = false;
            this.isSessionIdSet = false;
            this.isTouchPresentSet = false;
        }
    }
}
