package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface AcceptFollowRequestMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface XocFollowRequestAccept {

        @GeneratedGraphQL
        @ThreadSafe
        public interface AcceptedFollowRequester {

            @ThreadSafe
            @GeneratedGraphQL
            public interface InlineUser {
                OculusUser asOculusUser();
            }

            @Nullable
            InlineUser asInlineUser();
        }

        @Nullable
        AcceptedFollowRequester getAcceptedFollowRequester();
    }

    @Nullable
    XocFollowRequestAccept getXocFollowRequestAccept();
}
