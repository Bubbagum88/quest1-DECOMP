package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RemoveFollowerMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<RemoveFollowerMutationResponse>, RemoveFollowerMutationResponse>, BuilderForFollowedUser {
        @Override // com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutation.BuilderForFollowedUser
        Builder setFollowedUser(String str);

        Builder setProfilePictureSizeString(@Nullable String str);
    }

    @GeneratedGraphQL
    public interface BuilderForFollowedUser {
        Builder setFollowedUser(String str);
    }

    public static BuilderForFollowedUser create() {
        return RemoveFollowerMutationImpl.create();
    }
}
