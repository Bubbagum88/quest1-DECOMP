package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.enums.GraphQLMultiwayCallStateEnum;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface MessengerCallQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface MessengerCallQuery extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface BlockedParticipants extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface ProfilePicture extends InterfaceC02530ar {
                @Nullable
                String getDownloadableUri();
            }

            @Nullable
            String getId();

            boolean getIsBlockedByViewer();

            boolean getIsMessageBlockedByViewer();

            @Nullable
            String getName();

            @Nullable
            ProfilePicture getProfilePicture();

            boolean hasIsBlockedByViewer();

            boolean hasIsMessageBlockedByViewer();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface Thread extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface InlineMessengerViewerGroupThread extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface ThreadKey extends InterfaceC02530ar {
                    @Nullable
                    String getThreadFbid();
                }

                @Nullable
                ThreadKey getThreadKey();

                @Nullable
                String getThreadName();
            }

            @Nullable
            InlineMessengerViewerGroupThread asInlineMessengerViewerGroupThread();
        }

        ImmutableList<? extends BlockedParticipants> getBlockedParticipants();

        @Nullable
        GraphQLMultiwayCallStateEnum getCallState();

        @Nullable
        Thread getThread();
    }

    @ThreadSafe
    @GeneratedGraphQL
    public interface MultifetchUser extends InterfaceC02530ar {
        CallParticipantsFragment asCallParticipantsFragment();
    }

    @Nullable
    MessengerCallQuery getMessengerCallQuery();

    ImmutableList<? extends MultifetchUser> getMultifetchUser();
}
