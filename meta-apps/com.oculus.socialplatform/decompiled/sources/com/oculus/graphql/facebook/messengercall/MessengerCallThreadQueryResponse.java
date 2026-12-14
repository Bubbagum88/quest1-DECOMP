package com.oculus.graphql.facebook.messengercall;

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
public interface MessengerCallThreadQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface MessageThread extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface AllBlockees extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface ProfilePicture extends InterfaceC02530ar {
                @Nullable
                String getUri();
            }

            @Nullable
            String getId();

            @Nullable
            String getName();

            @Nullable
            ProfilePicture getProfilePicture();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface RtcCallData extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface Initiator extends InterfaceC02530ar {
                @Nullable
                String getName();
            }

            @Nullable
            Initiator getInitiator();
        }

        ImmutableList<? extends AllBlockees> getAllBlockees();

        @Nullable
        RtcCallData getRtcCallData();
    }

    @Nullable
    MessageThread getMessageThread();
}
