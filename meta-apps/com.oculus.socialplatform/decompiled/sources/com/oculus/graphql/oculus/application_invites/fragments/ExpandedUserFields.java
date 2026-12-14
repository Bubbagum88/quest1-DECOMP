package com.oculus.graphql.oculus.application_invites.fragments;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface ExpandedUserFields extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface MostRecentPresence extends InterfaceC02530ar {
        MostRecentPresenceFields asMostRecentPresenceFields();
    }

    @ThreadSafe
    @GeneratedGraphQL
    public interface ProfilePhoto extends InterfaceC02530ar {
        @Nullable
        String getUri();
    }

    @Nullable
    String getAlias();

    @Nullable
    GraphQLXOCHorizonProfileFollowStatus getFollowStatus();

    @Nullable
    GraphQLUserFriendStatusEnum getFriendStatus();

    @Nullable
    String getId();

    boolean getIsPresenceDeeplinkJoinable();

    @Nullable
    MostRecentPresence getMostRecentPresence();

    @Nullable
    String getPresence();

    @Nullable
    GraphQLUserPresenceStatus getPresenceStatus();

    @Nullable
    ProfilePhoto getProfilePhoto();

    boolean hasIsPresenceDeeplinkJoinable();
}
