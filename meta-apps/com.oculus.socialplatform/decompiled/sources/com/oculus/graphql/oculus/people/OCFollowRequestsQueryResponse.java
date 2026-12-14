package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface OCFollowRequestsQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Me extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface FollowerRequestsReceived extends InterfaceC02530ar {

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
                        public interface ProfilePhoto extends InterfaceC02530ar {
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
                        String getFacebookName();

                        @Nullable
                        GraphQLXOCHorizonProfileFollowStatus getFollowStatus();

                        @Nullable
                        GraphQLUserFriendStatusEnum getFriendStatus();

                        @Nullable
                        String getId();

                        ImmutableList<String> getInstagramUsernames();

                        boolean getIsFacebookFriend();

                        @Nullable
                        String getProfileName();

                        @Nullable
                        ProfilePhoto getProfilePhoto();

                        @Nullable
                        String getProfileUsername();

                        @Nullable
                        String getUserId();

                        boolean hasCanViewerMessage();

                        boolean hasIsFacebookFriend();
                    }

                    @Nullable
                    InlineUser asInlineUser();
                }

                @Nullable
                Node getNode();
            }

            int getCount();

            ImmutableList<? extends Edges> getEdges();

            boolean hasCount();
        }

        @Nullable
        FollowerRequestsReceived getFollowerRequestsReceived();
    }

    @Nullable
    Me getMe();
}
