package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.messengercall.OCCFriendSearchResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCCFriendSearchResponseImpl extends AbstractC02510am implements OCCFriendSearchResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class UserSearch extends AbstractC02510am implements OCCFriendSearchResponse.UserSearch {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Results extends AbstractC02510am implements OCCFriendSearchResponse.UserSearch.Results {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements OCCFriendSearchResponse.UserSearch.Results.Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends AbstractC02510am implements OCCFriendSearchResponse.UserSearch.Results.Edges.Node {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class ProfilePhoto extends AbstractC02510am implements OCCFriendSearchResponse.UserSearch.Results.Edges.Node.ProfilePhoto {
                        @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchResponse.UserSearch.Results.Edges.Node.ProfilePhoto
                        @Nullable
                        public String getDownloadableUri() {
                            return getNullableString("downloadable_uri");
                        }

                        @DoNotStrip
                        public ProfilePhoto(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchResponse.UserSearch.Results.Edges.Node
                    @Nullable
                    public OCCFriendSearchResponse.UserSearch.Results.Edges.Node.ProfilePhoto getProfilePhoto() {
                        return (OCCFriendSearchResponse.UserSearch.Results.Edges.Node.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
                    }

                    @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchResponse.UserSearch.Results.Edges.Node
                    public boolean hasCanViewerMessage() {
                        return hasFieldValue("can_viewer_message");
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchResponse.UserSearch.Results.Edges.Node
                    @Nullable
                    public String getAlias() {
                        return C1Gf.A0K(this);
                    }

                    @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchResponse.UserSearch.Results.Edges.Node
                    public boolean getCanViewerMessage() {
                        return C17194Xx.A0k(this);
                    }

                    @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchResponse.UserSearch.Results.Edges.Node
                    @Nullable
                    public String getId() {
                        return C1Gc.A0t(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchResponse.UserSearch.Results.Edges
                @Nullable
                public OCCFriendSearchResponse.UserSearch.Results.Edges.Node getNode() {
                    return (OCCFriendSearchResponse.UserSearch.Results.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class PageInfo extends AbstractC02510am implements OCCFriendSearchResponse.UserSearch.Results.PageInfo {
                @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchResponse.UserSearch.Results.PageInfo
                @Nullable
                public String getEndCursor() {
                    return getNullableString("end_cursor");
                }

                @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchResponse.UserSearch.Results.PageInfo
                public boolean getHasPreviousPage() {
                    return this.mRawModel.optBoolean("has_previous_page");
                }

                @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchResponse.UserSearch.Results.PageInfo
                public boolean hasHasNextPage() {
                    return hasFieldValue("has_next_page");
                }

                @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchResponse.UserSearch.Results.PageInfo
                public boolean hasHasPreviousPage() {
                    return hasFieldValue("has_previous_page");
                }

                @DoNotStrip
                public PageInfo(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchResponse.UserSearch.Results.PageInfo
                public boolean getHasNextPage() {
                    return C17194Xx.A0j(this);
                }
            }

            @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchResponse.UserSearch.Results
            public ImmutableList<? extends OCCFriendSearchResponse.UserSearch.Results.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchResponse.UserSearch.Results
            @Nullable
            public OCCFriendSearchResponse.UserSearch.Results.PageInfo getPageInfo() {
                return (OCCFriendSearchResponse.UserSearch.Results.PageInfo) getTree("page_info", PageInfo.class);
            }

            @DoNotStrip
            public Results(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchResponse.UserSearch
        @Nullable
        public OCCFriendSearchResponse.UserSearch.Results getResults() {
            return (OCCFriendSearchResponse.UserSearch.Results) getTree("results", Results.class);
        }

        @DoNotStrip
        public UserSearch(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchResponse
    @Nullable
    public OCCFriendSearchResponse.UserSearch getUserSearch() {
        return (OCCFriendSearchResponse.UserSearch) getTree("user_search", UserSearch.class);
    }

    @DoNotStrip
    public OCCFriendSearchResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
