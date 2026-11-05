package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OCGroupCreateMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface XocGroupCreate {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Group {

            @ThreadSafe
            @GeneratedGraphQL
            public interface HomeInstance {
                @Nullable
                String getId();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface Party {
                @Nullable
                String getId();
            }

            @Nullable
            HomeInstance getHomeInstance();

            @Nullable
            String getId();

            @Nullable
            String getMessageThreadId();

            @Nullable
            Party getParty();
        }

        @Nullable
        Group getGroup();
    }

    @Nullable
    XocGroupCreate getXocGroupCreate();
}
