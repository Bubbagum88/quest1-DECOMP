package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLJoinPolicy;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLVRProfileType;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OCFetchBlendedPeopleListResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User {

            @GeneratedGraphQL
            @ThreadSafe
            public interface CurrentParty {

                @GeneratedGraphQL
                @ThreadSafe
                public interface InvitedUsers {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Edges {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface Node {
                            @Nullable
                            String getId();
                        }

                        @Nullable
                        Node getNode();
                    }

                    ImmutableList<? extends Edges> getEdges();
                }

                boolean getHasActiveLinkSharing();

                @Nullable
                String getId();

                @Nullable
                InvitedUsers getInvitedUsers();

                @Nullable
                GraphQLJoinPolicy getJoinPolicy();

                boolean hasHasActiveLinkSharing();
            }

            @GeneratedGraphQL
            @ThreadSafe
            public interface InlineVRProfileWithFollowers {

                @GeneratedGraphQL
                @ThreadSafe
                public interface BlendedFollowersAndFollowing {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Edges {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface Node {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public interface InlineUser {

                                @GeneratedGraphQL
                                @ThreadSafe
                                public interface CurrentParty {

                                    @ThreadSafe
                                    @GeneratedGraphQL
                                    public interface PartyUsers {
                                        int getCount();

                                        boolean hasCount();
                                    }

                                    boolean getHasAnchoredHomeInstance();

                                    @Nullable
                                    String getId();

                                    @Nullable
                                    GraphQLJoinPolicy getJoinPolicy();

                                    int getMaxSize();

                                    @Nullable
                                    PartyUsers getPartyUsers();

                                    boolean getVrCanViewerJoin();

                                    boolean hasHasAnchoredHomeInstance();

                                    boolean hasMaxSize();

                                    boolean hasVrCanViewerJoin();
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public interface FbProfile {
                                    @Nullable
                                    String getAlias();

                                    @Nullable
                                    String getId();

                                    int getMutualFriendsCount();

                                    @Nullable
                                    String getName();

                                    @Nullable
                                    String getProfilePictureUri();

                                    boolean hasMutualFriendsCount();
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public interface MostRecentPresence {
                                    @Nullable
                                    String getLastActiveDescription();

                                    @Nullable
                                    String getPresence();

                                    int getVrLastActiveTime();

                                    boolean hasVrLastActiveTime();
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public interface MutualFriends {
                                    int getCount();

                                    boolean hasCount();
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public interface ProfilePicture {
                                    @Nullable
                                    String getUri();
                                }

                                boolean getCanViewerMessage();

                                @Nullable
                                CurrentParty getCurrentParty();

                                @Nullable
                                String getFacebookName();

                                @Nullable
                                FbProfile getFbProfile();

                                @Nullable
                                GraphQLXOCHorizonProfileFollowStatus getFollowStatus();

                                @Nullable
                                GraphQLUserFriendStatusEnum getFriendStatus();

                                ImmutableList<String> getInstagramUsernames();

                                boolean getIsFacebookFriend();

                                boolean getIsPresenceDeeplinkJoinable();

                                @Nullable
                                MostRecentPresence getMostRecentPresence();

                                @Nullable
                                MutualFriends getMutualFriends();

                                @Nullable
                                String getPresence();

                                @Nullable
                                GraphQLUserPresenceStatus getPresenceStatus();

                                @Nullable
                                String getProfileName();

                                @Nullable
                                ProfilePicture getProfilePicture();

                                @Nullable
                                GraphQLXOCHorizonProfileStatus getProfileStatus();

                                @Nullable
                                String getProfileUsername();

                                @Nullable
                                String getProxyUserId();

                                @Nullable
                                GraphQLVRProfileType getVrDisplayProfileType();

                                boolean hasCanViewerMessage();

                                boolean hasIsFacebookFriend();

                                boolean hasIsPresenceDeeplinkJoinable();
                            }

                            @Nullable
                            InlineUser asInlineUser();

                            @Nullable
                            String getId();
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
                BlendedFollowersAndFollowing getBlendedFollowersAndFollowing();
            }

            @GeneratedGraphQL
            @ThreadSafe
            public interface InvitedParties {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Node {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface InvitedBy {
                            @Nullable
                            String getId();

                            @Nullable
                            String getVrAlias();
                        }

                        boolean getHasAnchoredHomeInstance();

                        @Nullable
                        String getId();

                        @Nullable
                        InvitedBy getInvitedBy();

                        boolean hasHasAnchoredHomeInstance();
                    }

                    @Nullable
                    Node getNode();
                }

                ImmutableList<? extends Edges> getEdges();
            }

            InlineVRProfileWithFollowers asInlineVRProfileWithFollowers();

            boolean getCanViewFbPresence();

            @Nullable
            CurrentParty getCurrentParty();

            @Nullable
            String getId();

            @Nullable
            InvitedParties getInvitedParties();

            @Nullable
            String getName();

            boolean hasCanViewFbPresence();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface VrPreviousParties {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Node {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface VrPartyLeader {
                        @Nullable
                        String getId();

                        @Nullable
                        String getVrAlias();
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface VrPartyUsers {
                        int getCount();

                        boolean hasCount();
                    }

                    boolean getHasAnchoredHomeInstance();

                    @Nullable
                    String getId();

                    @Nullable
                    VrPartyLeader getVrPartyLeader();

                    @Nullable
                    VrPartyUsers getVrPartyUsers();

                    boolean hasHasAnchoredHomeInstance();
                }

                @Nullable
                Node getNode();
            }

            ImmutableList<? extends Edges> getEdges();
        }

        @Nullable
        User getUser();

        @Nullable
        VrPreviousParties getVrPreviousParties();
    }

    @Nullable
    Viewer getViewer();
}
