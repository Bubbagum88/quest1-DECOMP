package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface OCChatsUnreadThreadsCountResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface MessageThreads extends InterfaceC02530ar {
                int getUnreadCount();

                boolean hasUnreadCount();
            }

            @Nullable
            MessageThreads getMessageThreads();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
