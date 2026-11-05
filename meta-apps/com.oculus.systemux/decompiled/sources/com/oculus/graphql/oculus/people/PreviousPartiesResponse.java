package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PreviousPartiesResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User {

            @GeneratedGraphQL
            @ThreadSafe
            public interface PreviousParties {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Node {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface PreviousUsers {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public interface PreviousUsersEdges {

                                @GeneratedGraphQL
                                @ThreadSafe
                                public interface PreviousUsersEdgesNode {

                                    @ThreadSafe
                                    @GeneratedGraphQL
                                    public interface ProfilePicture {
                                        @Nullable
                                        String getUri();
                                    }

                                    @Nullable
                                    String getAlias();

                                    boolean getCanViewerMessage();

                                    @Nullable
                                    GraphQLXOCHorizonProfileFollowStatus getFollowStatus();

                                    @Nullable
                                    String getId();

                                    boolean getIsBlockedByViewer();

                                    @Nullable
                                    String getProfileName();

                                    @Nullable
                                    ProfilePicture getProfilePicture();

                                    boolean hasCanViewerMessage();

                                    boolean hasIsBlockedByViewer();
                                }

                                @Nullable
                                PreviousUsersEdgesNode getNode();
                            }

                            ImmutableList<? extends PreviousUsersEdges> getEdges();
                        }

                        long getCreatedTime();

                        @Nullable
                        String getId();

                        @Nullable
                        PreviousUsers getPreviousUsers();

                        boolean hasCreatedTime();
                    }

                    @Nullable
                    Node getNode();
                }

                ImmutableList<? extends Edges> getEdges();
            }

            @Nullable
            PreviousParties getPreviousParties();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
