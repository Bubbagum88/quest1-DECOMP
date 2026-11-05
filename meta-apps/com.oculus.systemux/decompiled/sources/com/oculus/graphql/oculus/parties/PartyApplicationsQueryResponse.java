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
public interface PartyApplicationsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User {

            @GeneratedGraphQL
            @ThreadSafe
            public interface CurrentParty {

                @GeneratedGraphQL
                @ThreadSafe
                public interface GroupByPartyApps {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface App {
                        @Nullable
                        String getId();

                        @Nullable
                        String getPackageName();
                    }

                    @Nullable
                    App getApp();

                    int getCount();

                    boolean hasCount();
                }

                ImmutableList<? extends GroupByPartyApps> getGroupByPartyApps();

                int getUserCount();

                boolean hasUserCount();
            }

            @Nullable
            CurrentParty getCurrentParty();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
