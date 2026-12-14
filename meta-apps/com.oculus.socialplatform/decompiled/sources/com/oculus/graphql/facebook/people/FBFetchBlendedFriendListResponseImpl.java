package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.enums.GraphQLJoinPolicy;
import com.oculus.graphql.facebook.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.facebook.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.facebook.enums.GraphQLVRProfileType;
import com.oculus.graphql.facebook.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.facebook.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FBFetchBlendedFriendListResponseImpl extends AbstractC02510am implements FBFetchBlendedFriendListResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class VrPreviousParties extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class VrPartyLeader extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyLeader {
                        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyLeader
                        @Nullable
                        public String getVrAlias() {
                            return getNullableString("vr_alias");
                        }

                        @DoNotStrip
                        public VrPartyLeader(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyLeader
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class VrPartyUsers extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyUsers {
                        @DoNotStrip
                        public VrPartyUsers(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyUsers
                        public int getCount() {
                            return C17194Xx.A01(this);
                        }

                        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyUsers
                        public boolean hasCount() {
                            return C17194Xx.A0l(this);
                        }
                    }

                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node
                    @Nullable
                    public FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyLeader getVrPartyLeader() {
                        return (FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyLeader) getTree("vr_party_leader", VrPartyLeader.class);
                    }

                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node
                    @Nullable
                    public FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyUsers getVrPartyUsers() {
                        return (FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyUsers) getTree("vr_party_users", VrPartyUsers.class);
                    }

                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node
                    public boolean hasHasAnchoredHomeInstance() {
                        return hasFieldValue("has_anchored_home_instance");
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node
                    public boolean getHasAnchoredHomeInstance() {
                        return C17194Xx.A0m(this);
                    }

                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node
                    @Nullable
                    public String getId() {
                        return C1Gc.A0t(this);
                    }
                }

                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges
                @Nullable
                public FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node getNode() {
                    return (FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties
            public ImmutableList<? extends FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @DoNotStrip
            public VrPreviousParties(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Actor extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineUser extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class VrUser extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class VrCurrentParty extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class VrInvitedUsers extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty.VrInvitedUsers {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public static final class Edges extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty.VrInvitedUsers.Edges {

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class Node extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty.VrInvitedUsers.Edges.Node {
                                    @DoNotStrip
                                    public Node(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty.VrInvitedUsers.Edges.Node
                                    @Nullable
                                    public String getId() {
                                        return C1Gc.A0t(this);
                                    }
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty.VrInvitedUsers.Edges
                                @Nullable
                                public FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty.VrInvitedUsers.Edges.Node getNode() {
                                    return (FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty.VrInvitedUsers.Edges.Node) C1Gd.A0J(this, Node.class);
                                }

                                @DoNotStrip
                                public Edges(JSONObject jSONObject) {
                                    super(jSONObject);
                                }
                            }

                            @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty.VrInvitedUsers
                            public ImmutableList<? extends FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty.VrInvitedUsers.Edges> getEdges() {
                                return C1Gd.A0N(this, Edges.class);
                            }

                            @DoNotStrip
                            public VrInvitedUsers(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty
                        public boolean getVrHasActiveLinkSharing() {
                            return this.mRawModel.optBoolean("vr_has_active_link_sharing");
                        }

                        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty
                        @Nullable
                        public FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty.VrInvitedUsers getVrInvitedUsers() {
                            return (FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty.VrInvitedUsers) getTree("vr_invited_users", VrInvitedUsers.class);
                        }

                        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty
                        public boolean hasVrHasActiveLinkSharing() {
                            return hasFieldValue("vr_has_active_link_sharing");
                        }

                        @DoNotStrip
                        public VrCurrentParty(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }

                        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty
                        @Nullable
                        public GraphQLJoinPolicy getVrJoinPolicy() {
                            return C17194Xx.A0I(this);
                        }
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class VrFriends extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class Edges extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public static final class Node extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node {

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class FbProfile extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.FbProfile {
                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.FbProfile
                                    public int getMutualFriendsCount() {
                                        return this.mRawModel.optInt("mutual_friends_count");
                                    }

                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.FbProfile
                                    @Nullable
                                    public String getProfilePictureUri() {
                                        return getNullableString("profile_picture_uri");
                                    }

                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.FbProfile
                                    public boolean hasMutualFriendsCount() {
                                        return hasFieldValue("mutual_friends_count");
                                    }

                                    @DoNotStrip
                                    public FbProfile(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.FbProfile
                                    @Nullable
                                    public String getAlias() {
                                        return C1Gf.A0K(this);
                                    }

                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.FbProfile
                                    @Nullable
                                    public String getId() {
                                        return C1Gc.A0t(this);
                                    }

                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.FbProfile
                                    @Nullable
                                    public String getName() {
                                        return C17194Xx.A0Q(this);
                                    }
                                }

                                @GeneratedGraphQL
                                @ThreadSafe
                                public static final class VrCurrentParty extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty {

                                    @ThreadSafe
                                    @GeneratedGraphQL
                                    public static final class VrPartyUsers extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty.VrPartyUsers {
                                        @DoNotStrip
                                        public VrPartyUsers(JSONObject jSONObject) {
                                            super(jSONObject);
                                        }

                                        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty.VrPartyUsers
                                        public int getCount() {
                                            return C17194Xx.A01(this);
                                        }

                                        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty.VrPartyUsers
                                        public boolean hasCount() {
                                            return C17194Xx.A0l(this);
                                        }
                                    }

                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty
                                    public boolean getVrCanViewerJoin() {
                                        return this.mRawModel.optBoolean("vr_can_viewer_join");
                                    }

                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty
                                    public int getVrMaxSize() {
                                        return this.mRawModel.optInt("vr_max_size");
                                    }

                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty
                                    @Nullable
                                    public FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty.VrPartyUsers getVrPartyUsers() {
                                        return (FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty.VrPartyUsers) getTree("vr_party_users", VrPartyUsers.class);
                                    }

                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty
                                    public boolean hasHasAnchoredHomeInstance() {
                                        return hasFieldValue("has_anchored_home_instance");
                                    }

                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty
                                    public boolean hasVrCanViewerJoin() {
                                        return hasFieldValue("vr_can_viewer_join");
                                    }

                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty
                                    public boolean hasVrMaxSize() {
                                        return hasFieldValue("vr_max_size");
                                    }

                                    @DoNotStrip
                                    public VrCurrentParty(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty
                                    public boolean getHasAnchoredHomeInstance() {
                                        return C17194Xx.A0m(this);
                                    }

                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty
                                    @Nullable
                                    public String getId() {
                                        return C1Gc.A0t(this);
                                    }

                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty
                                    @Nullable
                                    public GraphQLJoinPolicy getVrJoinPolicy() {
                                        return C17194Xx.A0I(this);
                                    }
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class VrMostRecentPresence extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrMostRecentPresence {
                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrMostRecentPresence
                                    @Nullable
                                    public String getVrPresence() {
                                        return getNullableString("vr_presence");
                                    }

                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrMostRecentPresence
                                    public boolean hasVrLastActiveTime() {
                                        return hasFieldValue("vr_last_active_time");
                                    }

                                    @DoNotStrip
                                    public VrMostRecentPresence(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrMostRecentPresence
                                    public int getVrLastActiveTime() {
                                        return C17194Xx.A02(this);
                                    }
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                @Nullable
                                public FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.FbProfile getFbProfile() {
                                    return (FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.FbProfile) getTree("fb_profile", FbProfile.class);
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                @Nullable
                                public String getOcId() {
                                    return getNullableString("oc_id");
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                @Nullable
                                public String getVrAlias() {
                                    return getNullableString("vr_alias");
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                public boolean getVrCanViewerMessage() {
                                    return this.mRawModel.optBoolean("vr_can_viewer_message");
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                @Nullable
                                public FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty getVrCurrentParty() {
                                    return (FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty) getTree("vr_current_party", VrCurrentParty.class);
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                @Nullable
                                public GraphQLVRProfileType getVrDisplayProfileType() {
                                    return (GraphQLVRProfileType) getNullableEnum("vr_display_profile_type", GraphQLVRProfileType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                @Nullable
                                public GraphQLUserFriendStatusEnum getVrFriendStatus() {
                                    return (GraphQLUserFriendStatusEnum) getNullableEnum("vr_friend_status", GraphQLUserFriendStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                @Nullable
                                public GraphQLXOCHorizonProfileFollowStatus getVrHorizonFollowStatus() {
                                    return (GraphQLXOCHorizonProfileFollowStatus) getNullableEnum("vr_horizon_follow_status", GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                @Nullable
                                public GraphQLXOCHorizonProfileStatus getVrHorizonProfileStatus() {
                                    return (GraphQLXOCHorizonProfileStatus) getNullableEnum("vr_horizon_profile_status", GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                public boolean getVrIsPresenceDeeplinkJoinable() {
                                    return this.mRawModel.optBoolean("vr_is_presence_deeplink_joinable");
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                @Nullable
                                public FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrMostRecentPresence getVrMostRecentPresence() {
                                    return (FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrMostRecentPresence) getTree("vr_most_recent_presence", VrMostRecentPresence.class);
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                public int getVrMutualFriendsCount() {
                                    return this.mRawModel.optInt("vr_mutual_friends_count");
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                @Nullable
                                public String getVrName() {
                                    return getNullableString("vr_name");
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                @Nullable
                                public String getVrPresence() {
                                    return getNullableString("vr_presence");
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                @Nullable
                                public GraphQLUserPresenceStatus getVrPresenceStatus() {
                                    return (GraphQLUserPresenceStatus) getNullableEnum("vr_presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                @Nullable
                                public String getVrProfilePicture() {
                                    return getNullableString("vr_profile_picture");
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                @Nullable
                                public String getVrProxyUserId() {
                                    return getNullableString("vr_proxy_user_id");
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                public boolean hasVrCanViewerMessage() {
                                    return hasFieldValue("vr_can_viewer_message");
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                public boolean hasVrIsPresenceDeeplinkJoinable() {
                                    return hasFieldValue("vr_is_presence_deeplink_joinable");
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                public boolean hasVrMutualFriendsCount() {
                                    return hasFieldValue("vr_mutual_friends_count");
                                }

                                @DoNotStrip
                                public Node(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node
                                @Nullable
                                public String getId() {
                                    return C1Gc.A0t(this);
                                }
                            }

                            @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges
                            @Nullable
                            public FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node getNode() {
                                return (FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node) C1Gd.A0J(this, Node.class);
                            }

                            @DoNotStrip
                            public Edges(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class PageInfo extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.PageInfo {
                            @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.PageInfo
                            @Nullable
                            public String getEndCursor() {
                                return getNullableString("end_cursor");
                            }

                            @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.PageInfo
                            @Nullable
                            public String getStartCursor() {
                                return getNullableString("start_cursor");
                            }

                            @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.PageInfo
                            public boolean hasHasNextPage() {
                                return hasFieldValue("has_next_page");
                            }

                            @DoNotStrip
                            public PageInfo(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.PageInfo
                            public boolean getHasNextPage() {
                                return C17194Xx.A0j(this);
                            }
                        }

                        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends
                        public ImmutableList<? extends FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges> getEdges() {
                            return C1Gd.A0N(this, Edges.class);
                        }

                        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends
                        @Nullable
                        public FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.PageInfo getPageInfo() {
                            return (FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.PageInfo) getTree("page_info", PageInfo.class);
                        }

                        @DoNotStrip
                        public VrFriends(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends
                        public int getCount() {
                            return C17194Xx.A01(this);
                        }

                        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends
                        public boolean hasCount() {
                            return C17194Xx.A0l(this);
                        }
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class VrInvitedParties extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class Edges extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties.Edges {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public static final class Node extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties.Edges.Node {

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class VrInvitedBy extends AbstractC02510am implements FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties.Edges.Node.VrInvitedBy {
                                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties.Edges.Node.VrInvitedBy
                                    @Nullable
                                    public String getVrAlias() {
                                        return getNullableString("vr_alias");
                                    }

                                    @DoNotStrip
                                    public VrInvitedBy(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties.Edges.Node
                                @Nullable
                                public FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties.Edges.Node.VrInvitedBy getVrInvitedBy() {
                                    return (FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties.Edges.Node.VrInvitedBy) getTree("vr_invited_by", VrInvitedBy.class);
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties.Edges.Node
                                public boolean hasHasAnchoredHomeInstance() {
                                    return hasFieldValue("has_anchored_home_instance");
                                }

                                @DoNotStrip
                                public Node(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties.Edges.Node
                                public boolean getHasAnchoredHomeInstance() {
                                    return C17194Xx.A0m(this);
                                }

                                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties.Edges.Node
                                @Nullable
                                public String getId() {
                                    return C1Gc.A0t(this);
                                }
                            }

                            @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties.Edges
                            @Nullable
                            public FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties.Edges.Node getNode() {
                                return (FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties.Edges.Node) C1Gd.A0J(this, Node.class);
                            }

                            @DoNotStrip
                            public Edges(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties
                        public ImmutableList<? extends FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties.Edges> getEdges() {
                            return C1Gd.A0N(this, Edges.class);
                        }

                        @DoNotStrip
                        public VrInvitedParties(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser
                    public boolean getCanViewFbPresence() {
                        return this.mRawModel.optBoolean("can_view_fb_presence");
                    }

                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser
                    @Nullable
                    public FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty getVrCurrentParty() {
                        return (FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty) getTree("vr_current_party", VrCurrentParty.class);
                    }

                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser
                    @Nullable
                    public FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends getVrFriends() {
                        return (FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends) getTree("vr_friends", VrFriends.class);
                    }

                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser
                    @Nullable
                    public FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties getVrInvitedParties() {
                        return (FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties) getTree("vr_invited_parties", VrInvitedParties.class);
                    }

                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser
                    @Nullable
                    public String getVrProxyUserId() {
                        return getNullableString("vr_proxy_user_id");
                    }

                    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser
                    public boolean hasCanViewFbPresence() {
                        return hasFieldValue("can_view_fb_presence");
                    }

                    @DoNotStrip
                    public VrUser(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser
                @Nullable
                public FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser getVrUser() {
                    return (FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser) getTree("vr_user", VrUser.class);
                }

                @DoNotStrip
                public InlineUser(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser
                @Nullable
                public String getName() {
                    return C17194Xx.A0Q(this);
                }
            }

            @DoNotStrip
            public Actor(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer.Actor
            @Nullable
            public FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser asInlineUser() {
                if (C1Gc.A05(this) != 2645995) {
                    return null;
                }
                return new InlineUser(this.mRawModel);
            }
        }

        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer
        @Nullable
        public FBFetchBlendedFriendListResponse.Viewer.Actor getActor() {
            return (FBFetchBlendedFriendListResponse.Viewer.Actor) getTree("actor", Actor.class);
        }

        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse.Viewer
        @Nullable
        public FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties getVrPreviousParties() {
            return (FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties) getTree("vr_previous_parties", VrPreviousParties.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse
    @Nullable
    public FBFetchBlendedFriendListResponse.Viewer getViewer() {
        return (FBFetchBlendedFriendListResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public FBFetchBlendedFriendListResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
