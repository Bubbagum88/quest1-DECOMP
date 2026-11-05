package com.oculus.graphql.oculus.sharing.queries;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.sharing.queries.GetDeviceManifestQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class GetDeviceManifestQueryResponseImpl extends MinimalFragmentModel implements GetDeviceManifestQueryResponse {
    @DoNotStrip
    public GetDeviceManifestQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.sharing.queries.GetDeviceManifestQueryResponse
    @Nullable
    public GetDeviceManifestQueryResponse.Viewer getViewer() {
        return (GetDeviceManifestQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements GetDeviceManifestQueryResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.sharing.queries.GetDeviceManifestQueryResponse.Viewer
        @Nullable
        public GetDeviceManifestQueryResponse.Viewer.User getUser() {
            return (GetDeviceManifestQueryResponse.Viewer.User) getTree("user", User.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends MinimalFragmentModel implements GetDeviceManifestQueryResponse.Viewer.User {
            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.sharing.queries.GetDeviceManifestQueryResponse.Viewer.User
            @Nullable
            public GetDeviceManifestQueryResponse.Viewer.User.Hmds getHmds() {
                return (GetDeviceManifestQueryResponse.Viewer.User.Hmds) getTree("hmds", Hmds.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Hmds extends MinimalFragmentModel implements GetDeviceManifestQueryResponse.Viewer.User.Hmds {
                @DoNotStrip
                public Hmds(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.sharing.queries.GetDeviceManifestQueryResponse.Viewer.User.Hmds
                public ImmutableList<? extends GetDeviceManifestQueryResponse.Viewer.User.Hmds.Edges> getEdges() {
                    return getTreeList("edges", Edges.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends MinimalFragmentModel implements GetDeviceManifestQueryResponse.Viewer.User.Hmds.Edges {
                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.sharing.queries.GetDeviceManifestQueryResponse.Viewer.User.Hmds.Edges
                    @Nullable
                    public GetDeviceManifestQueryResponse.Viewer.User.Hmds.Edges.Node getNode() {
                        return (GetDeviceManifestQueryResponse.Viewer.User.Hmds.Edges.Node) getTree("node", Node.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Node extends MinimalFragmentModel implements GetDeviceManifestQueryResponse.Viewer.User.Hmds.Edges.Node {
                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.sharing.queries.GetDeviceManifestQueryResponse.Viewer.User.Hmds.Edges.Node
                        @Nullable
                        public String getHmdSerial() {
                            return getNullableString("hmd_serial");
                        }

                        @Override // com.oculus.graphql.oculus.sharing.queries.GetDeviceManifestQueryResponse.Viewer.User.Hmds.Edges.Node
                        @Nullable
                        public GetDeviceManifestQueryResponse.Viewer.User.Hmds.Edges.Node.DeviceManifest getDeviceManifest() {
                            return (GetDeviceManifestQueryResponse.Viewer.User.Hmds.Edges.Node.DeviceManifest) getTree("device_manifest", DeviceManifest.class);
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class DeviceManifest extends MinimalFragmentModel implements GetDeviceManifestQueryResponse.Viewer.User.Hmds.Edges.Node.DeviceManifest {
                            @DoNotStrip
                            public DeviceManifest(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.sharing.queries.GetDeviceManifestQueryResponse.Viewer.User.Hmds.Edges.Node.DeviceManifest
                            @Nullable
                            public String getId() {
                                return getNullableString("id");
                            }
                        }
                    }
                }
            }
        }
    }
}
