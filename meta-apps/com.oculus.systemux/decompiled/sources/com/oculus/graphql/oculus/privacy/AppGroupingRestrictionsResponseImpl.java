package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLAppGroupingRestriction;
import com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AppGroupingRestrictionsResponseImpl extends MinimalFragmentModel implements AppGroupingRestrictionsResponse {
    @DoNotStrip
    public AppGroupingRestrictionsResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse
    @Nullable
    public AppGroupingRestrictionsResponse.Viewer getViewer() {
        return (AppGroupingRestrictionsResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements AppGroupingRestrictionsResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer
        @Nullable
        public AppGroupingRestrictionsResponse.Viewer.User getUser() {
            return (AppGroupingRestrictionsResponse.Viewer.User) getTree("user", User.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends MinimalFragmentModel implements AppGroupingRestrictionsResponse.Viewer.User {
            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User
            @Nullable
            public AppGroupingRestrictionsResponse.Viewer.User.AppGroupings getAppGroupings() {
                return (AppGroupingRestrictionsResponse.Viewer.User.AppGroupings) getTree("app_groupings", AppGroupings.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class AppGroupings extends MinimalFragmentModel implements AppGroupingRestrictionsResponse.Viewer.User.AppGroupings {
                @DoNotStrip
                public AppGroupings(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings
                public ImmutableList<? extends AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges> getEdges() {
                    return getTreeList("edges", Edges.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends MinimalFragmentModel implements AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges {
                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges
                    @Nullable
                    public AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node getNode() {
                        return (AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node) getTree("node", Node.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Node extends MinimalFragmentModel implements AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node {
                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node
                        @Nullable
                        public String getId() {
                            return getNullableString("id");
                        }

                        @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node
                        public ImmutableList<GraphQLAppGroupingRestriction> getRestrictions() {
                            return getEnumList("restrictions", GraphQLAppGroupingRestriction.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                        }

                        @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node
                        @Nullable
                        public AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications getGroupApplications() {
                            return (AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications) getTree("group_applications", GroupApplications.class);
                        }

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class GroupApplications extends MinimalFragmentModel implements AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications {
                            @DoNotStrip
                            public GroupApplications(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications
                            public ImmutableList<? extends AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges> getEdges() {
                                return getTreeList("edges", GroupApplicationsEdges.class);
                            }

                            @GeneratedGraphQL
                            @ThreadSafe
                            public static final class GroupApplicationsEdges extends MinimalFragmentModel implements AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges {
                                @DoNotStrip
                                public GroupApplicationsEdges(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges
                                @Nullable
                                public AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode getNode() {
                                    return (AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode) getTree("node", GroupApplicationsEdgesNode.class);
                                }

                                @GeneratedGraphQL
                                @ThreadSafe
                                public static final class GroupApplicationsEdgesNode extends MinimalFragmentModel implements AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode {
                                    @DoNotStrip
                                    public GroupApplicationsEdgesNode(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode
                                    @Nullable
                                    public String getDisplayName() {
                                        return getNullableString("display_name");
                                    }

                                    @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode
                                    @Nullable
                                    public AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode.InlineApplication asInlineApplication() {
                                        if (this.mRawModel.optString("__typename").hashCode() != -1072845520) {
                                            return null;
                                        }
                                        return new InlineApplication(this.mRawModel);
                                    }

                                    @GeneratedGraphQL
                                    @ThreadSafe
                                    public static final class InlineApplication extends MinimalFragmentModel implements AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode.InlineApplication {
                                        @DoNotStrip
                                        public InlineApplication(JSONObject jSONObject) {
                                            super(jSONObject);
                                        }

                                        @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode.InlineApplication
                                        @Nullable
                                        public AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode.InlineApplication.CoverSquareImage getCoverSquareImage() {
                                            return (AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode.InlineApplication.CoverSquareImage) getTree("cover_square_image", CoverSquareImage.class);
                                        }

                                        @ThreadSafe
                                        @GeneratedGraphQL
                                        public static final class CoverSquareImage extends MinimalFragmentModel implements AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode.InlineApplication.CoverSquareImage {
                                            @DoNotStrip
                                            public CoverSquareImage(JSONObject jSONObject) {
                                                super(jSONObject);
                                            }

                                            @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode.InlineApplication.CoverSquareImage
                                            @Nullable
                                            public String getUri() {
                                                return getNullableString("uri");
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }

                @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings
                @Nullable
                public AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.PageInfo getPageInfo() {
                    return (AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.PageInfo) getTree("page_info", PageInfo.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class PageInfo extends MinimalFragmentModel implements AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.PageInfo {
                    @DoNotStrip
                    public PageInfo(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.PageInfo
                    @Nullable
                    public String getEndCursor() {
                        return getNullableString("end_cursor");
                    }

                    @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.PageInfo
                    public boolean hasHasNextPage() {
                        return hasFieldValue("has_next_page");
                    }

                    @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.PageInfo
                    public boolean getHasNextPage() {
                        return this.mRawModel.optBoolean("has_next_page");
                    }
                }
            }
        }
    }
}
