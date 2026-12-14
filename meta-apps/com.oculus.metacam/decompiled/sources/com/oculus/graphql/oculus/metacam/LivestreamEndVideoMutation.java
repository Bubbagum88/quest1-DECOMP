package com.oculus.graphql.oculus.metacam;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LivestreamEndVideoMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<LivestreamEndVideoMutationResponse>, LivestreamEndVideoMutationResponse>, BuilderForClientMutationId, BuilderForVideoId {
    }

    @GeneratedGraphQL
    public interface BuilderForClientMutationId {
        BuilderForVideoId setClientMutationId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForVideoId {
        Builder setVideoId(String str);
    }
}
