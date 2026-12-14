package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLMessagingMessageType;
import com.oculus.graphql.oculus.enums.GraphQLMessagingThreadType;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface BootstrapQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface ChatThreadsDeduped extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Edges extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Node extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface LastMessage extends InterfaceC02530ar {
                    @Nullable
                    String getAdminText();

                    @Nullable
                    String getBody();

                    @Nullable
                    GraphQLMessagingMessageType getMessageType();

                    long getTimestamp();

                    boolean hasTimestamp();
                }

                @GeneratedGraphQL
                @ThreadSafe
                public interface Participants extends InterfaceC02530ar {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface ProfilePhoto extends InterfaceC02530ar {
                        @Nullable
                        String getUri();
                    }

                    @Nullable
                    String getAlias();

                    @Nullable
                    String getId();

                    @Nullable
                    ProfilePhoto getProfilePhoto();
                }

                @Nullable
                String getFbid();

                boolean getIsUnread();

                @Nullable
                LastMessage getLastMessage();

                ImmutableList<? extends Participants> getParticipants();

                @Nullable
                GraphQLMessagingThreadType getThreadType();

                boolean hasIsUnread();
            }

            @Nullable
            Node getNode();
        }

        ImmutableList<? extends Edges> getEdges();
    }

    @Nullable
    ChatThreadsDeduped getChatThreadsDeduped();
}
