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
public interface OCFriendRequestQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Me extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface FriendRequestsReceived2 extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Node extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface InlineUserFriendRequester extends InterfaceC02530ar {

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
