package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface CurrentRosterUsersQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User {

            @GeneratedGraphQL
            @ThreadSafe
            public interface LobbyRoster {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface Node {
                        RosterUserFields asRosterUserFields();
                    }

                    @Nullable
                    Node getNode();
                }

                ImmutableList<? extends Edges> getEdges();
            }

            @Nullable
            LobbyRoster getLobbyRoster();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
