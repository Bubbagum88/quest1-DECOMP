package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.privacy.datacollection.Semantic;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.enums.GraphQLJoinPolicy;
import com.oculus.graphql.facebook.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.facebook.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.facebook.enums.GraphQLVRProfileType;
import com.oculus.graphql.facebook.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.facebook.enums.GraphQLXOCHorizonProfileStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.EnumC02860gT;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface FBFetchBlendedFriendListResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Actor extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface InlineUser extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface VrUser extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface VrCurrentParty extends InterfaceC02530ar {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface VrInvitedUsers extends InterfaceC02530ar {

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

                        @Nullable
                        String getId();

                        boolean getVrHasActiveLinkSharing();

                        @Nullable
                        VrInvitedUsers getVrInvitedUsers();

                        @Nullable
                        GraphQLJoinPolicy getVrJoinPolicy();

                        boolean hasVrHasActiveLinkSharing();
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface VrFriends extends InterfaceC02530ar {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface Edges extends InterfaceC02530ar {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public interface Node extends InterfaceC02530ar {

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

                                @GeneratedGraphQL
                                @ThreadSafe
                                public interface VrCurrentParty extends InterfaceC02530ar {

                                    @ThreadSafe
                                    @GeneratedGraphQL
                                    public interface VrPartyUsers extends InterfaceC02530ar {
                                        int getCount();

                                        boolean hasCount();
                                    }

                                    boolean getHasAnchoredHomeInstance();

                                    @Nullable
                                    String getId();

                                    boolean getVrCanViewerJoin();

                                    @Nullable
                                    GraphQLJoinPolicy getVrJoinPolicy();

                                    int getVrMaxSize();

                                    @Nullable
                                    VrPartyUsers getVrPartyUsers();

                                    boolean hasHasAnchoredHomeInstance();

                                    boolean hasVrCanViewerJoin();

                                    boolean hasVrMaxSize();
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public interface VrMostRecentPresence extends InterfaceC02530ar {
                                    int getVrLastActiveTime();

                                    @Nullable
                                    String getVrPresence();

                                    boolean hasVrLastActiveTime();
                                }

                                @Nullable
                                FbProfile getFbProfile();

                                @Nullable
                                String getId();

                                @Nullable
                                String getOcId();

                                @Nullable
                                String getVrAlias();

                                boolean getVrCanViewerMessage();

                                @Nullable
                                VrCurrentParty getVrCurrentParty();

                                @Nullable
                                GraphQLVRProfileType getVrDisplayProfileType();

                                @Nullable
                                GraphQLUserFriendStatusEnum getVrFriendStatus();

                                @Nullable
                                GraphQLXOCHorizonProfileFollowStatus getVrHorizonFollowStatus();

                                @Nullable
                                GraphQLXOCHorizonProfileStatus getVrHorizonProfileStatus();

                                boolean getVrIsPresenceDeeplinkJoinable();

                                @Nullable
                                VrMostRecentPresence getVrMostRecentPresence();

                                int getVrMutualFriendsCount();

                                @Nullable
                                String getVrName();

                                @Nullable
                                String getVrPresence();

                                @Nullable
                                GraphQLUserPresenceStatus getVrPresenceStatus();

                                @Nullable
                                String getVrProfilePicture();

                                @Nullable
                                String getVrProxyUserId();

                                boolean hasVrCanViewerMessage();

                                boolean hasVrIsPresenceDeeplinkJoinable();

                                boolean hasVrMutualFriendsCount();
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

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface VrInvitedParties extends InterfaceC02530ar {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface Edges extends InterfaceC02530ar {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public interface Node extends InterfaceC02530ar {

                                @ThreadSafe
                                @GeneratedGraphQL
                                public interface VrInvitedBy extends InterfaceC02530ar {
                                    @Nullable
                                    String getVrAlias();
                                }

                                boolean getHasAnchoredHomeInstance();

                                @Nullable
                                String getId();

                                @Nullable
                                VrInvitedBy getVrInvitedBy();

                                boolean hasHasAnchoredHomeInstance();
                            }

                            @Nullable
                            Node getNode();
                        }

                        ImmutableList<? extends Edges> getEdges();
                    }

                    boolean getCanViewFbPresence();

                    @Nullable
                    VrCurrentParty getVrCurrentParty();

                    @Nullable
                    VrFriends getVrFriends();

                    @Nullable
                    VrInvitedParties getVrInvitedParties();

                    @Nullable
                    String getVrProxyUserId();

                    boolean hasCanViewFbPresence();
                }

                @Nullable
                String getName();

                @Nullable
                VrUser getVrUser();
            }

            @Nullable
            InlineUser asInlineUser();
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
        Actor getActor();

        @Nullable
        VrPreviousParties getVrPreviousParties();
    }

    @Nullable
    Viewer getViewer();
}
