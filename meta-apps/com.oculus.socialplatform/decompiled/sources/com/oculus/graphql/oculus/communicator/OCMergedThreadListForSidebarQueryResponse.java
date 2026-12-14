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
public interface OCMergedThreadListForSidebarQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface MergedThreadList extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface MergedThreads extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface ActiveParty extends InterfaceC02530ar {
                boolean getInParty();

                @Nullable
                String getPartyId();

                boolean hasInParty();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface Group extends InterfaceC02530ar {
                @Nullable
                String getId();
            }

            @GeneratedGraphQL
            @ThreadSafe
            public interface Participants extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Node extends InterfaceC02530ar {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface InlineUser extends InterfaceC02530ar {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface ProfilePhoto extends InterfaceC02530ar {
                                @Nullable
                                String getId();

                                @Nullable
                                String getUri();
                            }

                            @Nullable
                            String getAlias();

                            @Nullable
                            String getOcId();

                            @Nullable
                            ProfilePhoto getProfilePhoto();
                        }

                        InlineUser asInlineUser();
                    }

                    @Nullable
                    Node getNode();
                }

                int getCount();

                ImmutableList<? extends Edges> getEdges();

                boolean hasCount();
            }

            @Nullable
            ActiveParty getActiveParty();

            @Nullable
            Group getGroup();

            boolean getHasActiveMember();

            @Nullable
            String getId();

            boolean getIsCommunicatorThread();

            boolean getIsUnread();

            @Nullable
            Participants getParticipants();

            boolean hasHasActiveMember();

            boolean hasIsCommunicatorThread();

            boolean hasIsUnread();
        }

        ImmutableList<? extends MergedThreads> getMergedThreads();
    }

    @Nullable
    MergedThreadList getMergedThreadList();
}
