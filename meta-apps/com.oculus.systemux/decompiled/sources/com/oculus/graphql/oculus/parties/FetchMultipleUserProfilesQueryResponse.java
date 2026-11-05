package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface FetchMultipleUserProfilesQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Me {

        @GeneratedGraphQL
        @ThreadSafe
        public interface HomeInstance {

            @ThreadSafe
            @GeneratedGraphQL
            public interface IconImageForDeeplinkTarget {
                @Nullable
                String getUri();
            }

            @Nullable
            IconImageForDeeplinkTarget getIconImageForDeeplinkTarget();

            @Nullable
            String getId();

            @Nullable
            String getNameForDeeplinkTargetWebsite();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface MostRecentPresence {

            @ThreadSafe
            @GeneratedGraphQL
            public interface Application {
                @Nullable
                String getDisplayName();

                @Nullable
                String getId();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface IconImageForDeeplinkTargetWebsite {
                @Nullable
                String getUri();
            }

            @Nullable
            Application getApplication();

            @Nullable
            IconImageForDeeplinkTargetWebsite getIconImageForDeeplinkTargetWebsite();
        }

        @Nullable
        HomeInstance getHomeInstance();

        boolean getIsGroupLaunchJoinable();

        @Nullable
        MostRecentPresence getMostRecentPresence();

        boolean hasIsGroupLaunchJoinable();
    }

    @GeneratedGraphQL
    @ThreadSafe
    public interface MultifetchListAnyUsers {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Edges {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Node {

                @ThreadSafe
                @GeneratedGraphQL
                public interface ProfilePhoto {
                    @Nullable
                    String getUri();
                }

                @Nullable
                String getAlias();

                @Nullable
                String getId();

                @Nullable
                ProfilePhoto getProfilePhoto();
            }

            @Nullable
            Node getNode();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface PageInfo {
            @Nullable
            String getEndCursor();

            boolean getHasNextPage();

            boolean hasHasNextPage();
        }

        int getCount();

        ImmutableList<? extends Edges> getEdges();

        @Nullable
        PageInfo getPageInfo();

        boolean hasCount();
    }

    @Nullable
    Me getMe();

    @Nullable
    MultifetchListAnyUsers getMultifetchListAnyUsers();
}
