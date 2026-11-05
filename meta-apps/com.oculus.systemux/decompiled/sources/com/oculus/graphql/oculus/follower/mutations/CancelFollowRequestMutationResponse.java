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
public interface CancelFollowRequestMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface XocFollowRequestCancel {

        @GeneratedGraphQL
        @ThreadSafe
        public interface CanceledFollowRequestee {

            @ThreadSafe
            @GeneratedGraphQL
            public interface InlineUser {
                OculusUser asOculusUser();
            }

            @Nullable
            InlineUser asInlineUser();
        }

        @Nullable
        CanceledFollowRequestee getCanceledFollowRequestee();
    }

    @Nullable
    XocFollowRequestCancel getXocFollowRequestCancel();
}
