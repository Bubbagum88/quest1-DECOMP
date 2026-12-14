package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface HomeInstanceQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface HomeInstance extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface IconImageForDeeplinkTargetWebsite extends InterfaceC02530ar {
                    @Nullable
                    String getUri();
                }

                @Nullable
                IconImageForDeeplinkTargetWebsite getIconImageForDeeplinkTargetWebsite();

                @Nullable
                String getId();

                @Nullable
                String getNameForDeeplinkTargetWebsite();
            }

            @Nullable
            HomeInstance getHomeInstance();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
