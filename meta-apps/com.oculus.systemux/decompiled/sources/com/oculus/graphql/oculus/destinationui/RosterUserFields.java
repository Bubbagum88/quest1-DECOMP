package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface RosterUserFields {

    @ThreadSafe
    @GeneratedGraphQL
    public interface HomeInstance {
        @Nullable
        String getId();
    }

    @GeneratedGraphQL
    @ThreadSafe
    public interface MostRecentPresence {

        @ThreadSafe
        @GeneratedGraphQL
        public interface Application {
            @Nullable
            String getDisplayName();
        }

        @Nullable
        Application getApplication();

        @Nullable
        String getLocation();
    }

    @ThreadSafe
    @GeneratedGraphQL
    public interface ProfilePhoto {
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
    HomeInstance getHomeInstance();

    @Nullable
    String getId();

    boolean getIsBlockedByViewer();

    @Nullable
    MostRecentPresence getMostRecentPresence();

    @Nullable
    GraphQLUserPresenceStatus getPresenceStatus();

    @Nullable
    ProfilePhoto getProfilePhoto();

    boolean hasIsBlockedByViewer();
}
