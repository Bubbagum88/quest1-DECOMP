package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLJoinPolicy;
import com.oculus.graphql.oculus.enums.GraphQLOCSearchCategory;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLVRProfileType;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse;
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
public final class OCFetchBlendedPeopleSearchResponseImpl extends AbstractC02510am implements OCFetchBlendedPeopleSearchResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements OCFetchBlendedPeopleSearchResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class ContextualSearch extends AbstractC02510am implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class AllCategoryResults extends AbstractC02510am implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class SearchResults extends AbstractC02510am implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends AbstractC02510am implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class Node extends AbstractC02510am implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public static final class Source extends AbstractC02510am implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source {

                                @GeneratedGraphQL
                                @ThreadSafe
                                public static final class BlendedPersonInfo extends AbstractC02510am implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo {

                                    @ThreadSafe
                                    @GeneratedGraphQL
                                    public static final class FbProfile extends AbstractC02510am implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.FbProfile {
                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.FbProfile
                                        @Nullable
                                        public String getProfilePictureUri() {
                                            return getNullableString("profile_picture_uri");
                                        }

                                        @DoNotStrip
                                        public FbProfile(JSONObject jSONObject) {
                                            super(jSONObject);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.FbProfile
                                        @Nullable
                                        public String getId() {
                                            return C1Gc.A0t(this);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.FbProfile
                                        @Nullable
                                        public String getName() {
                                            return C17194Xx.A0Q(this);
                                        }
                                    }

                                    @GeneratedGraphQL
                                    @ThreadSafe
                                    public static final class OcProfile extends AbstractC02510am implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile {

                                        @ThreadSafe
                                        @GeneratedGraphQL
                                        public static final class MostRecentPresence extends AbstractC02510am implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MostRecentPresence {
                                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MostRecentPresence
                                            @Nullable
                                            public String getPresence() {
                                                return getNullableString("presence");
                                            }

                                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MostRecentPresence
                                            public boolean hasVrLastActiveTime() {
                                                return hasFieldValue("vr_last_active_time");
                                            }

                                            @DoNotStrip
                                            public MostRecentPresence(JSONObject jSONObject) {
                                                super(jSONObject);
                                            }

                                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MostRecentPresence
                                            public int getVrLastActiveTime() {
                                                return C17194Xx.A02(this);
                                            }
                                        }

                                        @ThreadSafe
                                        @GeneratedGraphQL
                                        public static final class ProfilePhoto extends AbstractC02510am implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.ProfilePhoto {
                                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.ProfilePhoto
                                            @Nullable
                                            public String getDownloadableUri() {
                                                return getNullableString("downloadable_uri");
                                            }

                                            @DoNotStrip
                                            public ProfilePhoto(JSONObject jSONObject) {
                                                super(jSONObject);
                                            }
                                        }

                                        @ThreadSafe
                                        @GeneratedGraphQL
                                        public static final class VrCurrentParty extends AbstractC02510am implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.VrCurrentParty {
                                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.VrCurrentParty
                                            @Nullable
                                            public GraphQLJoinPolicy getVrJoinPolicy() {
                                                return (GraphQLJoinPolicy) getNullableEnum("vr_join_policy", GraphQLJoinPolicy.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                            }

                                            @DoNotStrip
                                            public VrCurrentParty(JSONObject jSONObject) {
                                                super(jSONObject);
                                            }

                                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.VrCurrentParty
                                            @Nullable
                                            public String getId() {
                                                return C1Gc.A0t(this);
                                            }
                                        }

                                        @ThreadSafe
                                        @GeneratedGraphQL
                                        public static final class MutualFriends extends AbstractC02510am implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MutualFriends {
                                            @DoNotStrip
                                            public MutualFriends(JSONObject jSONObject) {
                                                super(jSONObject);
                                            }

                                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MutualFriends
                                            public int getCount() {
                                                return C17194Xx.A01(this);
                                            }

                                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MutualFriends
                                            public boolean hasCount() {
                                                return C17194Xx.A0l(this);
                                            }
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public String getFacebookName() {
                                            return getNullableString("facebook_name");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        public ImmutableList<String> getInstagramUsernames() {
                                            return getStringList("instagram_usernames");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        public boolean getIsFacebookFriend() {
                                            return this.mRawModel.optBoolean("is_facebook_friend");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        public boolean getIsPresenceDeeplinkJoinable() {
                                            return this.mRawModel.optBoolean("is_presence_deeplink_joinable");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MostRecentPresence getMostRecentPresence() {
                                            return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MutualFriends getMutualFriends() {
                                            return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MutualFriends) getTree("mutual_friends", MutualFriends.class);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public String getPresence() {
                                            return getNullableString("presence");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public String getProfileName() {
                                            return getNullableString("profile_name");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.ProfilePhoto getProfilePhoto() {
                                            return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public String getProfileUsername() {
                                            return getNullableString("profile_username");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public String getProxyUserId() {
                                            return getNullableString("proxy_user_id");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.VrCurrentParty getVrCurrentParty() {
                                            return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.VrCurrentParty) getTree("vr_current_party", VrCurrentParty.class);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        public boolean hasCanViewerMessage() {
                                            return hasFieldValue("can_viewer_message");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        public boolean hasIsFacebookFriend() {
                                            return hasFieldValue("is_facebook_friend");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        public boolean hasIsPresenceDeeplinkJoinable() {
                                            return hasFieldValue("is_presence_deeplink_joinable");
                                        }

                                        @DoNotStrip
                                        public OcProfile(JSONObject jSONObject) {
                                            super(jSONObject);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public String getAlias() {
                                            return C1Gf.A0K(this);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        public boolean getCanViewerMessage() {
                                            return C17194Xx.A0k(this);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                                            return C1Ge.A0P(this);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public GraphQLUserFriendStatusEnum getFriendStatus() {
                                            return C1Ge.A0O(this);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public String getId() {
                                            return C1Gc.A0t(this);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public String getName() {
                                            return C17194Xx.A0Q(this);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public GraphQLUserPresenceStatus getPresenceStatus() {
                                            return C17194Xx.A0J(this);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public GraphQLXOCHorizonProfileStatus getProfileStatus() {
                                            return C17194Xx.A0L(this);
                                        }
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo
                                    @Nullable
                                    public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.FbProfile getFbProfile() {
                                        return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.FbProfile) getTree("fb_profile", FbProfile.class);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo
                                    @Nullable
                                    public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile getOcProfile() {
                                        return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) getTree("oc_profile", OcProfile.class);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo
                                    @Nullable
                                    public GraphQLVRProfileType getVrDisplayProfileType() {
                                        return (GraphQLVRProfileType) getNullableEnum("vr_display_profile_type", GraphQLVRProfileType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                    }

                                    @DoNotStrip
                                    public BlendedPersonInfo(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source
                                @Nullable
                                public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo getBlendedPersonInfo() {
                                    return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo) getTree("blended_person_info", BlendedPersonInfo.class);
                                }

                                @DoNotStrip
                                public Source(JSONObject jSONObject) {
                                    super(jSONObject);
                                }
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node
                            @Nullable
                            public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source getSource() {
                                return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source) getTree("source", Source.class);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node
                            @Nullable
                            public String getTitle() {
                                return getNullableString("title");
                            }

                            @DoNotStrip
                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges
                        @Nullable
                        public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node getNode() {
                            return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node) C1Gd.A0J(this, Node.class);
                        }

                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class PageInfo extends AbstractC02510am implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.PageInfo {
                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.PageInfo
                        @Nullable
                        public String getEndCursor() {
                            return getNullableString("end_cursor");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.PageInfo
                        @Nullable
                        public String getStartCursor() {
                            return getNullableString("start_cursor");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.PageInfo
                        public boolean hasHasNextPage() {
                            return hasFieldValue("has_next_page");
                        }

                        @DoNotStrip
                        public PageInfo(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.PageInfo
                        public boolean getHasNextPage() {
                            return C17194Xx.A0j(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults
                    public ImmutableList<? extends OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges> getEdges() {
                        return C1Gd.A0N(this, Edges.class);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults
                    @Nullable
                    public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.PageInfo getPageInfo() {
                        return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.PageInfo) getTree("page_info", PageInfo.class);
                    }

                    @DoNotStrip
                    public SearchResults(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults
                    public int getCount() {
                        return C17194Xx.A01(this);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults
                    public boolean hasCount() {
                        return C17194Xx.A0l(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults
                @Nullable
                public String getDisplayName() {
                    return getNullableString("display_name");
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults
                @Nullable
                public GraphQLOCSearchCategory getName() {
                    return (GraphQLOCSearchCategory) getNullableEnum("name", GraphQLOCSearchCategory.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults
                @Nullable
                public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults getSearchResults() {
                    return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults) getTree("search_results", SearchResults.class);
                }

                @DoNotStrip
                public AllCategoryResults(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch
            public ImmutableList<? extends OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults> getAllCategoryResults() {
                return getTreeList("all_category_results", AllCategoryResults.class);
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch
            @Nullable
            public String getSerpId() {
                return getNullableString("serp_id");
            }

            @DoNotStrip
            public ContextualSearch(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer
        @Nullable
        public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch getContextualSearch() {
            return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch) getTree("contextual_search", ContextualSearch.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse
    @Nullable
    public OCFetchBlendedPeopleSearchResponse.Viewer getViewer() {
        return (OCFetchBlendedPeopleSearchResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public OCFetchBlendedPeopleSearchResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
