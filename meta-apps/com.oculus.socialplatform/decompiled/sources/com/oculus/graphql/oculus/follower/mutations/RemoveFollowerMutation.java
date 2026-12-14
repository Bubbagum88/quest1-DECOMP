package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutationImpl;
import javax.annotation.Nullable;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RemoveFollowerMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForFollowedUser, C4nr<InterfaceC02550aw<RemoveFollowerMutationResponse>, RemoveFollowerMutationResponse> {
        @Override // com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutation.BuilderForFollowedUser
        Builder setFollowedUser(String str);

        Builder setProfilePictureSizeString(@Nullable String str);
    }

    @GeneratedGraphQL
    /* loaded from: classes.dex */
    public interface BuilderForFollowedUser {
        Builder setFollowedUser(String str);
    }

    public static BuilderForFollowedUser create() {
        return new RemoveFollowerMutationImpl.Builder();
    }
}
