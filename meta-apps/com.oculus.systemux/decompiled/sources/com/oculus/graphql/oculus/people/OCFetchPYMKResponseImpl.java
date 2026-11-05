package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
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
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchPYMKResponseImpl extends MinimalFragmentModel implements OCFetchPYMKResponse {
    @DoNotStrip
    public OCFetchPYMKResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse
    @Nullable
    public OCFetchPYMKResponse.Viewer getViewer() {
        return (OCFetchPYMKResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements OCFetchPYMKResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer
        @Nullable
        public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow getPeopleYouMayKnow() {
            return (OCFetchPYMKResponse.Viewer.PeopleYouMayKnow) getTree("people_you_may_know", PeopleYouMayKnow.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class PeopleYouMayKnow extends MinimalFragmentModel implements OCFetchPYMKResponse.Viewer.PeopleYouMayKnow {
            @DoNotStrip
            public PeopleYouMayKnow(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow
            public boolean hasCount() {
                return hasFieldValue("count");
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow
            public int getCount() {
                return this.mRawModel.optInt("count");
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow
            @Nullable
            public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.PageInfo getPageInfo() {
                return (OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.PageInfo) getTree("page_info", PageInfo.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class PageInfo extends MinimalFragmentModel implements OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.PageInfo {
                @DoNotStrip
                public PageInfo(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.PageInfo
                @Nullable
                public String getStartCursor() {
                    return getNullableString("start_cursor");
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.PageInfo
                @Nullable
                public String getEndCursor() {
                    return getNullableString("end_cursor");
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.PageInfo
                public boolean hasHasNextPage() {
                    return hasFieldValue("has_next_page");
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.PageInfo
                public boolean getHasNextPage() {
                    return this.mRawModel.optBoolean("has_next_page");
                }
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow
            public ImmutableList<? extends OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges> getEdges() {
                return getTreeList("edges", Edges.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends MinimalFragmentModel implements OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges {
                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges
                @Nullable
                public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node getNode() {
                    return (OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node) getTree("node", Node.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends MinimalFragmentModel implements OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node {
                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public String getId() {
                        return getNullableString("id");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public String getName() {
                        return getNullableString("name");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public String getAlias() {
                        return getNullableString("alias");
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
                    @Nullable
                    public String getPresence() {
                        return getNullableString("presence");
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

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class ProfilePhoto extends MinimalFragmentModel implements OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.ProfilePhoto {
                        @DoNotStrip
                        public ProfilePhoto(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.ProfilePhoto
                        @Nullable
                        public String getUri() {
                            return getNullableString("uri");
                        }
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    public boolean hasIsFacebookFriend() {
                        return hasFieldValue("is_facebook_friend");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    public boolean getIsFacebookFriend() {
                        return this.mRawModel.optBoolean("is_facebook_friend");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public GraphQLUserFriendStatusEnum getFriendStatus() {
                        return (GraphQLUserFriendStatusEnum) getNullableEnum("friend_status", GraphQLUserFriendStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                        return (GraphQLXOCHorizonProfileFollowStatus) getNullableEnum("follow_status", GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public GraphQLXOCHorizonProfileStatus getProfileStatus() {
                        return (GraphQLXOCHorizonProfileStatus) getNullableEnum("profile_status", GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    public boolean hasIsBlockedByViewer() {
                        return hasFieldValue("is_blocked_by_viewer");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    public boolean getIsBlockedByViewer() {
                        return this.mRawModel.optBoolean("is_blocked_by_viewer");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    public boolean hasCanViewerMessage() {
                        return hasFieldValue("can_viewer_message");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    public boolean getCanViewerMessage() {
                        return this.mRawModel.optBoolean("can_viewer_message");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    public boolean hasIsPresenceDeeplinkJoinable() {
                        return hasFieldValue("is_presence_deeplink_joinable");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    public boolean getIsPresenceDeeplinkJoinable() {
                        return this.mRawModel.optBoolean("is_presence_deeplink_joinable");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.CurrentParty getCurrentParty() {
                        return (OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class CurrentParty extends MinimalFragmentModel implements OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.CurrentParty {
                        @DoNotStrip
                        public CurrentParty(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.CurrentParty
                        @Nullable
                        public String getId() {
                            return getNullableString("id");
                        }
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence getMostRecentPresence() {
                        return (OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class MostRecentPresence extends MinimalFragmentModel implements OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence {
                        @DoNotStrip
                        public MostRecentPresence(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence
                        @Nullable
                        public String getLastActiveDescription() {
                            return getNullableString("last_active_description");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence
                        @Nullable
                        public String getDestinationApiName() {
                            return getNullableString("destination_api_name");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence
                        @Nullable
                        public String getScopedUserId() {
                            return getNullableString("scoped_user_id");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence
                        @Nullable
                        public String getDeeplinkMessageForDeeplinkTarget() {
                            return getNullableString("deeplink_message_for_deeplink_target");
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

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class VrAppsForDeeplinkTarget extends MinimalFragmentModel implements OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence.VrAppsForDeeplinkTarget {
                            @DoNotStrip
                            public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence.VrAppsForDeeplinkTarget
                            @Nullable
                            public String getId() {
                                return getNullableString("id");
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence.VrAppsForDeeplinkTarget
                            @Nullable
                            public GraphQLApplicationPlatformEnum getVrPlatform() {
                                return (GraphQLApplicationPlatformEnum) getNullableEnum("vr_platform", GraphQLApplicationPlatformEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node.MostRecentPresence.VrAppsForDeeplinkTarget
                            @Nullable
                            public String getPackageName() {
                                return getNullableString("package_name");
                            }
                        }
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchPYMKResponse.Viewer.PeopleYouMayKnow.Edges.Node
                    @Nullable
                    public String getMutualContextString() {
                        return getNullableString("mutual_context_string");
                    }
                }
            }
        }
    }
}
