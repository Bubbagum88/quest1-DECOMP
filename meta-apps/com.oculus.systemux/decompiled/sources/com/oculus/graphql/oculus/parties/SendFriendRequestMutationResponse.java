package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface SendFriendRequestMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface FriendRequestSend {

        @ThreadSafe
        @GeneratedGraphQL
        public interface SentFriendRequestee {
            @Nullable
            GraphQLUserFriendStatusEnum getFriendStatus();
        }

        @Nullable
        SentFriendRequestee getSentFriendRequestee();
    }

    @Nullable
    FriendRequestSend getFriendRequestSend();
}
