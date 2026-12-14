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
public interface MessageThreadMessagesQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface ChatsMigratedThread extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Edges extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Node extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Messages extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface MessagesEdges extends InterfaceC02530ar {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface MessagesEdgesNode extends InterfaceC02530ar {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public interface Sender extends InterfaceC02530ar {

                                @ThreadSafe
                                @GeneratedGraphQL
                                public interface ProfilePicture extends InterfaceC02530ar {
                                    @Nullable
                                    String getUri();
                                }

                                @Nullable
                                String getAlias();

                                @Nullable
                                String getId();

                                @Nullable
                                ProfilePicture getProfilePicture();

                                @Nullable
                                String getProxyUserId();
                            }

                            @Nullable
                            String getBody();

                            @Nullable
                            String getId();

                            @Nullable
                            Sender getSender();

                            @Nullable
                            String getThreadId();

                            long getTimestamp();

                            boolean hasTimestamp();
                        }

                        @Nullable
                        MessagesEdgesNode getNode();
                    }

                    ImmutableList<? extends MessagesEdges> getEdges();
                }

                @Nullable
                Messages getMessages();
            }

            @Nullable
            Node getNode();
        }

        ImmutableList<? extends Edges> getEdges();
    }

    @Nullable
    ChatsMigratedThread getChatsMigratedThread();
}
