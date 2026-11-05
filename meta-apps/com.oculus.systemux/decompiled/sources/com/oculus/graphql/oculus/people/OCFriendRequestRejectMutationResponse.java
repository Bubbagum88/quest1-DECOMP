package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OCFriendRequestRejectMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface FriendRequestReject {

        @ThreadSafe
        @GeneratedGraphQL
        public interface RejectedFriendRequester {
            @Nullable
            GraphQLUserFriendStatusEnum getFriendStatus();

            @Nullable
            String getId();
        }

        @Nullable
        RejectedFriendRequester getRejectedFriendRequester();
    }

    @Nullable
    FriendRequestReject getFriendRequestReject();
}
