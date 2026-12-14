package com.oculus.graphql.oculus.privacy;

import X.C0I8;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.privacy.RestrictedAppsResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class RestrictedAppsResponseImpl extends C0I8 implements RestrictedAppsResponse {

    public final class Viewer extends C0I8 implements RestrictedAppsResponse.Viewer {

        public final class RestrictedApplications extends C0I8 implements RestrictedAppsResponse.Viewer.RestrictedApplications {

            public final class Edges extends C0I8 implements RestrictedAppsResponse.Viewer.RestrictedApplications.Edges {

                public final class Node extends C0I8 implements RestrictedAppsResponse.Viewer.RestrictedApplications.Edges.Node {
                    @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsResponse.Viewer.RestrictedApplications.Edges.Node
                    public String getId() {
                        return getNullableString("id");
                    }

                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsResponse.Viewer.RestrictedApplications.Edges
                public RestrictedAppsResponse.Viewer.RestrictedApplications.Edges.Node getNode() {
                    return (RestrictedAppsResponse.Viewer.RestrictedApplications.Edges.Node) getTree("node", Node.class);
                }

                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            public final class PageInfo extends C0I8 implements RestrictedAppsResponse.Viewer.RestrictedApplications.PageInfo {
                @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsResponse.Viewer.RestrictedApplications.PageInfo
                public String getEndCursor() {
                    return getNullableString("end_cursor");
                }

                @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsResponse.Viewer.RestrictedApplications.PageInfo
                public boolean getHasNextPage() {
                    return this.mRawModel.optBoolean("has_next_page");
                }

                @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsResponse.Viewer.RestrictedApplications.PageInfo
                public boolean hasHasNextPage() {
                    return hasFieldValue("has_next_page");
                }

                public PageInfo(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsResponse.Viewer.RestrictedApplications
            public ImmutableList getEdges() {
                return getTreeList("edges", Edges.class);
            }

            @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsResponse.Viewer.RestrictedApplications
            public RestrictedAppsResponse.Viewer.RestrictedApplications.PageInfo getPageInfo() {
                return (RestrictedAppsResponse.Viewer.RestrictedApplications.PageInfo) getTree("page_info", PageInfo.class);
            }

            public RestrictedApplications(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsResponse.Viewer
        public RestrictedAppsResponse.Viewer.RestrictedApplications getRestrictedApplications() {
            return (RestrictedAppsResponse.Viewer.RestrictedApplications) getTree("restricted_applications", RestrictedApplications.class);
        }

        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsResponse
    public RestrictedAppsResponse.Viewer getViewer() {
        return (RestrictedAppsResponse.Viewer) getTree("viewer", Viewer.class);
    }

    public RestrictedAppsResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
