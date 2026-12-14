package com.oculus.graphql.oculus.groups;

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
public interface OCGroupAddDestinationResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface XocAddDestinationGroup extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Group extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Destinations extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Node extends InterfaceC02530ar {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface InlineGroupLaunch extends InterfaceC02530ar {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public interface Creator extends InterfaceC02530ar {

                                @ThreadSafe
                                @GeneratedGraphQL
                                public interface ProfilePicture extends InterfaceC02530ar {
                                    @Nullable
                                    String getUri();
                                }

                                @Nullable
                                String getDisplayName();

                                @Nullable
                                String getId();

                                @Nullable
                                ProfilePicture getProfilePicture();
                            }

                            @Nullable
                            Creator getCreator();
                        }

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface VrAppsForDeeplinkTarget extends InterfaceC02530ar {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface VrIconImage extends InterfaceC02530ar {
                                @Nullable
                                String getUri();
                            }

                            @Nullable
                            String getDisplayName();

                            @Nullable
                            VrIconImage getVrIconImage();
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface VrDestination extends InterfaceC02530ar {
                            @Nullable
                            String getDisplayName();

                            @Nullable
                            String getImage();

                            int getMaxGroupLaunchCapacity();

                            boolean hasMaxGroupLaunchCapacity();
                        }

                        @Nullable
                        InlineGroupLaunch asInlineGroupLaunch();

                        @Nullable
                        String getId();

                        ImmutableList<? extends VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget();

                        @Nullable
                        VrDestination getVrDestination();
                    }

                    @Nullable
                    Node getNode();
                }

                ImmutableList<? extends Edges> getEdges();
            }

            @Nullable
            Destinations getDestinations();
        }

        @Nullable
        Group getGroup();
    }

    @Nullable
    XocAddDestinationGroup getXocAddDestinationGroup();
}
