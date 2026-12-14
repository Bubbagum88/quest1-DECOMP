package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLApplicationPlatformEnum;
import com.oculus.graphql.oculus.enums.GraphQLJoinPolicy;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface SocialUserFragment extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface CurrentParty extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface PartyUsers extends InterfaceC02530ar {
            int getCount();

            boolean hasCount();
        }

        @Nullable
        String getId();

        @Nullable
        GraphQLJoinPolicy getJoinPolicy();

        int getMaxSize();

        @Nullable
        PartyUsers getPartyUsers();

        boolean hasMaxSize();
    }

    @GeneratedGraphQL
    @ThreadSafe
    public interface MostRecentPresence extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface VrAppsForDeeplinkTarget extends InterfaceC02530ar {
            @Nullable
            String getId();

            @Nullable
            String getPackageName();

            @Nullable
            GraphQLApplicationPlatformEnum getVrPlatform();
        }

        @Nullable
        String getDeeplinkMessageForDeeplinkTarget();

        @Nullable
        String getDestinationApiName();

        @Nullable
        String getId();

        @Nullable
        String getLastActiveDescription();

        @Nullable
        String getLaunchParamsAsJsonString();

        @Nullable
        String getScopedUserId();

        ImmutableList<? extends VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget();
    }

    @ThreadSafe
    @GeneratedGraphQL
    public interface ProfilePhoto extends InterfaceC02530ar {
        int getHeight();

        @Nullable
        String getName();

        @Nullable
        String getUri();

        int getWidth();

        boolean hasHeight();

        boolean hasWidth();
    }

    @Nullable
    String getAlias();

    boolean getCanViewerMessage();

    @Nullable
    CurrentParty getCurrentParty();

    @Nullable
    GraphQLXOCHorizonProfileFollowStatus getFollowStatus();

    @Nullable
    GraphQLUserFriendStatusEnum getFriendStatus();

    @Nullable
    String getId();

    boolean getIsBlockedByViewer();

    boolean getIsPresenceDeeplinkJoinable();

    @Nullable
    MostRecentPresence getMostRecentPresence();

    @Nullable
    String getName();

    @Nullable
    String getPresence();

    @Nullable
    GraphQLUserPresenceStatus getPresenceStatus();

    @Nullable
    ProfilePhoto getProfilePhoto();

    @Nullable
    GraphQLXOCHorizonProfileStatus getProfileStatus();

    @Nullable
    String getProxyUserId();

    boolean hasCanViewerMessage();

    boolean hasIsBlockedByViewer();

    boolean hasIsPresenceDeeplinkJoinable();
}
