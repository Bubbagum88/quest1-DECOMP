package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields;
import com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface FetchRosterAndInvitesInfoQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface ApplicationInvites extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Node extends InterfaceC02530ar {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface Recipient extends InterfaceC02530ar {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface InlineUser extends InterfaceC02530ar {
                                ExpandedUserFields asExpandedUserFields();
                            }

                            @Nullable
                            InlineUser asInlineUser();
                        }

                        @Nullable
                        String getId();

                        @Nullable
                        Recipient getRecipient();
                    }

                    @Nullable
                    Node getNode();
                }

                int getCount();

                ImmutableList<? extends Edges> getEdges();

                boolean hasCount();
            }

            @GeneratedGraphQL
            @ThreadSafe
            public interface LobbyRoster extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges extends InterfaceC02530ar {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface Node extends InterfaceC02530ar {
                        ExpandedUserFields asExpandedUserFields();
                    }

                    @Nullable
                    Node getNode();
                }

                int getCount();

                ImmutableList<? extends Edges> getEdges();

                boolean hasCount();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface MostRecentPresence extends InterfaceC02530ar {
                MostRecentPresenceFields asMostRecentPresenceFields();
            }

            @Nullable
            ApplicationInvites getApplicationInvites();

            boolean getIsPresenceDeeplinkJoinable();

            @Nullable
            LobbyRoster getLobbyRoster();

            @Nullable
            MostRecentPresence getMostRecentPresence();

            boolean hasIsPresenceDeeplinkJoinable();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
