package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.privacy.RestrictedAppsResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RestrictedAppsResponseImpl extends MinimalFragmentModel implements RestrictedAppsResponse {
    @DoNotStrip
    public RestrictedAppsResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsResponse
    @Nullable
    public RestrictedAppsResponse.Viewer getViewer() {
        return (RestrictedAppsResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements RestrictedAppsResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsResponse.Viewer
        @Nullable
        public RestrictedAppsResponse.Viewer.RestrictedApplications getRestrictedApplications() {
            return (RestrictedAppsResponse.Viewer.RestrictedApplications) getTree("restricted_applications", RestrictedApplications.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class RestrictedApplications extends MinimalFragmentModel implements RestrictedAppsResponse.Viewer.RestrictedApplications {
            @DoNotStrip
            public RestrictedApplications(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsResponse.Viewer.RestrictedApplications
            public ImmutableList<? extends RestrictedAppsResponse.Viewer.RestrictedApplications.Edges> getEdges() {
                return getTreeList("edges", Edges.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends MinimalFragmentModel implements RestrictedAppsResponse.Viewer.RestrictedApplications.Edges {
                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsResponse.Viewer.RestrictedApplications.Edges
                @Nullable
                public RestrictedAppsResponse.Viewer.RestrictedApplications.Edges.Node getNode() {
                    return (RestrictedAppsResponse.Viewer.RestrictedApplications.Edges.Node) getTree("node", Node.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Node extends MinimalFragmentModel implements RestrictedAppsResponse.Viewer.RestrictedApplications.Edges.Node {
                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsResponse.Viewer.RestrictedApplications.Edges.Node
                    @Nullable
                    public String getId() {
                        return getNullableString("id");
                    }
                }
            }

            @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsResponse.Viewer.RestrictedApplications
            @Nullable
            public RestrictedAppsResponse.Viewer.RestrictedApplications.PageInfo getPageInfo() {
                return (RestrictedAppsResponse.Viewer.RestrictedApplications.PageInfo) getTree("page_info", PageInfo.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class PageInfo extends MinimalFragmentModel implements RestrictedAppsResponse.Viewer.RestrictedApplications.PageInfo {
                @DoNotStrip
                public PageInfo(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsResponse.Viewer.RestrictedApplications.PageInfo
                @Nullable
                public String getEndCursor() {
                    return getNullableString("end_cursor");
                }

                @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsResponse.Viewer.RestrictedApplications.PageInfo
                public boolean hasHasNextPage() {
                    return hasFieldValue("has_next_page");
                }

                @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsResponse.Viewer.RestrictedApplications.PageInfo
                public boolean getHasNextPage() {
                    return this.mRawModel.optBoolean("has_next_page");
                }
            }
        }
    }
}
