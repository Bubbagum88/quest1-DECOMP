package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLVRProfileType;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface PartyInviteFriendsQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface BlendedFollowersAndFollowing extends InterfaceC02530ar {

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
                            public interface FbProfile extends InterfaceC02530ar {
                                @Nullable
                                String getId();

                                @Nullable
                                String getName();
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface ProfilePicture extends InterfaceC02530ar {
                                @Nullable
                                String getUri();
                            }

                            @Nullable
                            FbProfile getFbProfile();

                            @Nullable
                            GraphQLUserPresenceStatus getPresenceStatus();

                            @Nullable
                            String getProfileName();

                            @Nullable
                            ProfilePicture getProfilePicture();

                            @Nullable
                            String getProfileUsername();

                            @Nullable
                            String getProxyUserId();

                            @Nullable
                            GraphQLVRProfileType getVrDisplayProfileType();
                        }

                        @Nullable
                        InlineUser asInlineUser();

                        @Nullable
                        String getId();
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
            public interface VrCurrentParty extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface VrInvitedUsers extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Edges extends InterfaceC02530ar {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface Node extends InterfaceC02530ar {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface InlineUser extends InterfaceC02530ar {
                                @Nullable
                                String getProxyUserId();
                            }

                            @Nullable
                            InlineUser asInlineUser();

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
                public interface VrPartyUsers extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Edges extends InterfaceC02530ar {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface Node extends InterfaceC02530ar {
                            @Nullable
                            String getId();
                        }

                        @Nullable
                        Node getNode();
                    }

                    ImmutableList<? extends Edges> getEdges();
                }

                @Nullable
                VrInvitedUsers getVrInvitedUsers();

                @Nullable
                VrPartyUsers getVrPartyUsers();
            }

            @GeneratedGraphQL
            @ThreadSafe
            public interface VrFriends extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Node extends InterfaceC02530ar {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface FbProfile extends InterfaceC02530ar {
                            @Nullable
                            String getId();

                            @Nullable
                            String getName();
                        }

                        @Nullable
                        FbProfile getFbProfile();

                        @Nullable
                        String getId();

                        @Nullable
                        String getVrAlias();

                        @Nullable
                        GraphQLVRProfileType getVrDisplayProfileType();

                        @Nullable
                        String getVrName();

                        @Nullable
                        GraphQLUserPresenceStatus getVrPresenceStatus();

                        @Nullable
                        String getVrProfilePicture();
                    }

                    @Nullable
                    Node getNode();
                }

                int getCount();

                ImmutableList<? extends Edges> getEdges();

                boolean hasCount();
            }

            @Nullable
            BlendedFollowersAndFollowing getBlendedFollowersAndFollowing();

            @Nullable
            VrCurrentParty getVrCurrentParty();

            @Nullable
            VrFriends getVrFriends();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
