package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLApplicationPlatformEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OCFetchPYMKResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface PeopleYouMayKnow {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Node {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface CurrentParty {
                        @Nullable
                        String getId();
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface MostRecentPresence {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface VrAppsForDeeplinkTarget {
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
                        String getLastActiveDescription();

                        @Nullable
                        String getLaunchParamsAsJsonString();

                        @Nullable
                        String getScopedUserId();

                        ImmutableList<? extends VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget();
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface ProfilePhoto {
                        @Nullable
                        String getUri();
                    }

                    @Nullable
                    String getAlias();

                    boolean getCanViewerMessage();

                    @Nullable
                    CurrentParty getCurrentParty();

                    @Nullable
                    String getFacebookName();

                    @Nullable
                    GraphQLXOCHorizonProfileFollowStatus getFollowStatus();

                    @Nullable
                    GraphQLUserFriendStatusEnum getFriendStatus();

                    @Nullable
                    String getId();

                    ImmutableList<String> getInstagramUsernames();

                    boolean getIsBlockedByViewer();

                    boolean getIsFacebookFriend();

                    boolean getIsPresenceDeeplinkJoinable();

                    @Nullable
                    MostRecentPresence getMostRecentPresence();

                    @Nullable
                    String getMutualContextString();

                    @Nullable
                    String getName();

                    @Nullable
                    String getPresence();

                    @Nullable
                    GraphQLUserPresenceStatus getPresenceStatus();

                    @Nullable
                    String getProfileName();

                    @Nullable
                    ProfilePhoto getProfilePhoto();

                    @Nullable
                    GraphQLXOCHorizonProfileStatus getProfileStatus();

                    @Nullable
                    String getProfileUsername();

                    boolean hasCanViewerMessage();

                    boolean hasIsBlockedByViewer();

                    boolean hasIsFacebookFriend();

                    boolean hasIsPresenceDeeplinkJoinable();
                }

                @Nullable
                Node getNode();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface PageInfo {
                @Nullable
                String getEndCursor();

                boolean getHasNextPage();

                @Nullable
                String getStartCursor();

                boolean hasHasNextPage();
            }

            int getCount();

            ImmutableList<? extends Edges> getEdges();

            @Nullable
            PageInfo getPageInfo();

            boolean hasCount();
        }

        @Nullable
        PeopleYouMayKnow getPeopleYouMayKnow();
    }

    @Nullable
    Viewer getViewer();
}
