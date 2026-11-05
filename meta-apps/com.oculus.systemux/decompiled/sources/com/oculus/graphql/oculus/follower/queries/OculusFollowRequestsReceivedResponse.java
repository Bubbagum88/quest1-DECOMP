package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.follower.fragments.OculusPageInfo;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OculusFollowRequestsReceivedResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface User {

            @GeneratedGraphQL
            @ThreadSafe
            public interface InlineVRProfileWithFollowers {

                @GeneratedGraphQL
                @ThreadSafe
                public interface FollowerRequestsReceived {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Edges {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface Node {
                            @Nullable
                            OculusUser asOculusUser();

                            @Nullable
                            String getId();
                        }

                        @Nullable
                        Node getNode();
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface PageInfo {
                        OculusPageInfo asOculusPageInfo();
                    }

                    int getCount();

                    ImmutableList<? extends Edges> getEdges();

                    @Nullable
                    PageInfo getPageInfo();

                    boolean hasCount();
                }

                @Nullable
                FollowerRequestsReceived getFollowerRequestsReceived();

                @Nullable
                String getId();
            }

            InlineVRProfileWithFollowers asInlineVRProfileWithFollowers();
        }

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
