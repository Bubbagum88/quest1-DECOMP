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
public interface AppSubdestinationsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Node {

        @GeneratedGraphQL
        @ThreadSafe
        public interface InlineApplication {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Grouping {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Destinations {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Edges {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface EdgesNode {
                            @Nullable
                            String getDisplayName();

                            @Nullable
                            String getId();

                            @Nullable
                            String getImage();

                            int getMaxGroupLaunchCapacity();

                            boolean hasMaxGroupLaunchCapacity();
                        }

                        @Nullable
                        EdgesNode getNode();
                    }

                    ImmutableList<? extends Edges> getEdges();
                }

                @Nullable
                Destinations getDestinations();
            }

            @Nullable
            Grouping getGrouping();
        }

        @Nullable
        InlineApplication asInlineApplication();
    }

    @Nullable
    Node getNode();
}
