package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.enums.GraphQLFriendshipStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface FBFriendsRequestSendCoreMutationResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface FriendRequestSend extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface FriendRequestees extends InterfaceC02530ar {
            @Nullable
            GraphQLFriendshipStatus getFriendshipStatus();

            @Nullable
            String getId();
        }

        ImmutableList<? extends FriendRequestees> getFriendRequestees();
    }

    @Nullable
    FriendRequestSend getFriendRequestSend();
}
