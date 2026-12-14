package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.enums.GraphQLFriendshipStatus;
import com.oculus.graphql.facebook.enums.GraphQLJoinPolicy;
import com.oculus.graphql.facebook.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse;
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
public final class FacebookFriendRequestsQueryResponseImpl extends AbstractC02510am implements FacebookFriendRequestsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements FacebookFriendRequestsQueryResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class FriendingPossibilities extends AbstractC02510am implements FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends AbstractC02510am implements FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class LastActiveMessagesStatus extends AbstractC02510am implements FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.LastActiveMessagesStatus {
                        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.LastActiveMessagesStatus
                        public boolean getIsCurrentlyActive() {
                            return this.mRawModel.optBoolean("is_currently_active");
                        }

                        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.LastActiveMessagesStatus
                        public long getTime() {
                            return this.mRawModel.optLong("time");
                        }

                        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.LastActiveMessagesStatus
                        public boolean hasIsCurrentlyActive() {
                            return hasFieldValue("is_currently_active");
                        }

                        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.LastActiveMessagesStatus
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
                    public static final class VrData extends AbstractC02510am implements FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class VrMostRecentPresence extends AbstractC02510am implements FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData.VrMostRecentPresence {
                            @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData.VrMostRecentPresence
                            @Nullable
                            public String getVrPresence() {
                                return getNullableString("vr_presence");
                            }

                            @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData.VrMostRecentPresence
                            public boolean hasVrLastActiveTime() {
                                return hasFieldValue("vr_last_active_time");
                            }

                            @DoNotStrip
                            public VrMostRecentPresence(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData.VrMostRecentPresence
                            public int getVrLastActiveTime() {
                                return C17194Xx.A02(this);
                            }
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class VrCurrentParty extends AbstractC02510am implements FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData.VrCurrentParty {
                            @DoNotStrip
                            public VrCurrentParty(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData.VrCurrentParty
                            @Nullable
                            public String getId() {
                                return C1Gc.A0t(this);
                            }

                            @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData.VrCurrentParty
                            @Nullable
                            public GraphQLJoinPolicy getVrJoinPolicy() {
                                return C17194Xx.A0I(this);
                            }
                        }

                        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData
                        @Nullable
                        public FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData.VrCurrentParty getVrCurrentParty() {
                            return (FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData.VrCurrentParty) getTree("vr_current_party", VrCurrentParty.class);
                        }

                        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData
                        public boolean getVrIsVrUser() {
                            return this.mRawModel.optBoolean("vr_is_vr_user");
                        }

                        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData
                        @Nullable
                        public FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData.VrMostRecentPresence getVrMostRecentPresence() {
                            return (FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData.VrMostRecentPresence) getTree("vr_most_recent_presence", VrMostRecentPresence.class);
                        }

                        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData
                        @Nullable
                        public String getVrPresence() {
                            return getNullableString("vr_presence");
                        }

                        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData
                        @Nullable
                        public GraphQLUserPresenceStatus getVrPresenceStatus() {
                            return (GraphQLUserPresenceStatus) getNullableEnum("vr_presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                        }

                        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData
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
                    public static final class MutualFriends extends AbstractC02510am implements FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.MutualFriends {
                        @DoNotStrip
                        public MutualFriends(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.MutualFriends
                        public int getCount() {
                            return C17194Xx.A01(this);
                        }

                        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.MutualFriends
                        public boolean hasCount() {
                            return C17194Xx.A0l(this);
                        }
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class ProfilePicture extends AbstractC02510am implements FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.ProfilePicture {
                        @DoNotStrip
                        public ProfilePicture(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.ProfilePicture
                        @Nullable
                        public String getUri() {
                            return C1Gd.A0o(this);
                        }
                    }

                    @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node
                    @Nullable
                    public FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.LastActiveMessagesStatus getLastActiveMessagesStatus() {
                        return (FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.LastActiveMessagesStatus) getTree("last_active_messages_status", LastActiveMessagesStatus.class);
                    }

                    @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node
                    @Nullable
                    public FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.MutualFriends getMutualFriends() {
                        return (FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.MutualFriends) getTree("mutual_friends", MutualFriends.class);
                    }

                    @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node
                    @Nullable
                    public FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.ProfilePicture getProfilePicture() {
                        return (FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.ProfilePicture) getTree(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE, ProfilePicture.class);
                    }

                    @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node
                    @Nullable
                    public FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData getVrData() {
                        return (FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node.VrData) getTree("vr_data", VrData.class);
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node
                    @Nullable
                    public GraphQLFriendshipStatus getFriendshipStatus() {
                        return C17194Xx.A0H(this);
                    }

                    @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node
                    @Nullable
                    public String getId() {
                        return C1Gc.A0t(this);
                    }

                    @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node
                    @Nullable
                    public String getName() {
                        return C17194Xx.A0Q(this);
                    }
                }

                @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges
                @Nullable
                public FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node getNode() {
                    return (FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities
            public ImmutableList<? extends FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @DoNotStrip
            public FriendingPossibilities(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Actor extends AbstractC02510am implements FacebookFriendRequestsQueryResponse.Viewer.Actor {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineUser extends AbstractC02510am implements FacebookFriendRequestsQueryResponse.Viewer.Actor.InlineUser {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class VrData extends AbstractC02510am implements FacebookFriendRequestsQueryResponse.Viewer.Actor.InlineUser.VrData {
                    @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.Actor.InlineUser.VrData
                    public boolean getFbPresenceSharing() {
                        return this.mRawModel.optBoolean("fb_presence_sharing");
                    }

                    @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.Actor.InlineUser.VrData
                    public boolean hasFbPresenceSharing() {
                        return hasFieldValue("fb_presence_sharing");
                    }

                    @DoNotStrip
                    public VrData(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.Actor.InlineUser
                @Nullable
                public FacebookFriendRequestsQueryResponse.Viewer.Actor.InlineUser.VrData getVrData() {
                    return (FacebookFriendRequestsQueryResponse.Viewer.Actor.InlineUser.VrData) getTree("vr_data", VrData.class);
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

            @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer.Actor
            @Nullable
            public FacebookFriendRequestsQueryResponse.Viewer.Actor.InlineUser asInlineUser() {
                if (C1Gc.A05(this) != 2645995) {
                    return null;
                }
                return new InlineUser(this.mRawModel);
            }
        }

        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer
        @Nullable
        public FacebookFriendRequestsQueryResponse.Viewer.Actor getActor() {
            return (FacebookFriendRequestsQueryResponse.Viewer.Actor) getTree("actor", Actor.class);
        }

        @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse.Viewer
        @Nullable
        public FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities getFriendingPossibilities() {
            return (FacebookFriendRequestsQueryResponse.Viewer.FriendingPossibilities) getTree("friending_possibilities", FriendingPossibilities.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.people.FacebookFriendRequestsQueryResponse
    @Nullable
    public FacebookFriendRequestsQueryResponse.Viewer getViewer() {
        return (FacebookFriendRequestsQueryResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public FacebookFriendRequestsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
