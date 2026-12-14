package com.oculus.graphql.oculus.copresence;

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
public interface RecentDestinationsQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface RecentDestinations extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Application extends InterfaceC02530ar {
                    @Nullable
                    String getDisplayName();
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

                @Nullable
                String getId();

                @Nullable
                String getNameForDeeplinkTargetWebsite();
            }

            ImmutableList<? extends RecentDestinations> getRecentDestinations();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
