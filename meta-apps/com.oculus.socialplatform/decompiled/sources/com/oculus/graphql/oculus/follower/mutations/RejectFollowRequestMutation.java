package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationImpl;
import javax.annotation.Nullable;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RejectFollowRequestMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForFollowRequester, C4nr<InterfaceC02550aw<RejectFollowRequestMutationResponse>, RejectFollowRequestMutationResponse> {
        @Override // com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutation.BuilderForFollowRequester
        Builder setFollowRequester(String str);

        Builder setProfilePictureSizeString(@Nullable String str);
    }

    @GeneratedGraphQL
    /* loaded from: classes.dex */
    public interface BuilderForFollowRequester {
        Builder setFollowRequester(String str);
    }

    public static BuilderForFollowRequester create() {
        return new RejectFollowRequestMutationImpl.Builder();
    }
}
