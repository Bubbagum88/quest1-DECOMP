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
public interface RecentlyMetRosterQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface RecentlyMet {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Node {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface Peer {
                        @Nullable
                        RosterUserFields asRosterUserFields();
                    }

                    long getLastEncounterTime();

                    @Nullable
                    Peer getPeer();

                    boolean hasLastEncounterTime();
                }

                @Nullable
                Node getNode();
            }

            ImmutableList<? extends Edges> getEdges();
        }

        @Nullable
        RecentlyMet getRecentlyMet();
    }

    @Nullable
    Viewer getViewer();
}
