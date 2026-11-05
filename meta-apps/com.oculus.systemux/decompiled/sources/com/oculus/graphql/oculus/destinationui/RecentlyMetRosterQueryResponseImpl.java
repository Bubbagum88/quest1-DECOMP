package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.destinationui.RecentlyMetRosterQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RecentlyMetRosterQueryResponseImpl extends MinimalFragmentModel implements RecentlyMetRosterQueryResponse {
    @DoNotStrip
    public RecentlyMetRosterQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.destinationui.RecentlyMetRosterQueryResponse
    @Nullable
    public RecentlyMetRosterQueryResponse.Viewer getViewer() {
        return (RecentlyMetRosterQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements RecentlyMetRosterQueryResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.destinationui.RecentlyMetRosterQueryResponse.Viewer
        @Nullable
        public RecentlyMetRosterQueryResponse.Viewer.RecentlyMet getRecentlyMet() {
            return (RecentlyMetRosterQueryResponse.Viewer.RecentlyMet) getTree("recently_met", RecentlyMet.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class RecentlyMet extends MinimalFragmentModel implements RecentlyMetRosterQueryResponse.Viewer.RecentlyMet {
            @DoNotStrip
            public RecentlyMet(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.destinationui.RecentlyMetRosterQueryResponse.Viewer.RecentlyMet
            public ImmutableList<? extends RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges> getEdges() {
                return getTreeList("edges", Edges.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends MinimalFragmentModel implements RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges {
                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.destinationui.RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges
                @Nullable
                public RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges.Node getNode() {
                    return (RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges.Node) getTree("node", Node.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends MinimalFragmentModel implements RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges.Node {
                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.destinationui.RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges.Node
                    @Nullable
                    public RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer getPeer() {
                        return (RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer) getTree("peer", Peer.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class Peer extends MinimalFragmentModel implements RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer {
                        @DoNotStrip
                        public Peer(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.destinationui.RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer
                        @Nullable
                        public RosterUserFields asRosterUserFields() {
                            if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                                return null;
                            }
                            return new RosterUserFieldsImpl(this.mRawModel);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.destinationui.RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges.Node
                    public boolean hasLastEncounterTime() {
                        return hasFieldValue("last_encounter_time");
                    }

                    @Override // com.oculus.graphql.oculus.destinationui.RecentlyMetRosterQueryResponse.Viewer.RecentlyMet.Edges.Node
                    public long getLastEncounterTime() {
                        return this.mRawModel.optLong("last_encounter_time");
                    }
                }
            }
        }
    }
}
