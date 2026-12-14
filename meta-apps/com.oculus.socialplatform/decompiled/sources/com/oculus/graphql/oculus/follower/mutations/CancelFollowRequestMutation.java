package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationImpl;
import javax.annotation.Nullable;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CancelFollowRequestMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForFollowRequestee, C4nr<InterfaceC02550aw<CancelFollowRequestMutationResponse>, CancelFollowRequestMutationResponse> {
        @Override // com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutation.BuilderForFollowRequestee
        Builder setFollowRequestee(String str);

        Builder setProfilePictureSizeString(@Nullable String str);
    }

    @GeneratedGraphQL
    /* loaded from: classes.dex */
    public interface BuilderForFollowRequestee {
        Builder setFollowRequestee(String str);
    }

    public static BuilderForFollowRequestee create() {
        return new CancelFollowRequestMutationImpl.Builder();
    }
}
