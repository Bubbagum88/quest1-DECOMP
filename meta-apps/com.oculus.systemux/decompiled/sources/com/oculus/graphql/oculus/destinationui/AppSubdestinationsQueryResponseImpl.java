package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.destinationui.AppSubdestinationsQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AppSubdestinationsQueryResponseImpl extends MinimalFragmentModel implements AppSubdestinationsQueryResponse {
    @DoNotStrip
    public AppSubdestinationsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.destinationui.AppSubdestinationsQueryResponse
    @Nullable
    public AppSubdestinationsQueryResponse.Node getNode() {
        return (AppSubdestinationsQueryResponse.Node) getTree("node", Node.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Node extends MinimalFragmentModel implements AppSubdestinationsQueryResponse.Node {
        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.destinationui.AppSubdestinationsQueryResponse.Node
        @Nullable
        public AppSubdestinationsQueryResponse.Node.InlineApplication asInlineApplication() {
            if (this.mRawModel.optString("__typename").hashCode() != -1072845520) {
                return null;
            }
            return new InlineApplication(this.mRawModel);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineApplication extends MinimalFragmentModel implements AppSubdestinationsQueryResponse.Node.InlineApplication {
            @DoNotStrip
            public InlineApplication(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.destinationui.AppSubdestinationsQueryResponse.Node.InlineApplication
            @Nullable
            public AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping getGrouping() {
                return (AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping) getTree("grouping", Grouping.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Grouping extends MinimalFragmentModel implements AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping {
                @DoNotStrip
                public Grouping(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.destinationui.AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping
                @Nullable
                public AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations getDestinations() {
                    return (AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations) getTree("destinations", Destinations.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Destinations extends MinimalFragmentModel implements AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations {
                    @DoNotStrip
                    public Destinations(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.destinationui.AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations
                    public ImmutableList<? extends AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges> getEdges() {
                        return getTreeList("edges", Edges.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends MinimalFragmentModel implements AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges {
                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.destinationui.AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges
                        @Nullable
                        public AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode getNode() {
                            return (AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode) getTree("node", EdgesNode.class);
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class EdgesNode extends MinimalFragmentModel implements AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode {
                            @DoNotStrip
                            public EdgesNode(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.destinationui.AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode
                            @Nullable
                            public String getId() {
                                return getNullableString("id");
                            }

                            @Override // com.oculus.graphql.oculus.destinationui.AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode
                            @Nullable
                            public String getDisplayName() {
                                return getNullableString("display_name");
                            }

                            @Override // com.oculus.graphql.oculus.destinationui.AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode
                            public boolean hasMaxGroupLaunchCapacity() {
                                return hasFieldValue("max_group_launch_capacity");
                            }

                            @Override // com.oculus.graphql.oculus.destinationui.AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode
                            public int getMaxGroupLaunchCapacity() {
                                return this.mRawModel.optInt("max_group_launch_capacity");
                            }

                            @Override // com.oculus.graphql.oculus.destinationui.AppSubdestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode
                            @Nullable
                            public String getImage() {
                                return getNullableString("image");
                            }
                        }
                    }
                }
            }
        }
    }
}
