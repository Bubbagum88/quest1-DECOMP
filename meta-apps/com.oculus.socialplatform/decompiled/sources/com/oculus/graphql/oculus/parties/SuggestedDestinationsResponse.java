package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCSuggestedDestinationType;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface SuggestedDestinationsResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface SuggestedDestinations extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Destination extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Application extends InterfaceC02530ar {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface IconImageForDeeplinkTarget extends InterfaceC02530ar {
                        @Nullable
                        String getUri();
                    }

                    @Nullable
                    String getDisplayName();

                    @Nullable
                    IconImageForDeeplinkTarget getIconImageForDeeplinkTarget();

                    @Nullable
                    String getId();
                }

                @ThreadSafe
                @GeneratedGraphQL
                public interface LandscapeImageForDeeplinkTarget extends InterfaceC02530ar {
                    @Nullable
                    String getUri();
                }

                @Nullable
                Application getApplication();

                @Nullable
                String getDescription();

                @Nullable
                String getId();

                @Nullable
                LandscapeImageForDeeplinkTarget getLandscapeImageForDeeplinkTarget();

                int getMaxGroupLaunchCapacity();

                @Nullable
                String getNameForDeeplinkTargetWebsite();

                boolean hasMaxGroupLaunchCapacity();
            }

            @Nullable
            Destination getDestination();

            int getPartyEntitlementCount();

            @Nullable
            GraphQLXOCSuggestedDestinationType getSuggestionType();

            @Nullable
            String getSuggestionTypeLabel();

            boolean hasPartyEntitlementCount();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface User extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface HomeInstance extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface IconImageForDeeplinkTarget extends InterfaceC02530ar {
                    @Nullable
                    String getUri();
                }

                @ThreadSafe
                @GeneratedGraphQL
                public interface VrAppsForDeeplinkTarget extends InterfaceC02530ar {
                    @Nullable
                    String getId();
                }

                @Nullable
                IconImageForDeeplinkTarget getIconImageForDeeplinkTarget();

                @Nullable
                String getId();

                ImmutableList<? extends VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget();
            }

            @Nullable
            HomeInstance getHomeInstance();
        }

        ImmutableList<? extends SuggestedDestinations> getSuggestedDestinations();

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
