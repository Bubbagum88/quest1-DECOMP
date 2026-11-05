package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderContract;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FetchMultipleUserProfilesQueryResponseImpl extends MinimalFragmentModel implements FetchMultipleUserProfilesQueryResponse {
    @DoNotStrip
    public FetchMultipleUserProfilesQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse
    @Nullable
    public FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers getMultifetchListAnyUsers() {
        return (FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers) getTree("multifetch__ListAnyUsers", MultifetchListAnyUsers.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class MultifetchListAnyUsers extends MinimalFragmentModel implements FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers {
        @DoNotStrip
        public MultifetchListAnyUsers(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers
        public ImmutableList<? extends FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges> getEdges() {
            return getTreeList("edges", Edges.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Edges extends MinimalFragmentModel implements FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges {
            @DoNotStrip
            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges
            @Nullable
            public FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node getNode() {
                return (FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node) getTree("node", Node.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Node extends MinimalFragmentModel implements FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node {
                @DoNotStrip
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node
                @Nullable
                public String getAlias() {
                    return getNullableString("alias");
                }

                @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node
                @Nullable
                public FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node.ProfilePhoto getProfilePhoto() {
                    return (FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class ProfilePhoto extends MinimalFragmentModel implements FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node.ProfilePhoto {
                    @DoNotStrip
                    public ProfilePhoto(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node.ProfilePhoto
                    @Nullable
                    public String getUri() {
                        return getNullableString("uri");
                    }
                }
            }
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers
        public boolean hasCount() {
            return hasFieldValue("count");
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers
        public int getCount() {
            return this.mRawModel.optInt("count");
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers
        @Nullable
        public FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.PageInfo getPageInfo() {
            return (FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.PageInfo) getTree("page_info", PageInfo.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class PageInfo extends MinimalFragmentModel implements FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.PageInfo {
            @DoNotStrip
            public PageInfo(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.PageInfo
            public boolean hasHasNextPage() {
                return hasFieldValue("has_next_page");
            }

            @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.PageInfo
            public boolean getHasNextPage() {
                return this.mRawModel.optBoolean("has_next_page");
            }

            @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.PageInfo
            @Nullable
            public String getEndCursor() {
                return getNullableString("end_cursor");
            }
        }
    }

    @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse
    @Nullable
    public FetchMultipleUserProfilesQueryResponse.Me getMe() {
        return (FetchMultipleUserProfilesQueryResponse.Me) getTree("me", Me.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Me extends MinimalFragmentModel implements FetchMultipleUserProfilesQueryResponse.Me {
        @DoNotStrip
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me
        @Nullable
        public FetchMultipleUserProfilesQueryResponse.Me.HomeInstance getHomeInstance() {
            return (FetchMultipleUserProfilesQueryResponse.Me.HomeInstance) getTree("home_instance", HomeInstance.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class HomeInstance extends MinimalFragmentModel implements FetchMultipleUserProfilesQueryResponse.Me.HomeInstance {
            @DoNotStrip
            public HomeInstance(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me.HomeInstance
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me.HomeInstance
            @Nullable
            public String getNameForDeeplinkTargetWebsite() {
                return getNullableString("name_for_deeplink_target_website");
            }

            @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me.HomeInstance
            @Nullable
            public FetchMultipleUserProfilesQueryResponse.Me.HomeInstance.IconImageForDeeplinkTarget getIconImageForDeeplinkTarget() {
                return (FetchMultipleUserProfilesQueryResponse.Me.HomeInstance.IconImageForDeeplinkTarget) getTree("icon_image_for_deeplink_target", IconImageForDeeplinkTarget.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class IconImageForDeeplinkTarget extends MinimalFragmentModel implements FetchMultipleUserProfilesQueryResponse.Me.HomeInstance.IconImageForDeeplinkTarget {
                @DoNotStrip
                public IconImageForDeeplinkTarget(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me.HomeInstance.IconImageForDeeplinkTarget
                @Nullable
                public String getUri() {
                    return getNullableString("uri");
                }
            }
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me
        public boolean hasIsGroupLaunchJoinable() {
            return hasFieldValue("is_group_launch_joinable");
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me
        public boolean getIsGroupLaunchJoinable() {
            return this.mRawModel.optBoolean("is_group_launch_joinable");
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me
        @Nullable
        public FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence getMostRecentPresence() {
            return (FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class MostRecentPresence extends MinimalFragmentModel implements FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence {
            @DoNotStrip
            public MostRecentPresence(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence
            @Nullable
            public FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.IconImageForDeeplinkTargetWebsite getIconImageForDeeplinkTargetWebsite() {
                return (FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.IconImageForDeeplinkTargetWebsite) getTree("icon_image_for_deeplink_target_website", IconImageForDeeplinkTargetWebsite.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class IconImageForDeeplinkTargetWebsite extends MinimalFragmentModel implements FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.IconImageForDeeplinkTargetWebsite {
                @DoNotStrip
                public IconImageForDeeplinkTargetWebsite(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.IconImageForDeeplinkTargetWebsite
                @Nullable
                public String getUri() {
                    return getNullableString("uri");
                }
            }

            @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence
            @Nullable
            public FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.Application getApplication() {
                return (FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.Application) getTree(CapabilitiesProviderContract.APPLICATION_PATH, Application.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Application extends MinimalFragmentModel implements FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.Application {
                @DoNotStrip
                public Application(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.Application
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.Application
                @Nullable
                public String getDisplayName() {
                    return getNullableString("display_name");
                }
            }
        }
    }
}
