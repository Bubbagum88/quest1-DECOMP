package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.privacy.datacollection.Semantic;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.EnumC02860gT;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface FetchMultipleUserProfilesQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Me extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface HomeInstance extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface IconImageForDeeplinkTarget extends InterfaceC02530ar {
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
        public interface MostRecentPresence extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface Application extends InterfaceC02530ar {
                @Nullable
                String getDisplayName();

                @Nullable
                String getId();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface IconImageForDeeplinkTargetWebsite extends InterfaceC02530ar {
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
    public interface MultifetchListAnyUsers extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Edges extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Node extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface ProfilePhoto extends InterfaceC02530ar {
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
        /* loaded from: classes3.dex */
        public interface PageInfo extends InterfaceC02530ar {
            @Semantic(canonicalSemanticTypeName = "Misc", value = EnumC02860gT.USE_CANONICAL_SEMANTIC)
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
