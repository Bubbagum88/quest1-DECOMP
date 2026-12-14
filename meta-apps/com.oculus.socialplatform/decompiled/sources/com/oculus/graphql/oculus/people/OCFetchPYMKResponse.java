package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.privacy.datacollection.Semantic;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLApplicationPlatformEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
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
public interface OCFetchPYMKResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface PeopleYouMayKnow extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Node extends InterfaceC02530ar {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface CurrentParty extends InterfaceC02530ar {
                        @Nullable
                        String getId();
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    /* loaded from: classes2.dex */
                    public interface MostRecentPresence extends InterfaceC02530ar {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface VrAppsForDeeplinkTarget extends InterfaceC02530ar {
                            @Nullable
                            String getId();

                            @Nullable
                            String getPackageName();

                            @Nullable
                            GraphQLApplicationPlatformEnum getVrPlatform();
                        }

                        @Nullable
                        String getDeeplinkMessageForDeeplinkTarget();

                        @Nullable
                        String getDestinationApiName();

                        @Nullable
                        String getLastActiveDescription();

                        @Nullable
                        String getLaunchParamsAsJsonString();

                        @Nullable
                        String getScopedUserId();

                        ImmutableList<? extends VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget();
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface ProfilePhoto extends InterfaceC02530ar {
                        @Nullable
                        String getUri();
                    }

                    @Nullable
                    String getAlias();

                    boolean getCanViewerMessage();

                    @Nullable
                    CurrentParty getCurrentParty();

                    @Nullable
                    String getFacebookName();

                    @Nullable
                    GraphQLXOCHorizonProfileFollowStatus getFollowStatus();

                    @Nullable
                    GraphQLUserFriendStatusEnum getFriendStatus();

                    @Nullable
                    String getId();

                    ImmutableList<String> getInstagramUsernames();

                    boolean getIsBlockedByViewer();

                    boolean getIsFacebookFriend();

                    boolean getIsPresenceDeeplinkJoinable();

                    @Nullable
                    MostRecentPresence getMostRecentPresence();

                    @Nullable
                    String getMutualContextString();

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

                    boolean hasCanViewerMessage();

                    boolean hasIsBlockedByViewer();

                    boolean hasIsFacebookFriend();

                    boolean hasIsPresenceDeeplinkJoinable();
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
        PeopleYouMayKnow getPeopleYouMayKnow();
    }

    @Nullable
    Viewer getViewer();
}
