package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLVRProfileType;
import com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class PartyInviteFriendsQueryResponseImpl extends AbstractC02510am implements PartyInviteFriendsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class BlendedFollowersAndFollowing extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Node extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class InlineUser extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class FbProfile extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile {
                                @DoNotStrip
                                public FbProfile(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile
                                @Nullable
                                public String getId() {
                                    return C1Gc.A0t(this);
                                }

                                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile
                                @Nullable
                                public String getName() {
                                    return C17194Xx.A0Q(this);
                                }
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class ProfilePicture extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser.ProfilePicture {
                                @DoNotStrip
                                public ProfilePicture(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser.ProfilePicture
                                @Nullable
                                public String getUri() {
                                    return C1Gd.A0o(this);
                                }
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                            @Nullable
                            public PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile getFbProfile() {
                                return (PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile) getTree("fb_profile", FbProfile.class);
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                            @Nullable
                            public String getProfileName() {
                                return getNullableString("profile_name");
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                            @Nullable
                            public PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser.ProfilePicture getProfilePicture() {
                                return (PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser.ProfilePicture) getTree(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE, ProfilePicture.class);
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                            @Nullable
                            public String getProfileUsername() {
                                return getNullableString("profile_username");
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                            @Nullable
                            public String getProxyUserId() {
                                return getNullableString("proxy_user_id");
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                            @Nullable
                            public GraphQLVRProfileType getVrDisplayProfileType() {
                                return (GraphQLVRProfileType) getNullableEnum("vr_display_profile_type", GraphQLVRProfileType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            @DoNotStrip
                            public InlineUser(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                            @Nullable
                            public GraphQLUserPresenceStatus getPresenceStatus() {
                                return C17194Xx.A0J(this);
                            }
                        }

                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node
                        @Nullable
                        public PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser asInlineUser() {
                            if (C1Gc.A05(this) != 2645995) {
                                return null;
                            }
                            return new InlineUser(this.mRawModel);
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges
                    @Nullable
                    public PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node getNode() {
                        return (PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node) C1Gd.A0J(this, Node.class);
                    }

                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing
                public ImmutableList<? extends PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges> getEdges() {
                    return C1Gd.A0N(this, Edges.class);
                }

                @DoNotStrip
                public BlendedFollowersAndFollowing(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing
                public int getCount() {
                    return C17194Xx.A01(this);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing
                public boolean hasCount() {
                    return C17194Xx.A0l(this);
                }
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class VrCurrentParty extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class VrInvitedUsers extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class Node extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges.Node {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class InlineUser extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges.Node.InlineUser {
                                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges.Node.InlineUser
                                @Nullable
                                public String getProxyUserId() {
                                    return getNullableString("proxy_user_id");
                                }

                                @DoNotStrip
                                public InlineUser(JSONObject jSONObject) {
                                    super(jSONObject);
                                }
                            }

                            @DoNotStrip
                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges.Node
                            @Nullable
                            public PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges.Node.InlineUser asInlineUser() {
                                if (C1Gc.A05(this) != 2645995) {
                                    return null;
                                }
                                return new InlineUser(this.mRawModel);
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges.Node
                            @Nullable
                            public String getId() {
                                return C1Gc.A0t(this);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges
                        @Nullable
                        public PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges.Node getNode() {
                            return (PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges.Node) C1Gd.A0J(this, Node.class);
                        }

                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers
                    public ImmutableList<? extends PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges> getEdges() {
                        return C1Gd.A0N(this, Edges.class);
                    }

                    @DoNotStrip
                    public VrInvitedUsers(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class VrPartyUsers extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class Node extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges.Node {
                            @DoNotStrip
                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges.Node
                            @Nullable
                            public String getId() {
                                return C1Gc.A0t(this);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges
                        @Nullable
                        public PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges.Node getNode() {
                            return (PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges.Node) C1Gd.A0J(this, Node.class);
                        }

                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers
                    public ImmutableList<? extends PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges> getEdges() {
                        return C1Gd.A0N(this, Edges.class);
                    }

                    @DoNotStrip
                    public VrPartyUsers(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty
                @Nullable
                public PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers getVrInvitedUsers() {
                    return (PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers) getTree("vr_invited_users", VrInvitedUsers.class);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty
                @Nullable
                public PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers getVrPartyUsers() {
                    return (PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers) getTree("vr_party_users", VrPartyUsers.class);
                }

                @DoNotStrip
                public VrCurrentParty(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class VrFriends extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User.VrFriends {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Node extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class FbProfile extends AbstractC02510am implements PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node.FbProfile {
                            @DoNotStrip
                            public FbProfile(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node.FbProfile
                            @Nullable
                            public String getId() {
                                return C1Gc.A0t(this);
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node.FbProfile
                            @Nullable
                            public String getName() {
                                return C17194Xx.A0Q(this);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node
                        @Nullable
                        public PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node.FbProfile getFbProfile() {
                            return (PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node.FbProfile) getTree("fb_profile", FbProfile.class);
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node
                        @Nullable
                        public String getVrAlias() {
                            return getNullableString("vr_alias");
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node
                        @Nullable
                        public GraphQLVRProfileType getVrDisplayProfileType() {
                            return (GraphQLVRProfileType) getNullableEnum("vr_display_profile_type", GraphQLVRProfileType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node
                        @Nullable
                        public String getVrName() {
                            return getNullableString("vr_name");
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node
                        @Nullable
                        public GraphQLUserPresenceStatus getVrPresenceStatus() {
                            return (GraphQLUserPresenceStatus) getNullableEnum("vr_presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node
                        @Nullable
                        public String getVrProfilePicture() {
                            return getNullableString("vr_profile_picture");
                        }

                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges
                    @Nullable
                    public PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node getNode() {
                        return (PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node) C1Gd.A0J(this, Node.class);
                    }

                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends
                public ImmutableList<? extends PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges> getEdges() {
                    return C1Gd.A0N(this, Edges.class);
                }

                @DoNotStrip
                public VrFriends(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends
                public int getCount() {
                    return C17194Xx.A01(this);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends
                public boolean hasCount() {
                    return C17194Xx.A0l(this);
                }
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User
            @Nullable
            public PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing getBlendedFollowersAndFollowing() {
                return (PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing) getTree("blended_followers_and_following", BlendedFollowersAndFollowing.class);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User
            @Nullable
            public PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty getVrCurrentParty() {
                return (PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty) getTree("vr_current_party", VrCurrentParty.class);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User
            @Nullable
            public PartyInviteFriendsQueryResponse.Viewer.User.VrFriends getVrFriends() {
                return (PartyInviteFriendsQueryResponse.Viewer.User.VrFriends) getTree("vr_friends", VrFriends.class);
            }

            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer
        @Nullable
        public PartyInviteFriendsQueryResponse.Viewer.User getUser() {
            return (PartyInviteFriendsQueryResponse.Viewer.User) getTree("user", User.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse
    @Nullable
    public PartyInviteFriendsQueryResponse.Viewer getViewer() {
        return (PartyInviteFriendsQueryResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public PartyInviteFriendsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
