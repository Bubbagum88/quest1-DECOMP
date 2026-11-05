package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OculusFollowCountsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Node {

        @GeneratedGraphQL
        @ThreadSafe
        public interface InlineUser {

            @GeneratedGraphQL
            @ThreadSafe
            public interface InlineVRProfileWithFollowers {

                @ThreadSafe
                @GeneratedGraphQL
                public interface FollowerRequestsReceived {
                    int getCount();

                    boolean hasCount();
                }

                @ThreadSafe
                @GeneratedGraphQL
                public interface Followers {
                    int getCount();

                    boolean hasCount();
                }

                @ThreadSafe
                @GeneratedGraphQL
                public interface Follows {
                    int getCount();

                    boolean hasCount();
                }

                @Nullable
                GraphQLXOCHorizonProfileFollowStatus getFollowStatus();

                @Nullable
                FollowerRequestsReceived getFollowerRequestsReceived();

                @Nullable
                Followers getFollowers();

                @Nullable
                Follows getFollows();

                @Nullable
                GraphQLXOCHorizonProfileStatus getProfileStatus();
            }

            InlineVRProfileWithFollowers asInlineVRProfileWithFollowers();

            @Nullable
            String getDisplayName();

            @Nullable
            String getFacebookName();

            ImmutableList<String> getInstagramUsernames();

            boolean getIsBlockedByViewer();

            boolean hasIsBlockedByViewer();
        }

        @Nullable
        InlineUser asInlineUser();
    }

    @Nullable
    Node getNode();
}
