package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLGroupLaunchProposalResponse;
import com.oculus.graphql.oculus.enums.GraphQLGroupLaunchState;
import com.oculus.graphql.oculus.enums.GraphQLJoinPolicy;
import com.oculus.graphql.oculus.enums.GraphQLOCMicrophoneChannelSelection;
import com.oculus.graphql.oculus.enums.GraphQLPartyType;
import com.oculus.graphql.oculus.enums.GraphQLVRPresenceStatusDefinitionDeeplinkability;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PartyInfoFragment extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface AnchoredHomeInstance extends InterfaceC02530ar {
        @Nullable
        String getId();
    }

    @ThreadSafe
    @GeneratedGraphQL
    public interface CallDoor extends InterfaceC02530ar {
        @Nullable
        String getId();
    }

    @ThreadSafe
    @GeneratedGraphQL
    public interface Group extends InterfaceC02530ar {
        @Nullable
        String getMessageThreadId();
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
                SocialUserFragment asSocialUserFragment();
            }

            @Nullable
            Node getNode();

            @Nullable
            String getSender();
        }

        int getCount();

        ImmutableList<? extends Edges> getEdges();

        boolean hasCount();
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
                BlockedUserFragment asBlockedUserFragment();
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
                BlockedUserFragment asBlockedUserFragment();
            }

            @Nullable
            Node getNode();
        }

        ImmutableList<? extends Edges> getEdges();
    }

    @GeneratedGraphQL
    @ThreadSafe
    public interface PartyGroupLaunch extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface Creator extends InterfaceC02530ar {
            @Nullable
            String getId();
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
            String getDescriptionForDeeplinkTargetWebsite();

            @Nullable
            IconImageForDeeplinkTargetWebsite getIconImageForDeeplinkTargetWebsite();

            @Nullable
            String getId();

            @Nullable
            String getNameForDeeplinkTargetWebsite();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface Room extends InterfaceC02530ar {
            @Nullable
            String getId();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface Users extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Node extends InterfaceC02530ar {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface InlineUser extends InterfaceC02530ar {
                        SocialUserFragment asSocialUserFragment();
                    }

                    @Nullable
                    InlineUser asInlineUser();
                }

                @Nullable
                Node getNode();

                @Nullable
                GraphQLGroupLaunchProposalResponse getProposalResponse();
            }

            ImmutableList<? extends Edges> getEdges();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface VrDeeplinkTarget extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface VrAppsForDeeplinkTarget extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface VrIconImage extends InterfaceC02530ar {
                    @Nullable
                    String getUri();
                }

                @Nullable
                String getDisplayName();

                @Nullable
                String getId();

                boolean getIsViewerEntitled();

                @Nullable
                VrIconImage getVrIconImage();

                boolean hasIsViewerEntitled();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface VrDestination extends InterfaceC02530ar {
                @Nullable
                GraphQLVRPresenceStatusDefinitionDeeplinkability getIsExternalDeeplinkable();

                int getMaxGroupLaunchCapacity();

                boolean hasMaxGroupLaunchCapacity();
            }

            @Nullable
            String getDeeplinkMessageForDeeplinkTarget();

            ImmutableList<? extends VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget();

            @Nullable
            VrDestination getVrDestination();
        }

        InlineVRDeeplinkTargetWithDefaultWebLink asInlineVRDeeplinkTargetWithDefaultWebLink();

        @Nullable
        Creator getCreator();

        @Nullable
        String getId();

        boolean getOnlyQuestUsers();

        @Nullable
        Room getRoom();

        @Nullable
        GraphQLGroupLaunchState getState();

        @Nullable
        Users getUsers();

        @Nullable
        VrDeeplinkTarget getVrDeeplinkTarget();

        boolean hasOnlyQuestUsers();
    }

    @GeneratedGraphQL
    @ThreadSafe
    public interface PartyInviteActivity extends InterfaceC02530ar {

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

            int getMaxGroupLaunchCapacity();

            @Nullable
            String getPackageName();

            boolean hasMaxGroupLaunchCapacity();
        }

        @Nullable
        Application getApplication();

        @Nullable
        String getDeeplink();

        boolean getDoesActivitySupportGroupLaunch();

        @Nullable
        String getId();

        @Nullable
        String getTitle();

        boolean hasDoesActivitySupportGroupLaunch();
    }

    @ThreadSafe
    @GeneratedGraphQL
    public interface PartyLeader extends InterfaceC02530ar {
        SocialUserFragment asSocialUserFragment();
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
                SocialUserFragment asSocialUserFragment();
            }

            @Nullable
            GraphQLOCMicrophoneChannelSelection getMicrophoneChannelSelection();

            @Nullable
            Node getNode();
        }

        int getCount();

        ImmutableList<? extends Edges> getEdges();

        boolean hasCount();
    }

    @Nullable
    AnchoredHomeInstance getAnchoredHomeInstance();

    @Nullable
    CallDoor getCallDoor();

    @Nullable
    Group getGroup();

    boolean getHasActiveLinkSharing();

    @Nullable
    String getId();

    @Nullable
    InvitedUsers getInvitedUsers();

    @Nullable
    GraphQLJoinPolicy getJoinPolicy();

    int getMaxSize();

    boolean getOnlyQuestUsers();

    @Nullable
    PartyBlockedInvitedUsers getPartyBlockedInvitedUsers();

    @Nullable
    PartyBlockedUsers getPartyBlockedUsers();

    @Nullable
    PartyGroupLaunch getPartyGroupLaunch();

    @Nullable
    PartyInviteActivity getPartyInviteActivity();

    @Nullable
    PartyLeader getPartyLeader();

    @Nullable
    GraphQLPartyType getPartyType();

    @Nullable
    PartyUsers getPartyUsers();

    boolean hasHasActiveLinkSharing();

    boolean hasMaxSize();

    boolean hasOnlyQuestUsers();
}
