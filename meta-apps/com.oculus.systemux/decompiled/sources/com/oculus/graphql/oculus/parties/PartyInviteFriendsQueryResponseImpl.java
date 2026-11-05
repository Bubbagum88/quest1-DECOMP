package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLVRProfileType;
import com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteFriendsQueryResponseImpl extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse {
    @DoNotStrip
    public PartyInviteFriendsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse
    @Nullable
    public PartyInviteFriendsQueryResponse.Viewer getViewer() {
        return (PartyInviteFriendsQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer
        @Nullable
        public PartyInviteFriendsQueryResponse.Viewer.User getUser() {
            return (PartyInviteFriendsQueryResponse.Viewer.User) getTree("user", User.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User {
            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User
            @Nullable
            public PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty getVrCurrentParty() {
                return (PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty) getTree("vr_current_party", VrCurrentParty.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class VrCurrentParty extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty {
                @DoNotStrip
                public VrCurrentParty(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty
                @Nullable
                public PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers getVrInvitedUsers() {
                    return (PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers) getTree("vr_invited_users", VrInvitedUsers.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class VrInvitedUsers extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers {
                    @DoNotStrip
                    public VrInvitedUsers(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers
                    public ImmutableList<? extends PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges> getEdges() {
                        return getTreeList("edges", Edges.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges {
                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges
                        @Nullable
                        public PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges.Node getNode() {
                            return (PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges.Node) getTree("node", Node.class);
                        }

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class Node extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges.Node {
                            @DoNotStrip
                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges.Node
                            @Nullable
                            public PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges.Node.InlineUser asInlineUser() {
                                if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                                    return null;
                                }
                                return new InlineUser(this.mRawModel);
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class InlineUser extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges.Node.InlineUser {
                                @DoNotStrip
                                public InlineUser(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges.Node.InlineUser
                                @Nullable
                                public String getProxyUserId() {
                                    return getNullableString("proxy_user_id");
                                }
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrInvitedUsers.Edges.Node
                            @Nullable
                            public String getId() {
                                return getNullableString("id");
                            }
                        }
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty
                @Nullable
                public PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers getVrPartyUsers() {
                    return (PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers) getTree("vr_party_users", VrPartyUsers.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class VrPartyUsers extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers {
                    @DoNotStrip
                    public VrPartyUsers(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers
                    public ImmutableList<? extends PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges> getEdges() {
                        return getTreeList("edges", Edges.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges {
                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges
                        @Nullable
                        public PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges.Node getNode() {
                            return (PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges.Node) getTree("node", Node.class);
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class Node extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges.Node {
                            @DoNotStrip
                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrCurrentParty.VrPartyUsers.Edges.Node
                            @Nullable
                            public String getId() {
                                return getNullableString("id");
                            }
                        }
                    }
                }
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User
            @Nullable
            public PartyInviteFriendsQueryResponse.Viewer.User.VrFriends getVrFriends() {
                return (PartyInviteFriendsQueryResponse.Viewer.User.VrFriends) getTree("vr_friends", VrFriends.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class VrFriends extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User.VrFriends {
                @DoNotStrip
                public VrFriends(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends
                public boolean hasCount() {
                    return hasFieldValue("count");
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends
                public int getCount() {
                    return this.mRawModel.optInt("count");
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends
                public ImmutableList<? extends PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges> getEdges() {
                    return getTreeList("edges", Edges.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges {
                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges
                    @Nullable
                    public PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node getNode() {
                        return (PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node) getTree("node", Node.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Node extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node {
                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node
                        @Nullable
                        public String getId() {
                            return getNullableString("id");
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
                        public String getVrAlias() {
                            return getNullableString("vr_alias");
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node
                        @Nullable
                        public PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node.FbProfile getFbProfile() {
                            return (PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node.FbProfile) getTree("fb_profile", FbProfile.class);
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class FbProfile extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node.FbProfile {
                            @DoNotStrip
                            public FbProfile(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node.FbProfile
                            @Nullable
                            public String getId() {
                                return getNullableString("id");
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.VrFriends.Edges.Node.FbProfile
                            @Nullable
                            public String getName() {
                                return getNullableString("name");
                            }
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
                    }
                }
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User
            @Nullable
            public PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing getBlendedFollowersAndFollowing() {
                return (PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing) getTree("blended_followers_and_following", BlendedFollowersAndFollowing.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class BlendedFollowersAndFollowing extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing {
                @DoNotStrip
                public BlendedFollowersAndFollowing(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing
                public boolean hasCount() {
                    return hasFieldValue("count");
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing
                public int getCount() {
                    return this.mRawModel.optInt("count");
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing
                public ImmutableList<? extends PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges> getEdges() {
                    return getTreeList("edges", Edges.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges {
                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges
                    @Nullable
                    public PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node getNode() {
                        return (PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node) getTree("node", Node.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Node extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node {
                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node
                        @Nullable
                        public String getId() {
                            return getNullableString("id");
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node
                        @Nullable
                        public PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser asInlineUser() {
                            if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                                return null;
                            }
                            return new InlineUser(this.mRawModel);
                        }

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class InlineUser extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser {
                            @DoNotStrip
                            public InlineUser(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                            @Nullable
                            public GraphQLVRProfileType getVrDisplayProfileType() {
                                return (GraphQLVRProfileType) getNullableEnum("vr_display_profile_type", GraphQLVRProfileType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                            @Nullable
                            public String getProfileName() {
                                return getNullableString("profile_name");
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
                            public PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile getFbProfile() {
                                return (PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile) getTree("fb_profile", FbProfile.class);
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class FbProfile extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile {
                                @DoNotStrip
                                public FbProfile(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile
                                @Nullable
                                public String getId() {
                                    return getNullableString("id");
                                }

                                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile
                                @Nullable
                                public String getName() {
                                    return getNullableString("name");
                                }
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                            @Nullable
                            public GraphQLUserPresenceStatus getPresenceStatus() {
                                return (GraphQLUserPresenceStatus) getNullableEnum("presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                            @Nullable
                            public PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser.ProfilePicture getProfilePicture() {
                                return (PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser.ProfilePicture) getTree("profile_picture", ProfilePicture.class);
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class ProfilePicture extends MinimalFragmentModel implements PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser.ProfilePicture {
                                @DoNotStrip
                                public ProfilePicture(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryResponse.Viewer.User.BlendedFollowersAndFollowing.Edges.Node.InlineUser.ProfilePicture
                                @Nullable
                                public String getUri() {
                                    return getNullableString("uri");
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
