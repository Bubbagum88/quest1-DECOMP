package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLPartyType;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PartyInviteInfo {

    @GeneratedGraphQL
    @ThreadSafe
    public interface InlineParty {

        @GeneratedGraphQL
        @ThreadSafe
        public interface AnchoredHomeInstance {

            @ThreadSafe
            @GeneratedGraphQL
            public interface IconImageForDeeplinkTargetWebsite {
                @Nullable
                String getUri();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface VrAppsForDeeplinkTarget {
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
        public interface CallDoor {
            @Nullable
            String getId();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface InvitedBy {
            PartyInviteUserInfo asPartyInviteUserInfo();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface InvitedUsers {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Node {
                    PartyInviteUserInfo asPartyInviteUserInfo();
                }

                @Nullable
                Node getNode();
            }

            ImmutableList<? extends Edges> getEdges();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface PartyBlockedInvitedUsers {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Node {
                    PartyInviteBlockedUserInfo asPartyInviteBlockedUserInfo();
                }

                @Nullable
                Node getNode();
            }

            ImmutableList<? extends Edges> getEdges();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface PartyBlockedUsers {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Node {
                    PartyInviteBlockedUserInfo asPartyInviteBlockedUserInfo();
                }

                @Nullable
                Node getNode();
            }

            ImmutableList<? extends Edges> getEdges();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface PartyGroupLaunch {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Destination {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Application {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface IconImage {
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
            public interface InlineVRDeeplinkTargetWithDefaultWebLink {

                @ThreadSafe
                @GeneratedGraphQL
                public interface IconImageForDeeplinkTargetWebsite {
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
            public interface VrDeeplinkTarget {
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
        public interface PartyLeader {
            PartyInviteUserInfo asPartyInviteUserInfo();
        }

        @GeneratedGraphQL
        @ThreadSafe
        public interface PartyUsers {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Node {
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
