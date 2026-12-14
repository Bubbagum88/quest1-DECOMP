package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PreviousPartiesResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface PreviousParties extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Node extends InterfaceC02530ar {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface PreviousUsers extends InterfaceC02530ar {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public interface PreviousUsersEdges extends InterfaceC02530ar {

                                @GeneratedGraphQL
                                @ThreadSafe
                                public interface PreviousUsersEdgesNode extends InterfaceC02530ar {

                                    @ThreadSafe
                                    @GeneratedGraphQL
                                    public interface ProfilePicture extends InterfaceC02530ar {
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
