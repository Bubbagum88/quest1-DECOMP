package com.oculus.graphql.oculus.messenger;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OCUserRelationshipStatusQueryResponse extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface UserById extends InterfaceC02530ar {
        @Nullable
        GraphQLXOCHorizonProfileFollowStatus getFollowStatus();

        @Nullable
        GraphQLUserFriendStatusEnum getFriendStatus();

        boolean getIsBlockedByViewer();

        boolean hasIsBlockedByViewer();
    }

    @Nullable
    UserById getUserById();
}
