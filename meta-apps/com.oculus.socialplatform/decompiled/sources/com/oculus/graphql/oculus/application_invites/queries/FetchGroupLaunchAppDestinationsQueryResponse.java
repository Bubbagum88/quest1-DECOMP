package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface FetchGroupLaunchAppDestinationsQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Node extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface InlineApplication extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Grouping extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Destinations extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Edges extends InterfaceC02530ar {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface EdgesNode extends InterfaceC02530ar {
                            @Nullable
                            String getApiName();

                            @Nullable
                            String getDeeplinkMessageForDeeplinkTarget();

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

            @ThreadSafe
            @GeneratedGraphQL
            public interface IconImageForDeeplinkTarget extends InterfaceC02530ar {
                @Nullable
                String getUri();
            }

            @Nullable
            String getDisplayName();

            @Nullable
            Grouping getGrouping();

            @Nullable
            IconImageForDeeplinkTarget getIconImageForDeeplinkTarget();

            @Nullable
            String getId();

            @Nullable
            String getPackageName();
        }

        @Nullable
        InlineApplication asInlineApplication();
    }

    @Nullable
    Node getNode();
}
