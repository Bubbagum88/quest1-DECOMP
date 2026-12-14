package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OCChatsParticipantIdsQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface MessageThread extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Participants extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface InlineUser extends InterfaceC02530ar {
                @Nullable
                String getOcId();

                @Nullable
                String getProxyUserId();
            }

            @Nullable
            InlineUser asInlineUser();
        }

        ImmutableList<? extends Participants> getParticipants();
    }

    @Nullable
    MessageThread getMessageThread();
}
