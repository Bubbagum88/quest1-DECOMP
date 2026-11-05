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
public interface JoinDialogPartyInfo {

    @GeneratedGraphQL
    @ThreadSafe
    public interface InlineParty {

        @GeneratedGraphQL
        @ThreadSafe
        public interface AnchoredHomeInstance {

            @ThreadSafe
            @GeneratedGraphQL
            public interface VrAppsForDeeplinkTarget {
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
        public interface InvitedUsers {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Node {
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
        public interface PartyBlockedInvitedUsers {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Node {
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
        public interface PartyBlockedUsers {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Node {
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
        public interface PartyGroupLaunch {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Destination {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Application {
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
        public interface PartyUsers {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Node {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface ProfilePhoto {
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
