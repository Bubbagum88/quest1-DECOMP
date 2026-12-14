package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.privacy.datacollection.Semantic;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLJoinPolicy;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLVRProfileType;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.EnumC02860gT;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface OCFetchBlendedPeopleListResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface CurrentParty extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface InvitedUsers extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Edges extends InterfaceC02530ar {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface Node extends InterfaceC02530ar {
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
            public interface InlineVRProfileWithFollowers extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface BlendedFollowersAndFollowing extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Edges extends InterfaceC02530ar {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface Node extends InterfaceC02530ar {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public interface InlineUser extends InterfaceC02530ar {

                                @GeneratedGraphQL
                                @ThreadSafe
                                public interface CurrentParty extends InterfaceC02530ar {

                                    @ThreadSafe
                                    @GeneratedGraphQL
                                    public interface PartyUsers extends InterfaceC02530ar {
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
                                public interface FbProfile extends InterfaceC02530ar {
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
                                public interface MostRecentPresence extends InterfaceC02530ar {
                                    @Nullable
                                    String getLastActiveDescription();

                                    @Nullable
                                    String getPresence();

                                    int getVrLastActiveTime();

                                    boolean hasVrLastActiveTime();
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public interface MutualFriends extends InterfaceC02530ar {
                                    int getCount();

                                    boolean hasCount();
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public interface ProfilePicture extends InterfaceC02530ar {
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
                    public interface PageInfo extends InterfaceC02530ar {
                        @Semantic(canonicalSemanticTypeName = "Misc", value = EnumC02860gT.USE_CANONICAL_SEMANTIC)
                        @Nullable
                        String getEndCursor();

                        boolean getHasNextPage();

                        @Semantic(canonicalSemanticTypeName = "Misc", value = EnumC02860gT.USE_CANONICAL_SEMANTIC)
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
            public interface InvitedParties extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Node extends InterfaceC02530ar {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface InvitedBy extends InterfaceC02530ar {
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
        public interface VrPreviousParties extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Node extends InterfaceC02530ar {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface VrPartyLeader extends InterfaceC02530ar {
                        @Nullable
                        String getId();

                        @Nullable
                        String getVrAlias();
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface VrPartyUsers extends InterfaceC02530ar {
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
