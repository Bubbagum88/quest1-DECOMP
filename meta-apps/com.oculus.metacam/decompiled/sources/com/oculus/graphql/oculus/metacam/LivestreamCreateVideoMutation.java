package com.oculus.graphql.oculus.metacam;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.LiveAudienceData;
import com.oculus.graphql.oculus.calls.VideoBroadcastCreationCameraType;
import com.oculus.graphql.oculus.calls.VideoBroadcastInfraType;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LivestreamCreateVideoMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<LivestreamCreateVideoMutationResponse>, LivestreamCreateVideoMutationResponse>, BuilderForAudience, BuilderForBroadcastInfraType, BuilderForClientMutationId, BuilderForCreationCameraType {
        Builder setAttributionAppId(@Nullable String str);

        Builder setOverrideAppId(@Nullable String str);
    }

    @GeneratedGraphQL
    public interface BuilderForAudience {
        BuilderForBroadcastInfraType setAudience(LiveAudienceData liveAudienceData);
    }

    @GeneratedGraphQL
    public interface BuilderForBroadcastInfraType {
        BuilderForCreationCameraType setBroadcastInfraType(@VideoBroadcastInfraType String str);
    }

    @GeneratedGraphQL
    public interface BuilderForClientMutationId {
        BuilderForAudience setClientMutationId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForCreationCameraType {
        Builder setCreationCameraType(@VideoBroadcastCreationCameraType String str);
    }
}
