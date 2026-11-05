package com.oculus.graphql.facebook.cloud_gaming;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBCloudGamingNegotiateSDPMutation {

    @GeneratedGraphQL
    public interface BuilderForActorId {
        BuilderForAppId setActorId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForAppId {
        BuilderForCloudGameId setAppId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForClientMutationId {
        BuilderForActorId setClientMutationId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForCloudGameId {
        BuilderForForceLandscape setCloudGameId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForForceLandscape {
        BuilderForGamepadPresent setForceLandscape(Boolean bool);
    }

    @GeneratedGraphQL
    public interface BuilderForGamepadPresent {
        BuilderForIsJsPlayer setGamepadPresent(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForIsJsPlayer {
        BuilderForMobileAppId setIsJsPlayer(Boolean bool);
    }

    @GeneratedGraphQL
    public interface BuilderForMobileAppId {
        BuilderForSdpOffer setMobileAppId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForSdpOffer {
        BuilderForSessionId setSdpOffer(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForSessionId {
        BuilderForTouchPresent setSessionId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForTouchPresent {
        Builder setTouchPresent(String str);
    }

    public static BuilderForClientMutationId create() {
        return FBCloudGamingNegotiateSDPMutationImpl.create();
    }

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<FBCloudGamingNegotiateSDPResponse>, FBCloudGamingNegotiateSDPResponse>, BuilderForActorId, BuilderForAppId, BuilderForClientMutationId, BuilderForCloudGameId, BuilderForForceLandscape, BuilderForGamepadPresent, BuilderForIsJsPlayer, BuilderForMobileAppId, BuilderForSdpOffer, BuilderForSessionId, BuilderForTouchPresent {
        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForActorId
        Builder setActorId(String str);

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForAppId
        Builder setAppId(String str);

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForClientMutationId
        Builder setClientMutationId(String str);

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForCloudGameId
        Builder setCloudGameId(String str);

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForForceLandscape
        Builder setForceLandscape(Boolean bool);

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForGamepadPresent
        Builder setGamepadPresent(String str);

        Builder setHostOverrideHost(@Nullable String str);

        Builder setHostOverridePort(@Nullable Integer num);

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForIsJsPlayer
        Builder setIsJsPlayer(Boolean bool);

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForMobileAppId
        Builder setMobileAppId(String str);

        Builder setOcAccessToken(@Nullable String str);

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForSdpOffer
        Builder setSdpOffer(String str);

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForSessionId
        Builder setSessionId(String str);

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation.BuilderForTouchPresent
        Builder setTouchPresent(String str);

        /* renamed from: com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingNegotiateSDPMutation$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }
}
