package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCSuggestedDestinationType;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface SuggestedDestinationsResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface SuggestedDestinations {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Destination {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Application {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface IconImageForDeeplinkTarget {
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
                public interface LandscapeImageForDeeplinkTarget {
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
        public interface User {

            @GeneratedGraphQL
            @ThreadSafe
            public interface HomeInstance {

                @ThreadSafe
                @GeneratedGraphQL
                public interface IconImageForDeeplinkTarget {
                    @Nullable
                    String getUri();
                }

                @ThreadSafe
                @GeneratedGraphQL
                public interface VrAppsForDeeplinkTarget {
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
