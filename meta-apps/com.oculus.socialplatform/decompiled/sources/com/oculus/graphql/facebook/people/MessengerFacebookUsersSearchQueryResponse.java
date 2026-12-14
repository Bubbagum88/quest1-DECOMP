package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.privacy.datacollection.Semantic;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.enums.GraphQLFriendshipStatus;
import com.oculus.graphql.facebook.enums.GraphQLJoinPolicy;
import com.oculus.graphql.facebook.enums.GraphQLUserPresenceStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.EnumC02860gT;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface MessengerFacebookUsersSearchQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface UsersSearch extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Results extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Node extends InterfaceC02530ar {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface LastActiveMessagesStatus extends InterfaceC02530ar {
                        boolean getIsCurrentlyActive();

                        long getTime();

                        boolean hasIsCurrentlyActive();

                        boolean hasTime();
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface MutualFriends extends InterfaceC02530ar {
                        int getCount();

                        boolean hasCount();
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface ProfilePicture extends InterfaceC02530ar {
                        @Nullable
                        String getUri();
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface VrData extends InterfaceC02530ar {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface VrCurrentParty extends InterfaceC02530ar {
                            @Nullable
                            String getId();

                            @Nullable
                            GraphQLJoinPolicy getVrJoinPolicy();
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface VrMostRecentPresence extends InterfaceC02530ar {
                            int getVrLastActiveTime();

                            @Nullable
                            String getVrPresence();

                            boolean hasVrLastActiveTime();
                        }

                        @Nullable
                        VrCurrentParty getVrCurrentParty();

                        boolean getVrIsVrUser();

                        @Nullable
                        VrMostRecentPresence getVrMostRecentPresence();

                        @Nullable
                        String getVrPresence();

                        @Nullable
                        GraphQLUserPresenceStatus getVrPresenceStatus();

                        boolean hasVrIsVrUser();
                    }

                    @Nullable
                    GraphQLFriendshipStatus getFriendshipStatus();

                    @Nullable
                    String getId();

                    @Nullable
                    LastActiveMessagesStatus getLastActiveMessagesStatus();

                    @Nullable
                    MutualFriends getMutualFriends();

                    @Nullable
                    String getName();

                    @Nullable
                    ProfilePicture getProfilePicture();

                    @Nullable
                    VrData getVrData();
                }

                @Nullable
                Node getNode();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface PageInfo extends InterfaceC02530ar {
                @Semantic(canonicalSemanticTypeName = "Misc", value = EnumC02860gT.USE_CANONICAL_SEMANTIC)
                @Nullable
                String getEndCursor();

                boolean getHasNextPage();

                boolean getHasPreviousPage();

                @Semantic(canonicalSemanticTypeName = "Misc", value = EnumC02860gT.USE_CANONICAL_SEMANTIC)
                @Nullable
                String getStartCursor();

                boolean hasHasNextPage();

                boolean hasHasPreviousPage();
            }

            ImmutableList<? extends Edges> getEdges();

            @Nullable
            PageInfo getPageInfo();
        }

        @Nullable
        Results getResults();
    }

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Actor extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface InlineUser extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface VrData extends InterfaceC02530ar {
                    boolean getFbPresenceSharing();

                    boolean hasFbPresenceSharing();
                }

                @Nullable
                VrData getVrData();
            }

            @Nullable
            InlineUser asInlineUser();
        }

        @Nullable
        Actor getActor();
    }

    @Nullable
    UsersSearch getUsersSearch();

    @Nullable
    Viewer getViewer();
}
