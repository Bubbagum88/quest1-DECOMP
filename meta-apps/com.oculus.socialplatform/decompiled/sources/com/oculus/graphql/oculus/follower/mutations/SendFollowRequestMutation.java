package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.calls.VRFollowRequestSource;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutationImpl;
import javax.annotation.Nullable;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SendFollowRequestMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForFollowRequestee, C4nr<InterfaceC02550aw<SendFollowRequestMutationResponse>, SendFollowRequestMutationResponse> {
        @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation.BuilderForFollowRequestee
        Builder setFollowRequestee(ImmutableList<String> immutableList);

        Builder setProfilePictureSizeString(@Nullable String str);

        Builder setSource(@Nullable @VRFollowRequestSource String str);
    }

    @GeneratedGraphQL
    /* loaded from: classes.dex */
    public interface BuilderForFollowRequestee {
        Builder setFollowRequestee(ImmutableList<String> immutableList);
    }

    public static BuilderForFollowRequestee create() {
        return new SendFollowRequestMutationImpl.Builder();
    }
}
