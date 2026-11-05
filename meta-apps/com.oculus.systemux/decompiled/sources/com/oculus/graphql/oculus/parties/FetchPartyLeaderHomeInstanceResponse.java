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
public interface FetchPartyLeaderHomeInstanceResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Me {

        @GeneratedGraphQL
        @ThreadSafe
        public interface CurrentParty {

            @GeneratedGraphQL
            @ThreadSafe
            public interface AnchoredHomeInstanceV2 {

                @ThreadSafe
                @GeneratedGraphQL
                public interface IconImageForDeeplinkTarget {
                    @Nullable
                    String getUri();
                }

                @GeneratedGraphQL
                @ThreadSafe
                public interface Owner {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface InlineUser {
                        @Nullable
                        String getAlias();
                    }

                    @Nullable
                    InlineUser asInlineUser();
                }

                @ThreadSafe
                @GeneratedGraphQL
                public interface RosterForDeeplinkTarget {
                    int getCount();

                    boolean hasCount();
                }

                @ThreadSafe
                @GeneratedGraphQL
                public interface VrAppsForDeeplinkTarget {
                    @Nullable
                    String getPackageName();
                }

                @Nullable
                IconImageForDeeplinkTarget getIconImageForDeeplinkTarget();

                @Nullable
                String getId();

                boolean getIsOpen();

                @Nullable
                String getLaunchParamsAsJsonString();

                @Nullable
                String getNameForDeeplinkTargetWebsite();

                @Nullable
                Owner getOwner();

                @Nullable
                RosterForDeeplinkTarget getRosterForDeeplinkTarget();

                ImmutableList<? extends VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget();

                boolean hasIsOpen();
            }

            @Nullable
            AnchoredHomeInstanceV2 getAnchoredHomeInstanceV2();

            @Nullable
            String getId();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface MostRecentPresence {
            @Nullable
            String getId();

            @Nullable
            String getLaunchParamsAsJsonString();

            @Nullable
            String getLobbySessionId();
        }

        @Nullable
        CurrentParty getCurrentParty();

        @Nullable
        MostRecentPresence getMostRecentPresence();
    }

    @Nullable
    Me getMe();
}
