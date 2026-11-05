package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLMessagingMessageType;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OCChatsOldSendMessageMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface OcMessageSendToThread {

        @ThreadSafe
        @GeneratedGraphQL
        public interface Message {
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
