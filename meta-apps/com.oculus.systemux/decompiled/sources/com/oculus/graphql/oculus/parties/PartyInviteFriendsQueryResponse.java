package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLVRProfileType;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PartyInviteFriendsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User {

            @GeneratedGraphQL
            @ThreadSafe
            public interface BlendedFollowersAndFollowing {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Node {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface InlineUser {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface FbProfile {
                                @Nullable
                                String getId();

                                @Nullable
                                String getName();
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface ProfilePicture {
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
            public interface VrCurrentParty {

                @GeneratedGraphQL
                @ThreadSafe
                public interface VrInvitedUsers {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Edges {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface Node {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public interface InlineUser {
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
                public interface VrPartyUsers {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Edges {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface Node {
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
            public interface VrFriends {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Node {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface FbProfile {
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
