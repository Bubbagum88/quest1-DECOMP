package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.enums.GraphQLFriendshipStatus;
import com.oculus.graphql.facebook.enums.GraphQLJoinPolicy;
import com.oculus.graphql.facebook.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse;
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
public final class MessengerFacebookUsersSearchQueryResponseImpl extends AbstractC02510am implements MessengerFacebookUsersSearchQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class UsersSearch extends AbstractC02510am implements MessengerFacebookUsersSearchQueryResponse.UsersSearch {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Results extends AbstractC02510am implements MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends AbstractC02510am implements MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class LastActiveMessagesStatus extends AbstractC02510am implements MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.LastActiveMessagesStatus {
                        @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.LastActiveMessagesStatus
                        public boolean getIsCurrentlyActive() {
                            return this.mRawModel.optBoolean("is_currently_active");
                        }

                        @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.LastActiveMessagesStatus
                        public long getTime() {
                            return this.mRawModel.optLong("time");
                        }

                        @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.LastActiveMessagesStatus
                        public boolean hasIsCurrentlyActive() {
                            return hasFieldValue("is_currently_active");
                        }

                        @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.LastActiveMessagesStatus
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
                    public static final class VrData extends AbstractC02510am implements MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class VrMostRecentPresence extends AbstractC02510am implements MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData.VrMostRecentPresence {
                            @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData.VrMostRecentPresence
                            @Nullable
                            public String getVrPresence() {
                                return getNullableString("vr_presence");
                            }

                            @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData.VrMostRecentPresence
                            public boolean hasVrLastActiveTime() {
                                return hasFieldValue("vr_last_active_time");
                            }

                            @DoNotStrip
                            public VrMostRecentPresence(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData.VrMostRecentPresence
                            public int getVrLastActiveTime() {
                                return C17194Xx.A02(this);
                            }
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class VrCurrentParty extends AbstractC02510am implements MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData.VrCurrentParty {
                            @DoNotStrip
                            public VrCurrentParty(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData.VrCurrentParty
                            @Nullable
                            public String getId() {
                                return C1Gc.A0t(this);
                            }

                            @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData.VrCurrentParty
                            @Nullable
                            public GraphQLJoinPolicy getVrJoinPolicy() {
                                return C17194Xx.A0I(this);
                            }
                        }

                        @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData
                        @Nullable
                        public MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData.VrCurrentParty getVrCurrentParty() {
                            return (MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData.VrCurrentParty) getTree("vr_current_party", VrCurrentParty.class);
                        }

                        @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData
                        public boolean getVrIsVrUser() {
                            return this.mRawModel.optBoolean("vr_is_vr_user");
                        }

                        @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData
                        @Nullable
                        public MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData.VrMostRecentPresence getVrMostRecentPresence() {
                            return (MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData.VrMostRecentPresence) getTree("vr_most_recent_presence", VrMostRecentPresence.class);
                        }

                        @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData
                        @Nullable
                        public String getVrPresence() {
                            return getNullableString("vr_presence");
                        }

                        @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData
                        @Nullable
                        public GraphQLUserPresenceStatus getVrPresenceStatus() {
                            return (GraphQLUserPresenceStatus) getNullableEnum("vr_presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                        }

                        @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData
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
                    public static final class MutualFriends extends AbstractC02510am implements MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.MutualFriends {
                        @DoNotStrip
                        public MutualFriends(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.MutualFriends
                        public int getCount() {
                            return C17194Xx.A01(this);
                        }

                        @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.MutualFriends
                        public boolean hasCount() {
                            return C17194Xx.A0l(this);
                        }
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class ProfilePicture extends AbstractC02510am implements MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.ProfilePicture {
                        @DoNotStrip
                        public ProfilePicture(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.ProfilePicture
                        @Nullable
                        public String getUri() {
                            return C1Gd.A0o(this);
                        }
                    }

                    @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node
                    @Nullable
                    public MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.LastActiveMessagesStatus getLastActiveMessagesStatus() {
                        return (MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.LastActiveMessagesStatus) getTree("last_active_messages_status", LastActiveMessagesStatus.class);
                    }

                    @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node
                    @Nullable
                    public MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.MutualFriends getMutualFriends() {
                        return (MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.MutualFriends) getTree("mutual_friends", MutualFriends.class);
                    }

                    @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node
                    @Nullable
                    public MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.ProfilePicture getProfilePicture() {
                        return (MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.ProfilePicture) getTree(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE, ProfilePicture.class);
                    }

                    @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node
                    @Nullable
                    public MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData getVrData() {
                        return (MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node.VrData) getTree("vr_data", VrData.class);
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node
                    @Nullable
                    public GraphQLFriendshipStatus getFriendshipStatus() {
                        return C17194Xx.A0H(this);
                    }

                    @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node
                    @Nullable
                    public String getId() {
                        return C1Gc.A0t(this);
                    }

                    @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node
                    @Nullable
                    public String getName() {
                        return C17194Xx.A0Q(this);
                    }
                }

                @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges
                @Nullable
                public MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node getNode() {
                    return (MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class PageInfo extends AbstractC02510am implements MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.PageInfo {
                @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.PageInfo
                @Nullable
                public String getEndCursor() {
                    return getNullableString("end_cursor");
                }

                @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.PageInfo
                public boolean getHasPreviousPage() {
                    return this.mRawModel.optBoolean("has_previous_page");
                }

                @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.PageInfo
                @Nullable
                public String getStartCursor() {
                    return getNullableString("start_cursor");
                }

                @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.PageInfo
                public boolean hasHasNextPage() {
                    return hasFieldValue("has_next_page");
                }

                @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.PageInfo
                public boolean hasHasPreviousPage() {
                    return hasFieldValue("has_previous_page");
                }

                @DoNotStrip
                public PageInfo(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.PageInfo
                public boolean getHasNextPage() {
                    return C17194Xx.A0j(this);
                }
            }

            @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results
            public ImmutableList<? extends MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results
            @Nullable
            public MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.PageInfo getPageInfo() {
                return (MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results.PageInfo) getTree("page_info", PageInfo.class);
            }

            @DoNotStrip
            public Results(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.UsersSearch
        @Nullable
        public MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results getResults() {
            return (MessengerFacebookUsersSearchQueryResponse.UsersSearch.Results) getTree("results", Results.class);
        }

        @DoNotStrip
        public UsersSearch(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements MessengerFacebookUsersSearchQueryResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Actor extends AbstractC02510am implements MessengerFacebookUsersSearchQueryResponse.Viewer.Actor {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineUser extends AbstractC02510am implements MessengerFacebookUsersSearchQueryResponse.Viewer.Actor.InlineUser {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class VrData extends AbstractC02510am implements MessengerFacebookUsersSearchQueryResponse.Viewer.Actor.InlineUser.VrData {
                    @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.Viewer.Actor.InlineUser.VrData
                    public boolean getFbPresenceSharing() {
                        return this.mRawModel.optBoolean("fb_presence_sharing");
                    }

                    @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.Viewer.Actor.InlineUser.VrData
                    public boolean hasFbPresenceSharing() {
                        return hasFieldValue("fb_presence_sharing");
                    }

                    @DoNotStrip
                    public VrData(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.Viewer.Actor.InlineUser
                @Nullable
                public MessengerFacebookUsersSearchQueryResponse.Viewer.Actor.InlineUser.VrData getVrData() {
                    return (MessengerFacebookUsersSearchQueryResponse.Viewer.Actor.InlineUser.VrData) getTree("vr_data", VrData.class);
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

            @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.Viewer.Actor
            @Nullable
            public MessengerFacebookUsersSearchQueryResponse.Viewer.Actor.InlineUser asInlineUser() {
                if (C1Gc.A05(this) != 2645995) {
                    return null;
                }
                return new InlineUser(this.mRawModel);
            }
        }

        @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse.Viewer
        @Nullable
        public MessengerFacebookUsersSearchQueryResponse.Viewer.Actor getActor() {
            return (MessengerFacebookUsersSearchQueryResponse.Viewer.Actor) getTree("actor", Actor.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse
    @Nullable
    public MessengerFacebookUsersSearchQueryResponse.UsersSearch getUsersSearch() {
        return (MessengerFacebookUsersSearchQueryResponse.UsersSearch) getTree("users_search", UsersSearch.class);
    }

    @Override // com.oculus.graphql.facebook.people.MessengerFacebookUsersSearchQueryResponse
    @Nullable
    public MessengerFacebookUsersSearchQueryResponse.Viewer getViewer() {
        return (MessengerFacebookUsersSearchQueryResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public MessengerFacebookUsersSearchQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
