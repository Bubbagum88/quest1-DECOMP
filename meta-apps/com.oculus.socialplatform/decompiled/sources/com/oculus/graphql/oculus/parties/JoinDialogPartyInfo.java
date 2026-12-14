package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLPartyType;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface JoinDialogPartyInfo extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface InlineParty extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface AnchoredHomeInstance extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface VrAppsForDeeplinkTarget extends InterfaceC02530ar {
                @Nullable
                String getPackageName();
            }

            @Nullable
            String getId();

            @Nullable
            String getLaunchParamsAsJsonString();

            ImmutableList<? extends VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface InvitedUsers extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Node extends InterfaceC02530ar {
                    @Nullable
                    String getAlias();

                    @Nullable
                    String getId();
                }

                @Nullable
                Node getNode();
            }

            ImmutableList<? extends Edges> getEdges();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface PartyBlockedInvitedUsers extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Node extends InterfaceC02530ar {
                    @Nullable
                    String getAlias();

                    @Nullable
                    String getId();
                }

                @Nullable
                Node getNode();
            }

            ImmutableList<? extends Edges> getEdges();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface PartyBlockedUsers extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Node extends InterfaceC02530ar {
                    @Nullable
                    String getAlias();

                    @Nullable
                    String getId();
                }

                @Nullable
                Node getNode();
            }

            ImmutableList<? extends Edges> getEdges();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface PartyGroupLaunch extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Destination extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Application extends InterfaceC02530ar {
                    @Nullable
                    String getId();
                }

                @Nullable
                Application getApplication();
            }

            @Nullable
            Destination getDestination();

            @Nullable
            String getId();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface PartyUsers extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Node extends InterfaceC02530ar {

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
                Node getNode();
            }

            ImmutableList<? extends Edges> getEdges();
        }

        @Nullable
        AnchoredHomeInstance getAnchoredHomeInstance();

        @Nullable
        String getId();

        @Nullable
        InvitedUsers getInvitedUsers();

        @Nullable
        PartyBlockedInvitedUsers getPartyBlockedInvitedUsers();

        @Nullable
        PartyBlockedUsers getPartyBlockedUsers();

        @Nullable
        PartyGroupLaunch getPartyGroupLaunch();

        @Nullable
        GraphQLPartyType getPartyType();

        @Nullable
        PartyUsers getPartyUsers();
    }

    InlineParty asInlineParty();
}
