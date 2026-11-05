package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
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
public interface RecentlyMetWithRelationShipsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface RecentlyMet {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Node {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Peer {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface InlineUser {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface ProfilePhoto {
                                @Nullable
                                String getUri();
                            }

                            boolean getCanViewerMessage();

                            @Nullable
                            String getFacebookName();

                            @Nullable
                            GraphQLXOCHorizonProfileFollowStatus getFollowStatus();

                            @Nullable
                            GraphQLUserFriendStatusEnum getFriendStatus();

                            ImmutableList<String> getInstagramUsernames();

                            boolean getIsFacebookFriend();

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

                            boolean hasIsFacebookFriend();
                        }

                        @Nullable
                        InlineUser asInlineUser();

                        @Nullable
                        String getAlias();

                        @Nullable
                        String getId();

                        @Nullable
                        String getName();
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Relationships {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface ApplicationGrouping {
                            @Nullable
                            String getName();
                        }

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface ApplicationsForViewer {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface IconImage {
                                @Nullable
                                String getUri();
                            }

                            @Nullable
                            String getDisplayName();

                            @Nullable
                            IconImage getIconImage();
                        }

                        @Nullable
                        ApplicationGrouping getApplicationGrouping();

                        ImmutableList<? extends ApplicationsForViewer> getApplicationsForViewer();
                    }

                    @Nullable
                    String getContextString();

                    long getLastEncounterTime();

                    @Nullable
                    Peer getPeer();

                    ImmutableList<? extends Relationships> getRelationships();

                    boolean hasLastEncounterTime();
                }

                @Nullable
                Node getNode();
            }

            ImmutableList<? extends Edges> getEdges();
        }

        @Nullable
        RecentlyMet getRecentlyMet();
    }

    @Nullable
    Viewer getViewer();
}
