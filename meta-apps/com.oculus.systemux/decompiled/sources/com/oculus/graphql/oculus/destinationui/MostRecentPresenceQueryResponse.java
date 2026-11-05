package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface MostRecentPresenceQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User {

            @ThreadSafe
            @GeneratedGraphQL
            public interface MostRecentPresence {
                boolean getIsCurrent();

                @Nullable
                String getLocation();

                boolean hasIsCurrent();
            }

            @Nullable
            MostRecentPresence getMostRecentPresence();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
