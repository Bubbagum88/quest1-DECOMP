package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface OCUnFriendMutationResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface FriendRemove extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface RemovedFriend extends InterfaceC02530ar {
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
