package com.oculus.graphql.oculus.privacy;

import X.C0I8;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLAppGroupingRestriction;
import com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class AppGroupingRestrictionsResponseImpl extends C0I8 implements AppGroupingRestrictionsResponse {

    public final class Viewer extends C0I8 implements AppGroupingRestrictionsResponse.Viewer {

        public final class User extends C0I8 implements AppGroupingRestrictionsResponse.Viewer.User {

            public final class AppGroupings extends C0I8 implements AppGroupingRestrictionsResponse.Viewer.User.AppGroupings {

                public final class Edges extends C0I8 implements AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges {

                    public final class Node extends C0I8 implements AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node {

                        public final class GroupApplications extends C0I8 implements AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications {

                            public final class GroupApplicationsEdges extends C0I8 implements AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges {

                                public final class GroupApplicationsEdgesNode extends C0I8 implements AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode {

                                    public final class InlineApplication extends C0I8 implements AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode.InlineApplication {

                                        public final class CoverSquareImage extends C0I8 implements AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode.InlineApplication.CoverSquareImage {
                                            @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode.InlineApplication.CoverSquareImage
                                            public String getUri() {
                                                return getNullableString("uri");
                                            }

                                            public CoverSquareImage(JSONObject jSONObject) {
                                                super(jSONObject);
                                            }
                                        }

                                        @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode.InlineApplication
                                        public AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode.InlineApplication.CoverSquareImage getCoverSquareImage() {
                                            return (AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode.InlineApplication.CoverSquareImage) getTree("cover_square_image", CoverSquareImage.class);
                                        }

                                        public InlineApplication(JSONObject jSONObject) {
                                            super(jSONObject);
                                        }
                                    }

                                    @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode
                                    public AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode.InlineApplication asInlineApplication() {
                                        if (this.mRawModel.optString("__typename").hashCode() != -1072845520) {
                                            return null;
                                        }
                                        return new InlineApplication(this.mRawModel);
                                    }

                                    @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode
                                    public String getDisplayName() {
                                        return getNullableString("display_name");
                                    }

                                    public GroupApplicationsEdgesNode(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }
                                }

                                @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges
                                public AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode getNode() {
                                    return (AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications.GroupApplicationsEdges.GroupApplicationsEdgesNode) getTree("node", GroupApplicationsEdgesNode.class);
                                }

                                public GroupApplicationsEdges(JSONObject jSONObject) {
                                    super(jSONObject);
                                }
                            }

                            @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications
                            public ImmutableList getEdges() {
                                return getTreeList("edges", GroupApplicationsEdges.class);
                            }

                            public GroupApplications(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node
                        public AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications getGroupApplications() {
                            return (AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node.GroupApplications) getTree("group_applications", GroupApplications.class);
                        }

                        @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node
                        public String getId() {
                            return getNullableString("id");
                        }

                        @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node
                        public ImmutableList getRestrictions() {
                            return getEnumList("restrictions", GraphQLAppGroupingRestriction.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                        }

                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges
                    public AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node getNode() {
                        return (AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.Edges.Node) getTree("node", Node.class);
                    }

                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                public final class PageInfo extends C0I8 implements AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.PageInfo {
                    @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.PageInfo
                    public String getEndCursor() {
                        return getNullableString("end_cursor");
                    }

                    @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.PageInfo
                    public boolean getHasNextPage() {
                        return this.mRawModel.optBoolean("has_next_page");
                    }

                    @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.PageInfo
                    public boolean hasHasNextPage() {
                        return hasFieldValue("has_next_page");
                    }

                    public PageInfo(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings
                public ImmutableList getEdges() {
                    return getTreeList("edges", Edges.class);
                }

                @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User.AppGroupings
                public AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.PageInfo getPageInfo() {
                    return (AppGroupingRestrictionsResponse.Viewer.User.AppGroupings.PageInfo) getTree("page_info", PageInfo.class);
                }

                public AppGroupings(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User
            public AppGroupingRestrictionsResponse.Viewer.User.AppGroupings getAppGroupings() {
                return (AppGroupingRestrictionsResponse.Viewer.User.AppGroupings) getTree("app_groupings", AppGroupings.class);
            }

            @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer.User
            public String getId() {
                return getNullableString("id");
            }

            public User(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse.Viewer
        public AppGroupingRestrictionsResponse.Viewer.User getUser() {
            return (AppGroupingRestrictionsResponse.Viewer.User) getTree("user", User.class);
        }

        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsResponse
    public AppGroupingRestrictionsResponse.Viewer getViewer() {
        return (AppGroupingRestrictionsResponse.Viewer) getTree("viewer", Viewer.class);
    }

    public AppGroupingRestrictionsResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
