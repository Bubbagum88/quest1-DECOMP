package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface SendFollowRequestMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface XocFollowRequestsSend {

        @GeneratedGraphQL
        @ThreadSafe
        public interface SentFollowRequestees {

            @ThreadSafe
            @GeneratedGraphQL
            public interface InlineUser {
                OculusUser asOculusUser();
            }

            @Nullable
            InlineUser asInlineUser();
        }

        ImmutableList<? extends SentFollowRequestees> getSentFollowRequestees();
    }

    @Nullable
    XocFollowRequestsSend getXocFollowRequestsSend();
}
