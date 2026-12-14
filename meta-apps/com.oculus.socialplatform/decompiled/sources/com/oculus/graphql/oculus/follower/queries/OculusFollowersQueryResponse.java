package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.follower.fragments.OculusPageInfo;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface OculusFollowersQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Node extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface InlineUser extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            /* loaded from: classes3.dex */
            public interface InlineVRProfileWithFollowers extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Followers extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    /* loaded from: classes.dex */
                    public interface Edges extends InterfaceC02530ar {

                        @ThreadSafe
                        @GeneratedGraphQL
                        /* loaded from: classes3.dex */
                        public interface EdgesNode extends InterfaceC02530ar {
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
                    /* loaded from: classes.dex */
                    public interface PageInfo extends InterfaceC02530ar {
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
