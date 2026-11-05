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
public interface OCFriendRequestAcceptMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface FriendRequestAccept {

        @ThreadSafe
        @GeneratedGraphQL
        public interface AcceptedFriendRequester {
            @Nullable
            GraphQLUserFriendStatusEnum getFriendStatus();

            @Nullable
            String getId();
        }

        @Nullable
        AcceptedFriendRequester getAcceptedFriendRequester();
    }

    @Nullable
    FriendRequestAccept getFriendRequestAccept();
}
