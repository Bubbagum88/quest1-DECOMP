package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLJoinPolicy;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLVRProfileType;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchBlendedPeopleListResponseImpl extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse {
    @DoNotStrip
    public OCFetchBlendedPeopleListResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse
    @Nullable
    public OCFetchBlendedPeopleListResponse.Viewer getViewer() {
        return (OCFetchBlendedPeopleListResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer
        @Nullable
        public OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties getVrPreviousParties() {
            return (OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties) getTree("vr_previous_parties", VrPreviousParties.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class VrPreviousParties extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties {
            @DoNotStrip
            public VrPreviousParties(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties
            public ImmutableList<? extends OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges> getEdges() {
                return getTreeList("edges", Edges.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges {
                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges
                @Nullable
                public OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node getNode() {
                    return (OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node) getTree("node", Node.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node {
                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node
                    @Nullable
                    public String getId() {
                        return getNullableString("id");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node
                    public boolean hasHasAnchoredHomeInstance() {
                        return hasFieldValue("has_anchored_home_instance");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node
                    public boolean getHasAnchoredHomeInstance() {
                        return this.mRawModel.optBoolean("has_anchored_home_instance");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node
                    @Nullable
                    public OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyLeader getVrPartyLeader() {
                        return (OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyLeader) getTree("vr_party_leader", VrPartyLeader.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class VrPartyLeader extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyLeader {
                        @DoNotStrip
                        public VrPartyLeader(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyLeader
                        @Nullable
                        public String getId() {
                            return getNullableString("id");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyLeader
                        @Nullable
                        public String getVrAlias() {
                            return getNullableString("vr_alias");
                        }
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node
                    @Nullable
                    public OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyUsers getVrPartyUsers() {
                        return (OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyUsers) getTree("vr_party_users", VrPartyUsers.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class VrPartyUsers extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyUsers {
                        @DoNotStrip
                        public VrPartyUsers(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyUsers
                        public boolean hasCount() {
                            return hasFieldValue("count");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyUsers
                        public int getCount() {
                            return this.mRawModel.optInt("count");
                        }
                    }
                }
            }
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer
        @Nullable
        public OCFetchBlendedPeopleListResponse.Viewer.User getUser() {
            return (OCFetchBlendedPeopleListResponse.Viewer.User) getTree("user", User.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User {
            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User
            @Nullable
            public String getName() {
                return getNullableString("name");
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User
            public boolean hasCanViewFbPresence() {
                return hasFieldValue("can_view_fb_presence");
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User
            public boolean getCanViewFbPresence() {
                return this.mRawModel.optBoolean("can_view_fb_presence");
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User
            @Nullable
            public OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty getCurrentParty() {
                return (OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class CurrentParty extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty {
                @DoNotStrip
                public CurrentParty(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty
                @Nullable
                public GraphQLJoinPolicy getJoinPolicy() {
                    return (GraphQLJoinPolicy) getNullableEnum("join_policy", GraphQLJoinPolicy.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty
                public boolean hasHasActiveLinkSharing() {
                    return hasFieldValue("has_active_link_sharing");
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty
                public boolean getHasActiveLinkSharing() {
                    return this.mRawModel.optBoolean("has_active_link_sharing");
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty
                @Nullable
                public OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers getInvitedUsers() {
                    return (OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers) getTree("invited_users", InvitedUsers.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class InvitedUsers extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers {
                    @DoNotStrip
                    public InvitedUsers(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers
                    public ImmutableList<? extends OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers.Edges> getEdges() {
                        return getTreeList("edges", Edges.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers.Edges {
                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers.Edges
                        @Nullable
                        public OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers.Edges.Node getNode() {
                            return (OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers.Edges.Node) getTree("node", Node.class);
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class Node extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers.Edges.Node {
                            @DoNotStrip
                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers.Edges.Node
                            @Nullable
                            public String getId() {
                                return getNullableString("id");
                            }
                        }
                    }
                }
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User
            @Nullable
            public OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties getInvitedParties() {
                return (OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties) getTree("invited_parties", InvitedParties.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InvitedParties extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties {
                @DoNotStrip
                public InvitedParties(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties
                public ImmutableList<? extends OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges> getEdges() {
                    return getTreeList("edges", Edges.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges {
                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges
                    @Nullable
                    public OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node getNode() {
                        return (OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node) getTree("node", Node.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Node extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node {
                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node
                        @Nullable
                        public String getId() {
                            return getNullableString("id");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node
                        @Nullable
                        public OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node.InvitedBy getInvitedBy() {
                            return (OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node.InvitedBy) getTree("invited_by", InvitedBy.class);
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class InvitedBy extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node.InvitedBy {
                            @DoNotStrip
                            public InvitedBy(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node.InvitedBy
                            @Nullable
                            public String getId() {
                                return getNullableString("id");
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node.InvitedBy
                            @Nullable
                            public String getVrAlias() {
                                return getNullableString("vr_alias");
                            }
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node
                        public boolean hasHasAnchoredHomeInstance() {
                            return hasFieldValue("has_anchored_home_instance");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node
                        public boolean getHasAnchoredHomeInstance() {
                            return this.mRawModel.optBoolean("has_anchored_home_instance");
                        }
                    }
                }
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User
            public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers asInlineVRProfileWithFollowers() {
                return new InlineVRProfileWithFollowers(this.mRawModel);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineVRProfileWithFollowers extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers {
                @DoNotStrip
                public InlineVRProfileWithFollowers(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers
                @Nullable
                public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing getBlendedFollowersAndFollowing() {
                    return (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing) getTree("blended_followers_and_following", BlendedFollowersAndFollowing.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class BlendedFollowersAndFollowing extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing {
                    @DoNotStrip
                    public BlendedFollowersAndFollowing(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing
                    @Nullable
                    public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo getPageInfo() {
                        return (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo) getTree("page_info", PageInfo.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class PageInfo extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo {
                        @DoNotStrip
                        public PageInfo(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo
                        @Nullable
                        public String getStartCursor() {
                            return getNullableString("start_cursor");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo
                        @Nullable
                        public String getEndCursor() {
                            return getNullableString("end_cursor");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo
                        public boolean hasHasNextPage() {
                            return hasFieldValue("has_next_page");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo
                        public boolean getHasNextPage() {
                            return this.mRawModel.optBoolean("has_next_page");
                        }
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing
                    public boolean hasCount() {
                        return hasFieldValue("count");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing
                    public int getCount() {
                        return this.mRawModel.optInt("count");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing
                    public ImmutableList<? extends OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges> getEdges() {
                        return getTreeList("edges", Edges.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges {
                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges
                        @Nullable
                        public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node getNode() {
                            return (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node) getTree("node", Node.class);
                        }

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class Node extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node {
                            @DoNotStrip
                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node
                            @Nullable
                            public String getId() {
                                return getNullableString("id");
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node
                            @Nullable
                            public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser asInlineUser() {
                                if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                                    return null;
                                }
                                return new InlineUser(this.mRawModel);
                            }

                            @GeneratedGraphQL
                            @ThreadSafe
                            public static final class InlineUser extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser {
                                @DoNotStrip
                                public InlineUser(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public GraphQLVRProfileType getVrDisplayProfileType() {
                                    return (GraphQLVRProfileType) getNullableEnum("vr_display_profile_type", GraphQLVRProfileType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public String getProxyUserId() {
                                    return getNullableString("proxy_user_id");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile getFbProfile() {
                                    return (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile) getTree("fb_profile", FbProfile.class);
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class FbProfile extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile {
                                    @DoNotStrip
                                    public FbProfile(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile
                                    @Nullable
                                    public String getId() {
                                        return getNullableString("id");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile
                                    @Nullable
                                    public String getName() {
                                        return getNullableString("name");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile
                                    @Nullable
                                    public String getAlias() {
                                        return getNullableString("alias");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile
                                    @Nullable
                                    public String getProfilePictureUri() {
                                        return getNullableString("profile_picture_uri");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile
                                    public boolean hasMutualFriendsCount() {
                                        return hasFieldValue("mutual_friends_count");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile
                                    public int getMutualFriendsCount() {
                                        return this.mRawModel.optInt("mutual_friends_count");
                                    }
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public String getProfileName() {
                                    return getNullableString("profile_name");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public String getProfileUsername() {
                                    return getNullableString("profile_username");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public String getFacebookName() {
                                    return getNullableString("facebook_name");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                public ImmutableList<String> getInstagramUsernames() {
                                    return getStringList("instagram_usernames");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public String getPresence() {
                                    return getNullableString("presence");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public GraphQLUserPresenceStatus getPresenceStatus() {
                                    return (GraphQLUserPresenceStatus) getNullableEnum("presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public GraphQLUserFriendStatusEnum getFriendStatus() {
                                    return (GraphQLUserFriendStatusEnum) getNullableEnum("friend_status", GraphQLUserFriendStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                                    return (GraphQLXOCHorizonProfileFollowStatus) getNullableEnum("follow_status", GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public GraphQLXOCHorizonProfileStatus getProfileStatus() {
                                    return (GraphQLXOCHorizonProfileStatus) getNullableEnum("profile_status", GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                public boolean hasCanViewerMessage() {
                                    return hasFieldValue("can_viewer_message");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                public boolean getCanViewerMessage() {
                                    return this.mRawModel.optBoolean("can_viewer_message");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                public boolean hasIsFacebookFriend() {
                                    return hasFieldValue("is_facebook_friend");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                public boolean getIsFacebookFriend() {
                                    return this.mRawModel.optBoolean("is_facebook_friend");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MutualFriends getMutualFriends() {
                                    return (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MutualFriends) getTree("mutual_friends", MutualFriends.class);
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class MutualFriends extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MutualFriends {
                                    @DoNotStrip
                                    public MutualFriends(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MutualFriends
                                    public boolean hasCount() {
                                        return hasFieldValue("count");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MutualFriends
                                    public int getCount() {
                                        return this.mRawModel.optInt("count");
                                    }
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.ProfilePicture getProfilePicture() {
                                    return (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.ProfilePicture) getTree("profile_picture", ProfilePicture.class);
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class ProfilePicture extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.ProfilePicture {
                                    @DoNotStrip
                                    public ProfilePicture(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.ProfilePicture
                                    @Nullable
                                    public String getUri() {
                                        return getNullableString("uri");
                                    }
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MostRecentPresence getMostRecentPresence() {
                                    return (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class MostRecentPresence extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MostRecentPresence {
                                    @DoNotStrip
                                    public MostRecentPresence(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MostRecentPresence
                                    @Nullable
                                    public String getLastActiveDescription() {
                                        return getNullableString("last_active_description");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MostRecentPresence
                                    public boolean hasVrLastActiveTime() {
                                        return hasFieldValue("vr_last_active_time");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MostRecentPresence
                                    public int getVrLastActiveTime() {
                                        return this.mRawModel.optInt("vr_last_active_time");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MostRecentPresence
                                    @Nullable
                                    public String getPresence() {
                                        return getNullableString("presence");
                                    }
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty getCurrentParty() {
                                    return (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
                                }

                                @GeneratedGraphQL
                                @ThreadSafe
                                public static final class CurrentParty extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty {
                                    @DoNotStrip
                                    public CurrentParty(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty
                                    @Nullable
                                    public String getId() {
                                        return getNullableString("id");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty
                                    @Nullable
                                    public GraphQLJoinPolicy getJoinPolicy() {
                                        return (GraphQLJoinPolicy) getNullableEnum("join_policy", GraphQLJoinPolicy.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty
                                    public boolean hasMaxSize() {
                                        return hasFieldValue("max_size");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty
                                    public int getMaxSize() {
                                        return this.mRawModel.optInt("max_size");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty
                                    @Nullable
                                    public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty.PartyUsers getPartyUsers() {
                                        return (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty.PartyUsers) getTree(OculusContent.FriendList.PARTY_USERS_COLUMN, PartyUsers.class);
                                    }

                                    @ThreadSafe
                                    @GeneratedGraphQL
                                    public static final class PartyUsers extends MinimalFragmentModel implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty.PartyUsers {
                                        @DoNotStrip
                                        public PartyUsers(JSONObject jSONObject) {
                                            super(jSONObject);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty.PartyUsers
                                        public boolean hasCount() {
                                            return hasFieldValue("count");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty.PartyUsers
                                        public int getCount() {
                                            return this.mRawModel.optInt("count");
                                        }
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty
                                    public boolean hasHasAnchoredHomeInstance() {
                                        return hasFieldValue("has_anchored_home_instance");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty
                                    public boolean getHasAnchoredHomeInstance() {
                                        return this.mRawModel.optBoolean("has_anchored_home_instance");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty
                                    public boolean hasVrCanViewerJoin() {
                                        return hasFieldValue("vr_can_viewer_join");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty
                                    public boolean getVrCanViewerJoin() {
                                        return this.mRawModel.optBoolean("vr_can_viewer_join");
                                    }
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                public boolean hasIsPresenceDeeplinkJoinable() {
                                    return hasFieldValue("is_presence_deeplink_joinable");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                public boolean getIsPresenceDeeplinkJoinable() {
                                    return this.mRawModel.optBoolean("is_presence_deeplink_joinable");
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
