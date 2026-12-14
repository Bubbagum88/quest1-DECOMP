package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.enums.GraphQLFriendshipStatus;
import com.oculus.graphql.facebook.enums.GraphQLJoinPolicy;
import com.oculus.graphql.facebook.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse;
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
public final class OCFetchFBFriendsResponseImpl extends AbstractC02510am implements OCFetchFBFriendsResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Actor extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineUser extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Friends extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class Node extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class LastActiveMessagesStatus extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.LastActiveMessagesStatus {
                                @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.LastActiveMessagesStatus
                                public boolean getIsCurrentlyActive() {
                                    return this.mRawModel.optBoolean("is_currently_active");
                                }

                                @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.LastActiveMessagesStatus
                                public long getTime() {
                                    return this.mRawModel.optLong("time");
                                }

                                @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.LastActiveMessagesStatus
                                public boolean hasIsCurrentlyActive() {
                                    return hasFieldValue("is_currently_active");
                                }

                                @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.LastActiveMessagesStatus
                                public boolean hasTime() {
                                    return hasFieldValue("time");
                                }

                                @DoNotStrip
                                public LastActiveMessagesStatus(JSONObject jSONObject) {
                                    super(jSONObject);
                                }
                            }

                            @GeneratedGraphQL
                            @ThreadSafe
                            public static final class VrData extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData {

                                @GeneratedGraphQL
                                @ThreadSafe
                                public static final class VrCurrentParty extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrCurrentParty {

                                    @ThreadSafe
                                    @GeneratedGraphQL
                                    public static final class VrPartyUsers extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrCurrentParty.VrPartyUsers {
                                        @DoNotStrip
                                        public VrPartyUsers(JSONObject jSONObject) {
                                            super(jSONObject);
                                        }

                                        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrCurrentParty.VrPartyUsers
                                        public int getCount() {
                                            return C17194Xx.A01(this);
                                        }

                                        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrCurrentParty.VrPartyUsers
                                        public boolean hasCount() {
                                            return C17194Xx.A0l(this);
                                        }
                                    }

                                    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrCurrentParty
                                    public int getVrMaxSize() {
                                        return this.mRawModel.optInt("vr_max_size");
                                    }

                                    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrCurrentParty
                                    @Nullable
                                    public OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrCurrentParty.VrPartyUsers getVrPartyUsers() {
                                        return (OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrCurrentParty.VrPartyUsers) getTree("vr_party_users", VrPartyUsers.class);
                                    }

                                    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrCurrentParty
                                    public boolean hasVrMaxSize() {
                                        return hasFieldValue("vr_max_size");
                                    }

                                    @DoNotStrip
                                    public VrCurrentParty(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrCurrentParty
                                    @Nullable
                                    public String getId() {
                                        return C1Gc.A0t(this);
                                    }

                                    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrCurrentParty
                                    @Nullable
                                    public GraphQLJoinPolicy getVrJoinPolicy() {
                                        return C17194Xx.A0I(this);
                                    }
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class VrMostRecentPresence extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrMostRecentPresence {
                                    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrMostRecentPresence
                                    @Nullable
                                    public String getVrPresence() {
                                        return getNullableString("vr_presence");
                                    }

                                    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrMostRecentPresence
                                    public boolean hasVrLastActiveTime() {
                                        return hasFieldValue("vr_last_active_time");
                                    }

                                    @DoNotStrip
                                    public VrMostRecentPresence(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrMostRecentPresence
                                    public int getVrLastActiveTime() {
                                        return C17194Xx.A02(this);
                                    }
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class VrPersona extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrPersona {
                                    @DoNotStrip
                                    public VrPersona(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrPersona
                                    @Nullable
                                    public String getId() {
                                        return C1Gc.A0t(this);
                                    }
                                }

                                @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData
                                @Nullable
                                public OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrCurrentParty getVrCurrentParty() {
                                    return (OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrCurrentParty) getTree("vr_current_party", VrCurrentParty.class);
                                }

                                @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData
                                public boolean getVrIsVrUser() {
                                    return this.mRawModel.optBoolean("vr_is_vr_user");
                                }

                                @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData
                                @Nullable
                                public OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrMostRecentPresence getVrMostRecentPresence() {
                                    return (OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrMostRecentPresence) getTree("vr_most_recent_presence", VrMostRecentPresence.class);
                                }

                                @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData
                                @Nullable
                                public OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrPersona getVrPersona() {
                                    return (OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData.VrPersona) getTree("vr_persona", VrPersona.class);
                                }

                                @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData
                                @Nullable
                                public String getVrPresence() {
                                    return getNullableString("vr_presence");
                                }

                                @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData
                                @Nullable
                                public GraphQLUserPresenceStatus getVrPresenceStatus() {
                                    return (GraphQLUserPresenceStatus) getNullableEnum("vr_presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                }

                                @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData
                                public boolean hasVrIsVrUser() {
                                    return hasFieldValue("vr_is_vr_user");
                                }

                                @DoNotStrip
                                public VrData(JSONObject jSONObject) {
                                    super(jSONObject);
                                }
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class ProfilePicture extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.ProfilePicture {
                                @DoNotStrip
                                public ProfilePicture(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.ProfilePicture
                                @Nullable
                                public String getUri() {
                                    return C1Gd.A0o(this);
                                }
                            }

                            @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node
                            @Nullable
                            public OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.LastActiveMessagesStatus getLastActiveMessagesStatus() {
                                return (OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.LastActiveMessagesStatus) getTree("last_active_messages_status", LastActiveMessagesStatus.class);
                            }

                            @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node
                            @Nullable
                            public OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.ProfilePicture getProfilePicture() {
                                return (OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.ProfilePicture) getTree(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE, ProfilePicture.class);
                            }

                            @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node
                            @Nullable
                            public OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData getVrData() {
                                return (OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node.VrData) getTree("vr_data", VrData.class);
                            }

                            @DoNotStrip
                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node
                            @Nullable
                            public GraphQLFriendshipStatus getFriendshipStatus() {
                                return C17194Xx.A0H(this);
                            }

                            @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node
                            @Nullable
                            public String getId() {
                                return C1Gc.A0t(this);
                            }

                            @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node
                            @Nullable
                            public String getName() {
                                return C17194Xx.A0Q(this);
                            }
                        }

                        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges
                        @Nullable
                        public OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node getNode() {
                            return (OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges.Node) C1Gd.A0J(this, Node.class);
                        }

                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class PageInfo extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.PageInfo {
                        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.PageInfo
                        @Nullable
                        public String getEndCursor() {
                            return getNullableString("end_cursor");
                        }

                        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.PageInfo
                        public boolean getHasPreviousPage() {
                            return this.mRawModel.optBoolean("has_previous_page");
                        }

                        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.PageInfo
                        @Nullable
                        public String getStartCursor() {
                            return getNullableString("start_cursor");
                        }

                        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.PageInfo
                        public boolean hasHasNextPage() {
                            return hasFieldValue("has_next_page");
                        }

                        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.PageInfo
                        public boolean hasHasPreviousPage() {
                            return hasFieldValue("has_previous_page");
                        }

                        @DoNotStrip
                        public PageInfo(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.PageInfo
                        public boolean getHasNextPage() {
                            return C17194Xx.A0j(this);
                        }
                    }

                    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends
                    public ImmutableList<? extends OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.Edges> getEdges() {
                        return C1Gd.A0N(this, Edges.class);
                    }

                    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends
                    @Nullable
                    public OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.PageInfo getPageInfo() {
                        return (OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends.PageInfo) getTree("page_info", PageInfo.class);
                    }

                    @DoNotStrip
                    public Friends(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends
                    public int getCount() {
                        return C17194Xx.A01(this);
                    }

                    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends
                    public boolean hasCount() {
                        return C17194Xx.A0l(this);
                    }
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class VrData extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class VrCurrentParty extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class VrInvitedUsers extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty.VrInvitedUsers {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public static final class Edges extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty.VrInvitedUsers.Edges {

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class Node extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty.VrInvitedUsers.Edges.Node {
                                    @DoNotStrip
                                    public Node(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty.VrInvitedUsers.Edges.Node
                                    @Nullable
                                    public String getId() {
                                        return C1Gc.A0t(this);
                                    }
                                }

                                @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty.VrInvitedUsers.Edges
                                @Nullable
                                public OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty.VrInvitedUsers.Edges.Node getNode() {
                                    return (OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty.VrInvitedUsers.Edges.Node) C1Gd.A0J(this, Node.class);
                                }

                                @DoNotStrip
                                public Edges(JSONObject jSONObject) {
                                    super(jSONObject);
                                }
                            }

                            @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty.VrInvitedUsers
                            public ImmutableList<? extends OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty.VrInvitedUsers.Edges> getEdges() {
                                return C1Gd.A0N(this, Edges.class);
                            }

                            @DoNotStrip
                            public VrInvitedUsers(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty
                        public boolean getVrHasActiveLinkSharing() {
                            return this.mRawModel.optBoolean("vr_has_active_link_sharing");
                        }

                        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty
                        @Nullable
                        public OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty.VrInvitedUsers getVrInvitedUsers() {
                            return (OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty.VrInvitedUsers) getTree("vr_invited_users", VrInvitedUsers.class);
                        }

                        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty
                        public boolean hasVrHasActiveLinkSharing() {
                            return hasFieldValue("vr_has_active_link_sharing");
                        }

                        @DoNotStrip
                        public VrCurrentParty(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }

                        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty
                        @Nullable
                        public GraphQLJoinPolicy getVrJoinPolicy() {
                            return C17194Xx.A0I(this);
                        }
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class VrInvitedParties extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrInvitedParties {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class Edges extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrInvitedParties.Edges {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class Node extends AbstractC02510am implements OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrInvitedParties.Edges.Node {
                                @DoNotStrip
                                public Node(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrInvitedParties.Edges.Node
                                @Nullable
                                public String getId() {
                                    return C1Gc.A0t(this);
                                }
                            }

                            @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrInvitedParties.Edges
                            @Nullable
                            public OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrInvitedParties.Edges.Node getNode() {
                                return (OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrInvitedParties.Edges.Node) C1Gd.A0J(this, Node.class);
                            }

                            @DoNotStrip
                            public Edges(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrInvitedParties
                        public ImmutableList<? extends OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrInvitedParties.Edges> getEdges() {
                            return C1Gd.A0N(this, Edges.class);
                        }

                        @DoNotStrip
                        public VrInvitedParties(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData
                    public boolean getFbPresenceSharing() {
                        return this.mRawModel.optBoolean("fb_presence_sharing");
                    }

                    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData
                    @Nullable
                    public OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty getVrCurrentParty() {
                        return (OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrCurrentParty) getTree("vr_current_party", VrCurrentParty.class);
                    }

                    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData
                    @Nullable
                    public OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrInvitedParties getVrInvitedParties() {
                        return (OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData.VrInvitedParties) getTree("vr_invited_parties", VrInvitedParties.class);
                    }

                    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData
                    public boolean hasFbPresenceSharing() {
                        return hasFieldValue("fb_presence_sharing");
                    }

                    @DoNotStrip
                    public VrData(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser
                @Nullable
                public OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends getFriends() {
                    return (OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.Friends) getTree("friends", Friends.class);
                }

                @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor.InlineUser
                @Nullable
                public OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData getVrData() {
                    return (OCFetchFBFriendsResponse.Viewer.Actor.InlineUser.VrData) getTree("vr_data", VrData.class);
                }

                @DoNotStrip
                public InlineUser(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @DoNotStrip
            public Actor(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer.Actor
            @Nullable
            public OCFetchFBFriendsResponse.Viewer.Actor.InlineUser asInlineUser() {
                if (C1Gc.A05(this) != 2645995) {
                    return null;
                }
                return new InlineUser(this.mRawModel);
            }
        }

        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse.Viewer
        @Nullable
        public OCFetchFBFriendsResponse.Viewer.Actor getActor() {
            return (OCFetchFBFriendsResponse.Viewer.Actor) getTree("actor", Actor.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsResponse
    @Nullable
    public OCFetchFBFriendsResponse.Viewer getViewer() {
        return (OCFetchFBFriendsResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public OCFetchFBFriendsResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
