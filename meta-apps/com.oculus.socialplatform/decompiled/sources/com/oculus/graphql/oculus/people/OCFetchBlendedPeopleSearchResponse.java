package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.privacy.datacollection.Semantic;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLJoinPolicy;
import com.oculus.graphql.oculus.enums.GraphQLOCSearchCategory;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLVRProfileType;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.EnumC02860gT;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface OCFetchBlendedPeopleSearchResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface ContextualSearch extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface AllCategoryResults extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface SearchResults extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Edges extends InterfaceC02530ar {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public interface Node extends InterfaceC02530ar {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public interface Source extends InterfaceC02530ar {

                                @GeneratedGraphQL
                                @ThreadSafe
                                public interface BlendedPersonInfo extends InterfaceC02530ar {

                                    @ThreadSafe
                                    @GeneratedGraphQL
                                    public interface FbProfile extends InterfaceC02530ar {
                                        @Nullable
                                        String getId();

                                        @Nullable
                                        String getName();

                                        @Nullable
                                        String getProfilePictureUri();
                                    }

                                    @GeneratedGraphQL
                                    @ThreadSafe
                                    public interface OcProfile extends InterfaceC02530ar {

                                        @ThreadSafe
                                        @GeneratedGraphQL
                                        public interface MostRecentPresence extends InterfaceC02530ar {
                                            @Nullable
                                            String getPresence();

                                            int getVrLastActiveTime();

                                            boolean hasVrLastActiveTime();
                                        }

                                        @ThreadSafe
                                        @GeneratedGraphQL
                                        public interface MutualFriends extends InterfaceC02530ar {
                                            int getCount();

                                            boolean hasCount();
                                        }

                                        @ThreadSafe
                                        @GeneratedGraphQL
                                        public interface ProfilePhoto extends InterfaceC02530ar {
                                            @Nullable
                                            String getDownloadableUri();
                                        }

                                        @ThreadSafe
                                        @GeneratedGraphQL
                                        public interface VrCurrentParty extends InterfaceC02530ar {
                                            @Nullable
                                            String getId();

                                            @Nullable
                                            GraphQLJoinPolicy getVrJoinPolicy();
                                        }

                                        @Nullable
                                        String getAlias();

                                        boolean getCanViewerMessage();

                                        @Nullable
                                        String getFacebookName();

                                        @Nullable
                                        GraphQLXOCHorizonProfileFollowStatus getFollowStatus();

                                        @Nullable
                                        GraphQLUserFriendStatusEnum getFriendStatus();

                                        @Nullable
                                        String getId();

                                        ImmutableList<String> getInstagramUsernames();

                                        boolean getIsFacebookFriend();

                                        boolean getIsPresenceDeeplinkJoinable();

                                        @Nullable
                                        MostRecentPresence getMostRecentPresence();

                                        @Nullable
                                        MutualFriends getMutualFriends();

                                        @Nullable
                                        String getName();

                                        @Nullable
                                        String getPresence();

                                        @Nullable
                                        GraphQLUserPresenceStatus getPresenceStatus();

                                        @Nullable
                                        String getProfileName();

                                        @Nullable
                                        ProfilePhoto getProfilePhoto();

                                        @Nullable
                                        GraphQLXOCHorizonProfileStatus getProfileStatus();

                                        @Nullable
                                        String getProfileUsername();

                                        @Nullable
                                        String getProxyUserId();

                                        @Nullable
                                        VrCurrentParty getVrCurrentParty();

                                        boolean hasCanViewerMessage();

                                        boolean hasIsFacebookFriend();

                                        boolean hasIsPresenceDeeplinkJoinable();
                                    }

                                    @Nullable
                                    FbProfile getFbProfile();

                                    @Nullable
                                    OcProfile getOcProfile();

                                    @Nullable
                                    GraphQLVRProfileType getVrDisplayProfileType();
                                }

                                @Nullable
                                BlendedPersonInfo getBlendedPersonInfo();
                            }

                            @Nullable
                            Source getSource();

                            @Nullable
                            String getTitle();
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

                        @Semantic(canonicalSemanticTypeName = "Misc", value = EnumC02860gT.USE_CANONICAL_SEMANTIC)
                        @Nullable
                        String getStartCursor();

                        boolean hasHasNextPage();
                    }

                    int getCount();

                    ImmutableList<? extends Edges> getEdges();

                    @Nullable
                    PageInfo getPageInfo();

                    boolean hasCount();
                }

                @Nullable
                String getDisplayName();

                @Nullable
                GraphQLOCSearchCategory getName();

                @Nullable
                SearchResults getSearchResults();
            }

            ImmutableList<? extends AllCategoryResults> getAllCategoryResults();

            @Nullable
            String getSerpId();
        }

        @Nullable
        ContextualSearch getContextualSearch();
    }

    @Nullable
    Viewer getViewer();
}
