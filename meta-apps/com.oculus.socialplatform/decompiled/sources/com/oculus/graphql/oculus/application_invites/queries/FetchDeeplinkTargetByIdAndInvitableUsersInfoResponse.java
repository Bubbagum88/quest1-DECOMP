package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields;
import com.oculus.graphql.oculus.enums.GraphQLXOCOCInvitableUserCategory;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface DeeplinkTarget extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface VrAppsForDeeplinkTarget extends InterfaceC02530ar {
            @Nullable
            String getDisplayName();

            @Nullable
            String getId();

            @Nullable
            String getPackageName();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface VrDestination extends InterfaceC02530ar {
            @Nullable
            String getApiName();

            @Nullable
            String getDisplayName();

            @Nullable
            String getId();

            @Nullable
            String getImage();

            int getMaxGroupLaunchCapacity();

            boolean hasMaxGroupLaunchCapacity();
        }

        @Nullable
        String getDeeplinkMessageForDeeplinkTarget();

        @Nullable
        String getId();

        ImmutableList<? extends VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget();

        @Nullable
        VrDestination getVrDestination();
    }

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface AllInvitableUsers extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Node extends InterfaceC02530ar {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface NodeUser extends InterfaceC02530ar {
                            ExpandedUserFields asExpandedUserFields();
                        }

                        @Nullable
                        GraphQLXOCOCInvitableUserCategory getCategory();

                        @Nullable
                        NodeUser getUser();
                    }

                    @Nullable
                    Node getNode();
                }

                ImmutableList<? extends Edges> getEdges();
            }

            @GeneratedGraphQL
            @ThreadSafe
            public interface CurrentParty extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface PartyUsers extends InterfaceC02530ar {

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

                    ImmutableList<? extends Edges> getEdges();
                }

                @Nullable
                PartyUsers getPartyUsers();
            }

            @Nullable
            AllInvitableUsers getAllInvitableUsers();

            @Nullable
            CurrentParty getCurrentParty();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    DeeplinkTarget getDeeplinkTarget();

    @Nullable
    Viewer getViewer();
}
