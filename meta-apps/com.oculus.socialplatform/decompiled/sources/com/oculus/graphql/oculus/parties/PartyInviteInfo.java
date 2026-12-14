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
public interface PartyInviteInfo extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface InlineParty extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface AnchoredHomeInstance extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface IconImageForDeeplinkTargetWebsite extends InterfaceC02530ar {
                @Nullable
                String getUri();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface VrAppsForDeeplinkTarget extends InterfaceC02530ar {
                @Nullable
                String getPackageName();
            }

            @Nullable
            IconImageForDeeplinkTargetWebsite getIconImageForDeeplinkTargetWebsite();

            @Nullable
            String getId();

            @Nullable
            String getLaunchParamsAsJsonString();

            ImmutableList<? extends VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface CallDoor extends InterfaceC02530ar {
            @Nullable
            String getId();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface InvitedBy extends InterfaceC02530ar {
            PartyInviteUserInfo asPartyInviteUserInfo();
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
                    PartyInviteUserInfo asPartyInviteUserInfo();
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
                    PartyInviteBlockedUserInfo asPartyInviteBlockedUserInfo();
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
                    PartyInviteBlockedUserInfo asPartyInviteBlockedUserInfo();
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

                @GeneratedGraphQL
                @ThreadSafe
                public interface Application extends InterfaceC02530ar {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface IconImage extends InterfaceC02530ar {
                        @Nullable
                        String getUri();
                    }

                    @Nullable
                    String getDisplayName();

                    @Nullable
                    IconImage getIconImage();

                    @Nullable
                    String getId();
                }

                @Nullable
                String getApiName();

                @Nullable
                Application getApplication();

                @Nullable
                String getDisplayName();

                @Nullable
                String getId();

                @Nullable
                String getImage();
            }

            @GeneratedGraphQL
            @ThreadSafe
            public interface InlineVRDeeplinkTargetWithDefaultWebLink extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface IconImageForDeeplinkTargetWebsite extends InterfaceC02530ar {
                    @Nullable
                    String getUri();
                }

                @Nullable
                IconImageForDeeplinkTargetWebsite getIconImageForDeeplinkTargetWebsite();

                @Nullable
                String getNameForDeeplinkTargetWebsite();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface VrDeeplinkTarget extends InterfaceC02530ar {
                @Nullable
                String getId();
            }

            InlineVRDeeplinkTargetWithDefaultWebLink asInlineVRDeeplinkTargetWithDefaultWebLink();

            @Nullable
            Destination getDestination();

            @Nullable
            String getId();

            @Nullable
            VrDeeplinkTarget getVrDeeplinkTarget();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface PartyLeader extends InterfaceC02530ar {
            PartyInviteUserInfo asPartyInviteUserInfo();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface PartyUsers extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Node extends InterfaceC02530ar {
                    PartyInviteUserInfo asPartyInviteUserInfo();
                }

                @Nullable
                Node getNode();
            }

            ImmutableList<? extends Edges> getEdges();
        }

        @Nullable
        AnchoredHomeInstance getAnchoredHomeInstance();

        @Nullable
        CallDoor getCallDoor();

        @Nullable
        String getId();

        @Nullable
        InvitedBy getInvitedBy();

        @Nullable
        InvitedUsers getInvitedUsers();

        @Nullable
        PartyBlockedInvitedUsers getPartyBlockedInvitedUsers();

        @Nullable
        PartyBlockedUsers getPartyBlockedUsers();

        @Nullable
        PartyGroupLaunch getPartyGroupLaunch();

        @Nullable
        PartyLeader getPartyLeader();

        @Nullable
        GraphQLPartyType getPartyType();

        @Nullable
        PartyUsers getPartyUsers();
    }

    InlineParty asInlineParty();
}
