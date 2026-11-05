package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OCFriendRequestLiveQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Me {

        @GeneratedGraphQL
        @ThreadSafe
        public interface FriendRequestsReceived2 {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Node {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface InlineUserFriendRequester {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface ProfilePhoto {
                            int getHeight();

                            @Nullable
                            String getUri();

                            int getWidth();

                            boolean hasHeight();

                            boolean hasWidth();
                        }

                        @Nullable
                        String getAlias();

                        boolean getCanViewerMessage();

                        @Nullable
                        String getDisplayName();

                        @Nullable
                        GraphQLXOCHorizonProfileFollowStatus getFollowStatus();

                        @Nullable
                        GraphQLUserFriendStatusEnum getFriendStatus();

                        @Nullable
                        String getId();

                        @Nullable
                        ProfilePhoto getProfilePhoto();

                        @Nullable
                        String getUserId();

                        boolean hasCanViewerMessage();
                    }

                    @Nullable
                    InlineUserFriendRequester asInlineUserFriendRequester();
                }

                @Nullable
                Node getNode();

                @Nullable
                String getViaSource();
            }

            int getCount();

            ImmutableList<? extends Edges> getEdges();

            boolean hasCount();
        }

        @Nullable
        FriendRequestsReceived2 getFriendRequestsReceived2();
    }

    @Nullable
    Me getMe();
}
