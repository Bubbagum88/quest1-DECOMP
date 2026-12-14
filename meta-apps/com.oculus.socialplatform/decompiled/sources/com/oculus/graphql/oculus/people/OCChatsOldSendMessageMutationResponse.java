package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLMessagingMessageType;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OCChatsOldSendMessageMutationResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface OcMessageSendToThread extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface Message extends InterfaceC02530ar {
            @Nullable
            GraphQLMessagingMessageType getMessageType();

            @Nullable
            String getThreadId();

            long getTimestamp();

            boolean hasTimestamp();
        }

        @Nullable
        String getClientMutationId();

        @Nullable
        Message getMessage();
    }

    @Nullable
    OcMessageSendToThread getOcMessageSendToThread();
}
