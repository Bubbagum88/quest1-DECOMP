package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface SendFriendRequestMutationResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface FriendRequestSend extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface SentFriendRequestee extends InterfaceC02530ar {
            @Nullable
            GraphQLUserFriendStatusEnum getFriendStatus();
        }

        @Nullable
        SentFriendRequestee getSentFriendRequestee();
    }

    @Nullable
    FriendRequestSend getFriendRequestSend();
}
