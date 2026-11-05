package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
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
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchBlendedPeopleSearchResponseImpl extends MinimalFragmentModel implements OCFetchBlendedPeopleSearchResponse {
    @DoNotStrip
    public OCFetchBlendedPeopleSearchResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse
    @Nullable
    public OCFetchBlendedPeopleSearchResponse.Viewer getViewer() {
        return (OCFetchBlendedPeopleSearchResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements OCFetchBlendedPeopleSearchResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer
        @Nullable
        public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch getContextualSearch() {
            return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch) getTree("contextual_search", ContextualSearch.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class ContextualSearch extends MinimalFragmentModel implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch {
            @DoNotStrip
            public ContextualSearch(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch
            @Nullable
            public String getSerpId() {
                return getNullableString("serp_id");
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch
            public ImmutableList<? extends OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults> getAllCategoryResults() {
                return getTreeList("all_category_results", AllCategoryResults.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class AllCategoryResults extends MinimalFragmentModel implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults {
                @DoNotStrip
                public AllCategoryResults(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults
                @Nullable
                public GraphQLOCSearchCategory getName() {
                    return (GraphQLOCSearchCategory) getNullableEnum("name", GraphQLOCSearchCategory.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults
                @Nullable
                public String getDisplayName() {
                    return getNullableString("display_name");
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults
                @Nullable
                public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults getSearchResults() {
                    return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults) getTree("search_results", SearchResults.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class SearchResults extends MinimalFragmentModel implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults {
                    @DoNotStrip
                    public SearchResults(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults
                    public boolean hasCount() {
                        return hasFieldValue("count");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults
                    public int getCount() {
                        return this.mRawModel.optInt("count");
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults
                    @Nullable
                    public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.PageInfo getPageInfo() {
                        return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.PageInfo) getTree("page_info", PageInfo.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class PageInfo extends MinimalFragmentModel implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.PageInfo {
                        @DoNotStrip
                        public PageInfo(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.PageInfo
                        @Nullable
                        public String getStartCursor() {
                            return getNullableString("start_cursor");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.PageInfo
                        @Nullable
                        public String getEndCursor() {
                            return getNullableString("end_cursor");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.PageInfo
                        public boolean hasHasNextPage() {
                            return hasFieldValue("has_next_page");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.PageInfo
                        public boolean getHasNextPage() {
                            return this.mRawModel.optBoolean("has_next_page");
                        }
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults
                    public ImmutableList<? extends OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges> getEdges() {
                        return getTreeList("edges", Edges.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends MinimalFragmentModel implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges {
                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges
                        @Nullable
                        public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node getNode() {
                            return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node) getTree("node", Node.class);
                        }

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class Node extends MinimalFragmentModel implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node {
                            @DoNotStrip
                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node
                            @Nullable
                            public String getTitle() {
                                return getNullableString("title");
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node
                            @Nullable
                            public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source getSource() {
                                return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source) getTree("source", Source.class);
                            }

                            @GeneratedGraphQL
                            @ThreadSafe
                            public static final class Source extends MinimalFragmentModel implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source {
                                @DoNotStrip
                                public Source(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source
                                @Nullable
                                public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo getBlendedPersonInfo() {
                                    return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo) getTree("blended_person_info", BlendedPersonInfo.class);
                                }

                                @GeneratedGraphQL
                                @ThreadSafe
                                public static final class BlendedPersonInfo extends MinimalFragmentModel implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo {
                                    @DoNotStrip
                                    public BlendedPersonInfo(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo
                                    @Nullable
                                    public GraphQLVRProfileType getVrDisplayProfileType() {
                                        return (GraphQLVRProfileType) getNullableEnum("vr_display_profile_type", GraphQLVRProfileType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo
                                    @Nullable
                                    public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.FbProfile getFbProfile() {
                                        return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.FbProfile) getTree("fb_profile", FbProfile.class);
                                    }

                                    @ThreadSafe
                                    @GeneratedGraphQL
                                    public static final class FbProfile extends MinimalFragmentModel implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.FbProfile {
                                        @DoNotStrip
                                        public FbProfile(JSONObject jSONObject) {
                                            super(jSONObject);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.FbProfile
                                        @Nullable
                                        public String getId() {
                                            return getNullableString("id");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.FbProfile
                                        @Nullable
                                        public String getName() {
                                            return getNullableString("name");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.FbProfile
                                        @Nullable
                                        public String getProfilePictureUri() {
                                            return getNullableString("profile_picture_uri");
                                        }
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo
                                    @Nullable
                                    public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile getOcProfile() {
                                        return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile) getTree("oc_profile", OcProfile.class);
                                    }

                                    @GeneratedGraphQL
                                    @ThreadSafe
                                    public static final class OcProfile extends MinimalFragmentModel implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile {
                                        @DoNotStrip
                                        public OcProfile(JSONObject jSONObject) {
                                            super(jSONObject);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public String getId() {
                                            return getNullableString("id");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public String getName() {
                                            return getNullableString("name");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public String getAlias() {
                                            return getNullableString("alias");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public String getProfileName() {
                                            return getNullableString("profile_name");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public String getProfileUsername() {
                                            return getNullableString("profile_username");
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
                                        @Nullable
                                        public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                                            return (GraphQLXOCHorizonProfileFollowStatus) getNullableEnum("follow_status", GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public GraphQLXOCHorizonProfileStatus getProfileStatus() {
                                            return (GraphQLXOCHorizonProfileStatus) getNullableEnum("profile_status", GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public String getProxyUserId() {
                                            return getNullableString("proxy_user_id");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.ProfilePhoto getProfilePhoto() {
                                            return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
                                        }

                                        @ThreadSafe
                                        @GeneratedGraphQL
                                        public static final class ProfilePhoto extends MinimalFragmentModel implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.ProfilePhoto {
                                            @DoNotStrip
                                            public ProfilePhoto(JSONObject jSONObject) {
                                                super(jSONObject);
                                            }

                                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.ProfilePhoto
                                            @Nullable
                                            public String getDownloadableUri() {
                                                return getNullableString("downloadable_uri");
                                            }
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public GraphQLUserFriendStatusEnum getFriendStatus() {
                                            return (GraphQLUserFriendStatusEnum) getNullableEnum("friend_status", GraphQLUserFriendStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        public boolean hasIsFacebookFriend() {
                                            return hasFieldValue("is_facebook_friend");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        public boolean getIsFacebookFriend() {
                                            return this.mRawModel.optBoolean("is_facebook_friend");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MutualFriends getMutualFriends() {
                                            return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MutualFriends) getTree("mutual_friends", MutualFriends.class);
                                        }

                                        @ThreadSafe
                                        @GeneratedGraphQL
                                        public static final class MutualFriends extends MinimalFragmentModel implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MutualFriends {
                                            @DoNotStrip
                                            public MutualFriends(JSONObject jSONObject) {
                                                super(jSONObject);
                                            }

                                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MutualFriends
                                            public boolean hasCount() {
                                                return hasFieldValue("count");
                                            }

                                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MutualFriends
                                            public int getCount() {
                                                return this.mRawModel.optInt("count");
                                            }
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        public boolean hasCanViewerMessage() {
                                            return hasFieldValue("can_viewer_message");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        public boolean getCanViewerMessage() {
                                            return this.mRawModel.optBoolean("can_viewer_message");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public String getPresence() {
                                            return getNullableString("presence");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public GraphQLUserPresenceStatus getPresenceStatus() {
                                            return (GraphQLUserPresenceStatus) getNullableEnum("presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MostRecentPresence getMostRecentPresence() {
                                            return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
                                        }

                                        @ThreadSafe
                                        @GeneratedGraphQL
                                        public static final class MostRecentPresence extends MinimalFragmentModel implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MostRecentPresence {
                                            @DoNotStrip
                                            public MostRecentPresence(JSONObject jSONObject) {
                                                super(jSONObject);
                                            }

                                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MostRecentPresence
                                            @Nullable
                                            public String getPresence() {
                                                return getNullableString("presence");
                                            }

                                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MostRecentPresence
                                            public boolean hasVrLastActiveTime() {
                                                return hasFieldValue("vr_last_active_time");
                                            }

                                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.MostRecentPresence
                                            public int getVrLastActiveTime() {
                                                return this.mRawModel.optInt("vr_last_active_time");
                                            }
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        @Nullable
                                        public OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.VrCurrentParty getVrCurrentParty() {
                                            return (OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.VrCurrentParty) getTree("vr_current_party", VrCurrentParty.class);
                                        }

                                        @ThreadSafe
                                        @GeneratedGraphQL
                                        public static final class VrCurrentParty extends MinimalFragmentModel implements OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.VrCurrentParty {
                                            @DoNotStrip
                                            public VrCurrentParty(JSONObject jSONObject) {
                                                super(jSONObject);
                                            }

                                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.VrCurrentParty
                                            @Nullable
                                            public String getId() {
                                                return getNullableString("id");
                                            }

                                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile.VrCurrentParty
                                            @Nullable
                                            public GraphQLJoinPolicy getVrJoinPolicy() {
                                                return (GraphQLJoinPolicy) getNullableEnum("vr_join_policy", GraphQLJoinPolicy.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                            }
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
                                        public boolean hasIsPresenceDeeplinkJoinable() {
                                            return hasFieldValue("is_presence_deeplink_joinable");
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchResponse.Viewer.ContextualSearch.AllCategoryResults.SearchResults.Edges.Node.Source.BlendedPersonInfo.OcProfile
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
    }
}
