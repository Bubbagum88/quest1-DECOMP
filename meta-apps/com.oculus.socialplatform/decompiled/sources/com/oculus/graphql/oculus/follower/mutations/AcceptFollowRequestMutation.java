package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutationImpl;
import javax.annotation.Nullable;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AcceptFollowRequestMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForFollowRequester, C4nr<InterfaceC02550aw<AcceptFollowRequestMutationResponse>, AcceptFollowRequestMutationResponse> {
        @Override // com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutation.BuilderForFollowRequester
        Builder setFollowRequester(String str);

        Builder setProfilePictureSizeString(@Nullable String str);
    }

    @GeneratedGraphQL
    /* loaded from: classes.dex */
    public interface BuilderForFollowRequester {
        Builder setFollowRequester(String str);
    }

    public static BuilderForFollowRequester create() {
        return new AcceptFollowRequestMutationImpl.Builder();
    }
}
