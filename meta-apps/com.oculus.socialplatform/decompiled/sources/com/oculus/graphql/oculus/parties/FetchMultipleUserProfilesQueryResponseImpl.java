package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FetchMultipleUserProfilesQueryResponseImpl extends AbstractC02510am implements FetchMultipleUserProfilesQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Me extends AbstractC02510am implements FetchMultipleUserProfilesQueryResponse.Me {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class HomeInstance extends AbstractC02510am implements FetchMultipleUserProfilesQueryResponse.Me.HomeInstance {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class IconImageForDeeplinkTarget extends AbstractC02510am implements FetchMultipleUserProfilesQueryResponse.Me.HomeInstance.IconImageForDeeplinkTarget {
                @DoNotStrip
                public IconImageForDeeplinkTarget(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me.HomeInstance.IconImageForDeeplinkTarget
                @Nullable
                public String getUri() {
                    return C1Gd.A0o(this);
                }
            }

            @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me.HomeInstance
            @Nullable
            public FetchMultipleUserProfilesQueryResponse.Me.HomeInstance.IconImageForDeeplinkTarget getIconImageForDeeplinkTarget() {
                return (FetchMultipleUserProfilesQueryResponse.Me.HomeInstance.IconImageForDeeplinkTarget) getTree("icon_image_for_deeplink_target", IconImageForDeeplinkTarget.class);
            }

            @DoNotStrip
            public HomeInstance(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me.HomeInstance
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }

            @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me.HomeInstance
            @Nullable
            public String getNameForDeeplinkTargetWebsite() {
                return getNullableString("name_for_deeplink_target_website");
            }
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class MostRecentPresence extends AbstractC02510am implements FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Application extends AbstractC02510am implements FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.Application {
                @DoNotStrip
                public Application(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.Application
                @Nullable
                public String getDisplayName() {
                    return C1Ge.A0i(this);
                }

                @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.Application
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class IconImageForDeeplinkTargetWebsite extends AbstractC02510am implements FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.IconImageForDeeplinkTargetWebsite {
                @DoNotStrip
                public IconImageForDeeplinkTargetWebsite(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.IconImageForDeeplinkTargetWebsite
                @Nullable
                public String getUri() {
                    return C1Gd.A0o(this);
                }
            }

            @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence
            @Nullable
            public FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.Application getApplication() {
                return (FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.Application) getTree("application", Application.class);
            }

            @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence
            @Nullable
            public FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.IconImageForDeeplinkTargetWebsite getIconImageForDeeplinkTargetWebsite() {
                return (FetchMultipleUserProfilesQueryResponse.Me.MostRecentPresence.IconImageForDeeplinkTargetWebsite) getTree("icon_image_for_deeplink_target_website", IconImageForDeeplinkTargetWebsite.class);
            }

            @DoNotStrip
            public MostRecentPresence(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me
        @Nullable
        public FetchMultipleUserProfilesQueryResponse.Me.HomeInstance getHomeInstance() {
            return (FetchMultipleUserProfilesQueryResponse.Me.HomeInstance) getTree("home_instance", HomeInstance.class);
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

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.Me
        public boolean hasIsGroupLaunchJoinable() {
            return hasFieldValue("is_group_launch_joinable");
        }

        @DoNotStrip
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class MultifetchListAnyUsers extends AbstractC02510am implements FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Edges extends AbstractC02510am implements FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Node extends AbstractC02510am implements FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class ProfilePhoto extends AbstractC02510am implements FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node.ProfilePhoto {
                    @DoNotStrip
                    public ProfilePhoto(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node.ProfilePhoto
                    @Nullable
                    public String getUri() {
                        return C1Gd.A0o(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node
                @Nullable
                public FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node.ProfilePhoto getProfilePhoto() {
                    return (FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
                }

                @DoNotStrip
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node
                @Nullable
                public String getAlias() {
                    return C1Gf.A0K(this);
                }

                @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges
            @Nullable
            public FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node getNode() {
                return (FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node) C1Gd.A0J(this, Node.class);
            }

            @DoNotStrip
            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class PageInfo extends AbstractC02510am implements FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.PageInfo {
            @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.PageInfo
            @Nullable
            public String getEndCursor() {
                return getNullableString("end_cursor");
            }

            @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.PageInfo
            public boolean getHasNextPage() {
                return this.mRawModel.optBoolean("has_next_page");
            }

            @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.PageInfo
            public boolean hasHasNextPage() {
                return hasFieldValue("has_next_page");
            }

            @DoNotStrip
            public PageInfo(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers
        public int getCount() {
            return this.mRawModel.optInt("count");
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers
        public ImmutableList<? extends FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges> getEdges() {
            return C1Gd.A0N(this, Edges.class);
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers
        @Nullable
        public FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.PageInfo getPageInfo() {
            return (FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.PageInfo) getTree("page_info", PageInfo.class);
        }

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers
        public boolean hasCount() {
            return hasFieldValue("count");
        }

        @DoNotStrip
        public MultifetchListAnyUsers(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse
    @Nullable
    public FetchMultipleUserProfilesQueryResponse.Me getMe() {
        return (FetchMultipleUserProfilesQueryResponse.Me) getTree("me", Me.class);
    }

    @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse
    @Nullable
    public FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers getMultifetchListAnyUsers() {
        return (FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers) getTree("multifetch__ListAnyUsers", MultifetchListAnyUsers.class);
    }

    @DoNotStrip
    public FetchMultipleUserProfilesQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
