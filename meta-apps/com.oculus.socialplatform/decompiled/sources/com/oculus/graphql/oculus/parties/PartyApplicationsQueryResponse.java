package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface PartyApplicationsQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface CurrentParty extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface GroupByPartyApps extends InterfaceC02530ar {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface App extends InterfaceC02530ar {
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
