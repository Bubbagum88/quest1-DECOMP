package com.oculus.socialplatform.fbgraphql;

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
public interface MessengerOngoingCallsQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface XfbOngoingCallsQuery extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface InlineXFBOngoingCallsQueryResponse extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Calls extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Node extends InterfaceC02530ar {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface InlineMessengerCall extends InterfaceC02530ar {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public interface CallParticipants extends InterfaceC02530ar {

                                @GeneratedGraphQL
                                @ThreadSafe
                                public interface CallParticipantsEdges extends InterfaceC02530ar {

                                    @GeneratedGraphQL
                                    @ThreadSafe
                                    public interface CallParticipantsEdgesNode extends InterfaceC02530ar {

                                        @GeneratedGraphQL
                                        @ThreadSafe
                                        public interface InlineUser extends InterfaceC02530ar {

                                            @ThreadSafe
                                            @GeneratedGraphQL
                                            public interface ProfilePicture extends InterfaceC02530ar {
                                                @Nullable
                                                String getUri();
                                            }

                                            boolean getIsBlockedByViewer();

                                            boolean getIsMessageBlockedByViewer();

                                            @Nullable
                                            String getName();

                                            @Nullable
                                            ProfilePicture getProfilePicture();

                                            @Nullable
                                            String getShortName();

                                            boolean hasIsBlockedByViewer();

                                            boolean hasIsMessageBlockedByViewer();
                                        }

                                        @Nullable
                                        InlineUser asInlineUser();

                                        @Nullable
                                        String getId();
                                    }

                                    @Nullable
                                    CallParticipantsEdgesNode getNode();
                                }

                                ImmutableList<? extends CallParticipantsEdges> getEdges();
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface Thread extends InterfaceC02530ar {
                                @Nullable
                                String getId();
                            }

                            @Nullable
                            CallParticipants getCallParticipants();

                            @Nullable
                            String getConferenceName();

                            long getCreatedTime();

                            @Nullable
                            String getServerInfoData();

                            @Nullable
                            Thread getThread();

                            boolean hasCreatedTime();
                        }

                        @Nullable
                        InlineMessengerCall asInlineMessengerCall();

                        @Nullable
                        String getId();
                    }

                    @Nullable
                    Node getNode();
                }

                ImmutableList<? extends Edges> getEdges();
            }

            @Nullable
            Calls getCalls();
        }

        InlineXFBOngoingCallsQueryResponse asInlineXFBOngoingCallsQueryResponse();
    }

    @Nullable
    XfbOngoingCallsQuery getXfbOngoingCallsQuery();
}
