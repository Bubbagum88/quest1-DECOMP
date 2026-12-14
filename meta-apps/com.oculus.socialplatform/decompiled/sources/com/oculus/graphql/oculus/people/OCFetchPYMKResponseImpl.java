package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLApplicationPlatformEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.oculus.people.OCFetchPYMKResponse;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCFetchPYMKResponseImpl extends AbstractC02510am implements OCFetchPYMKResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements OCFetchPYMKResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class PeopleYouMayKnow extends AbstractC02510am implements OCFetchPYMKResponse.Viewer.PeopleYouMayKnow {

            @GeneratedGraphQL
            @ThreadSafe
            /* loaded from: classes2.dex */
            public static final class Edges extends AbstractC02510am implements OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends AbstractC02510am implements OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class MostRecentPresence extends AbstractC02510am implements OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class VrAppsForDeeplinkTarget extends AbstractC02510am implements OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence.VrAppsForDeeplinkTarget {
                            @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence.VrAppsForDeeplinkTarget
                            @Nullable
                            public GraphQLApplicationPlatformEnum getVrPlatform() {
                                return (GraphQLApplicationPlatformEnum) getNullableEnum("vr_platform", GraphQLApplicationPlatformEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            @DoNotStrip
                            public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence.VrAppsForDeeplinkTarget
                            @Nullable
                            public String getId() {
                                return C1Gc.A0t(this);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence.VrAppsForDeeplinkTarget
                            @Nullable
                            public String getPackageName() {
                                return getNullableString("package_name");
                            }
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence
                        @Nullable
                        public String getDeeplinkMessageForDeeplinkTarget() {
                            return getNullableString("deeplink_message_for_deeplink_target");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence
                        @Nullable
                        public String getDestinationApiName() {
                            return getNullableString("destination_api_name");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence
                        @Nullable
                        public String getLastActiveDescription() {
                            return getNullableString("last_active_description");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence
                        @Nullable
                        public String getLaunchParamsAsJsonString() {
                            return getNullableString("launch_params_as_json_string");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence
                        public ImmutableList<? extends OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence.VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget() {
                            return getTreeList("vr_apps_for_deeplink_target", VrAppsForDeeplinkTarget.class);
                        }

                        @DoNotStrip
                        public MostRecentPresence(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence
                        @Nullable
                        public String getScopedUserId() {
                            return getNullableString("scoped_user_id");
                        }
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class CurrentParty extends AbstractC02510am implements OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.CurrentParty {
                        @DoNotStrip
                        public CurrentParty(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.CurrentParty
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class ProfilePhoto extends AbstractC02510am implements OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.ProfilePhoto {
                        @DoNotStrip
                        public ProfilePhoto(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.ProfilePhoto
                        @Nullable
                        public String getUri() {
                            return C1Gd.A0o(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    public boolean getCanViewerMessage() {
                        return this.mRawModel.optBoolean("can_viewer_message");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.CurrentParty getCurrentParty() {
                        return (OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public String getFacebookName() {
                        return getNullableString("facebook_name");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    public ImmutableList<String> getInstagramUsernames() {
                        return getStringList("instagram_usernames");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    public boolean getIsFacebookFriend() {
                        return this.mRawModel.optBoolean("is_facebook_friend");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    public boolean getIsPresenceDeeplinkJoinable() {
                        return this.mRawModel.optBoolean("is_presence_deeplink_joinable");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence getMostRecentPresence() {
                        return (OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public String getMutualContextString() {
                        return getNullableString("mutual_context_string");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public String getName() {
                        return getNullableString("name");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public GraphQLUserPresenceStatus getPresenceStatus() {
                        return (GraphQLUserPresenceStatus) getNullableEnum("presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.ProfilePhoto getProfilePhoto() {
                        return (OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public GraphQLXOCHorizonProfileStatus getProfileStatus() {
                        return (GraphQLXOCHorizonProfileStatus) getNullableEnum("profile_status", GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    public boolean hasCanViewerMessage() {
                        return hasFieldValue("can_viewer_message");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    public boolean hasIsBlockedByViewer() {
                        return hasFieldValue("is_blocked_by_viewer");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    public boolean hasIsFacebookFriend() {
                        return hasFieldValue("is_facebook_friend");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    public boolean hasIsPresenceDeeplinkJoinable() {
                        return hasFieldValue("is_presence_deeplink_joinable");
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public String getAlias() {
                        return C1Gf.A0K(this);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                        return C1Ge.A0P(this);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public GraphQLUserFriendStatusEnum getFriendStatus() {
                        return C1Ge.A0O(this);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public String getId() {
                        return C1Gc.A0t(this);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    public boolean getIsBlockedByViewer() {
                        return C1Ge.A1X(this);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public String getPresence() {
                        return getNullableString("presence");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public String getProfileName() {
                        return getNullableString("profile_name");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public String getProfileUsername() {
                        return getNullableString("profile_username");
                    }
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges
                @Nullable
                public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node getNode() {
                    return (OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class PageInfo extends AbstractC02510am implements OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.PageInfo {
                @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.PageInfo
                @Nullable
                public String getEndCursor() {
                    return getNullableString("end_cursor");
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.PageInfo
                @Nullable
                public String getStartCursor() {
                    return getNullableString("start_cursor");
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.PageInfo
                public boolean hasHasNextPage() {
                    return hasFieldValue("has_next_page");
                }

                @DoNotStrip
                public PageInfo(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.PageInfo
                public boolean getHasNextPage() {
                    return C17194Xx.A0j(this);
                }
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow
            public ImmutableList<? extends OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow
            @Nullable
            public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.PageInfo getPageInfo() {
                return (OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.PageInfo) getTree("page_info", PageInfo.class);
            }

            @DoNotStrip
            public PeopleYouMayKnow(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow
            public int getCount() {
                return C17194Xx.A01(this);
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow
            public boolean hasCount() {
                return C17194Xx.A0l(this);
            }
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer
        @Nullable
        public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow getPeopleYouMayKnow() {
            return (OCFetchPYMKResponse.Viewer.PeopleYouMayKnow) getTree("people_you_may_know", PeopleYouMayKnow.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse
    @Nullable
    public OCFetchPYMKResponse.Viewer getViewer() {
        return (OCFetchPYMKResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public OCFetchPYMKResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
