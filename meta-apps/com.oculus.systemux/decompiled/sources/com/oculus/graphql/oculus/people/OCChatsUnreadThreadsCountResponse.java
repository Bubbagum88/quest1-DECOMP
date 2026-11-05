package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OCChatsUnreadThreadsCountResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User {

            @ThreadSafe
            @GeneratedGraphQL
            public interface MessageThreads {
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
