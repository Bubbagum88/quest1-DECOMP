package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface OculusFollowCountsQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Node extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        /* loaded from: classes3.dex */
        public interface InlineUser extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            /* loaded from: classes.dex */
            public interface InlineVRProfileWithFollowers extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                /* loaded from: classes3.dex */
                public interface FollowerRequestsReceived extends InterfaceC02530ar {
                    int getCount();

                    boolean hasCount();
                }

                @ThreadSafe
                @GeneratedGraphQL
                /* loaded from: classes3.dex */
                public interface Followers extends InterfaceC02530ar {
                    int getCount();

                    boolean hasCount();
                }

                @ThreadSafe
                @GeneratedGraphQL
                /* loaded from: classes3.dex */
                public interface Follows extends InterfaceC02530ar {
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
