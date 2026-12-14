package com.oculus.graphql.facebook.socialandroidbackpanel;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface MessengerBlockMutationResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface MessengerBlock extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface MessagingActor extends InterfaceC02530ar {
            boolean getIsMessageBlockedByViewer();

            boolean hasIsMessageBlockedByViewer();
        }

        @Nullable
        MessagingActor getMessagingActor();
    }

    @Nullable
    MessengerBlock getMessengerBlock();
}
