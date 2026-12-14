package com.oculus.graphql.facebook.message;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface FBSendMessageMutationResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface VrMessengerMessageCreateAndSend extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Message extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface MessageSender extends InterfaceC02530ar {
                @Nullable
                String getId();
            }

            @Nullable
            String getMessageId();

            @Nullable
            MessageSender getMessageSender();

            long getTimestamp();

            int getTtl();

            boolean hasTimestamp();

            boolean hasTtl();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface Thread extends InterfaceC02530ar {
            @Nullable
            String getId();

            long getUpdatedTime();

            boolean hasUpdatedTime();
        }

        @Nullable
        Message getMessage();

        @Nullable
        Thread getThread();
    }

    @Nullable
    VrMessengerMessageCreateAndSend getVrMessengerMessageCreateAndSend();
}
