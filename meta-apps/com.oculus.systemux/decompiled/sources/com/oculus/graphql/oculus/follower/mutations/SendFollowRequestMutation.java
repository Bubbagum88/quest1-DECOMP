package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.calls.VRFollowRequestSource;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SendFollowRequestMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<SendFollowRequestMutationResponse>, SendFollowRequestMutationResponse>, BuilderForFollowRequestee {
        @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation.BuilderForFollowRequestee
        Builder setFollowRequestee(ImmutableList<String> immutableList);

        Builder setProfilePictureSizeString(@Nullable String str);

        Builder setSource(@Nullable @VRFollowRequestSource String str);
    }

    @GeneratedGraphQL
    public interface BuilderForFollowRequestee {
        Builder setFollowRequestee(ImmutableList<String> immutableList);
    }

    public static BuilderForFollowRequestee create() {
        return SendFollowRequestMutationImpl.create();
    }
}
