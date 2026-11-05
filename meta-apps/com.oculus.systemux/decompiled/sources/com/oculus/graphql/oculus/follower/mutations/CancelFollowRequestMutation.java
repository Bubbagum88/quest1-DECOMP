package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CancelFollowRequestMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<CancelFollowRequestMutationResponse>, CancelFollowRequestMutationResponse>, BuilderForFollowRequestee {
        @Override // com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutation.BuilderForFollowRequestee
        Builder setFollowRequestee(String str);

        Builder setProfilePictureSizeString(@Nullable String str);
    }

    @GeneratedGraphQL
    public interface BuilderForFollowRequestee {
        Builder setFollowRequestee(String str);
    }

    public static BuilderForFollowRequestee create() {
        return CancelFollowRequestMutationImpl.create();
    }
}
