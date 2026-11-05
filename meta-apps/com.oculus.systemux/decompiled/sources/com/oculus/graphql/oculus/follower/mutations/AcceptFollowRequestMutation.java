package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AcceptFollowRequestMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<AcceptFollowRequestMutationResponse>, AcceptFollowRequestMutationResponse>, BuilderForFollowRequester {
        @Override // com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutation.BuilderForFollowRequester
        Builder setFollowRequester(String str);

        Builder setProfilePictureSizeString(@Nullable String str);
    }

    @GeneratedGraphQL
    public interface BuilderForFollowRequester {
        Builder setFollowRequester(String str);
    }

    public static BuilderForFollowRequester create() {
        return AcceptFollowRequestMutationImpl.create();
    }
}
