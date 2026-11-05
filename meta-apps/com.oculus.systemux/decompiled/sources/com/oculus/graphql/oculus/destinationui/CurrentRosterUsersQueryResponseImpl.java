package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.destinationui.CurrentRosterUsersQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CurrentRosterUsersQueryResponseImpl extends MinimalFragmentModel implements CurrentRosterUsersQueryResponse {
    @DoNotStrip
    public CurrentRosterUsersQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.destinationui.CurrentRosterUsersQueryResponse
    @Nullable
    public CurrentRosterUsersQueryResponse.Viewer getViewer() {
        return (CurrentRosterUsersQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements CurrentRosterUsersQueryResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.destinationui.CurrentRosterUsersQueryResponse.Viewer
        @Nullable
        public CurrentRosterUsersQueryResponse.Viewer.User getUser() {
            return (CurrentRosterUsersQueryResponse.Viewer.User) getTree("user", User.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends MinimalFragmentModel implements CurrentRosterUsersQueryResponse.Viewer.User {
            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.destinationui.CurrentRosterUsersQueryResponse.Viewer.User
            @Nullable
            public CurrentRosterUsersQueryResponse.Viewer.User.LobbyRoster getLobbyRoster() {
                return (CurrentRosterUsersQueryResponse.Viewer.User.LobbyRoster) getTree("lobby_roster", LobbyRoster.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class LobbyRoster extends MinimalFragmentModel implements CurrentRosterUsersQueryResponse.Viewer.User.LobbyRoster {
                @DoNotStrip
                public LobbyRoster(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.destinationui.CurrentRosterUsersQueryResponse.Viewer.User.LobbyRoster
                public ImmutableList<? extends CurrentRosterUsersQueryResponse.Viewer.User.LobbyRoster.Edges> getEdges() {
                    return getTreeList("edges", Edges.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends MinimalFragmentModel implements CurrentRosterUsersQueryResponse.Viewer.User.LobbyRoster.Edges {
                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.destinationui.CurrentRosterUsersQueryResponse.Viewer.User.LobbyRoster.Edges
                    @Nullable
                    public CurrentRosterUsersQueryResponse.Viewer.User.LobbyRoster.Edges.Node getNode() {
                        return (CurrentRosterUsersQueryResponse.Viewer.User.LobbyRoster.Edges.Node) getTree("node", Node.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class Node extends MinimalFragmentModel implements CurrentRosterUsersQueryResponse.Viewer.User.LobbyRoster.Edges.Node {
                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.destinationui.CurrentRosterUsersQueryResponse.Viewer.User.LobbyRoster.Edges.Node
                        public RosterUserFields asRosterUserFields() {
                            return new RosterUserFieldsImpl(this.mRawModel);
                        }
                    }
                }
            }
        }
    }
}
