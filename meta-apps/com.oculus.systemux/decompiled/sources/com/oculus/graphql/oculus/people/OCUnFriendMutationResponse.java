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
public interface OCUnFriendMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface FriendRemove {

        @ThreadSafe
        @GeneratedGraphQL
        public interface RemovedFriend {
            @Nullable
            GraphQLUserFriendStatusEnum getFriendStatus();

            @Nullable
            String getId();
        }

        @Nullable
        RemovedFriend getRemovedFriend();
    }

    @Nullable
    FriendRemove getFriendRemove();
}
