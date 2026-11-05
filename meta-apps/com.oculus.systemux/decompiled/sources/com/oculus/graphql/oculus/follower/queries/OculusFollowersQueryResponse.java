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
public interface OculusFollowersQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Node {

        @GeneratedGraphQL
        @ThreadSafe
        public interface InlineUser {

            @GeneratedGraphQL
            @ThreadSafe
            public interface InlineVRProfileWithFollowers {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Followers {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Edges {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface EdgesNode {
                            @Nullable
                            OculusUser asOculusUser();

                            @Nullable
                            String getId();
                        }

                        @Nullable
                        EdgesNode getNode();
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
                Followers getFollowers();

                @Nullable
                String getId();
            }

            InlineVRProfileWithFollowers asInlineVRProfileWithFollowers();
        }

        @Nullable
        InlineUser asInlineUser();
    }

    @Nullable
    Node getNode();
}
