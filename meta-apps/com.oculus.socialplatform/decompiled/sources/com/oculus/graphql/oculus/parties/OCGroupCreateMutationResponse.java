package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OCGroupCreateMutationResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface XocGroupCreate extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Group extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface HomeInstance extends InterfaceC02530ar {
                @Nullable
                String getId();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface Party extends InterfaceC02530ar {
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
