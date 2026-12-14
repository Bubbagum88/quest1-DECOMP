package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface FBFetchFriendsQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Actor extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface InlineUser extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Friends extends InterfaceC02530ar {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Edges extends InterfaceC02530ar {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface Node extends InterfaceC02530ar {
                            FBFriendFragment asFBFriendFragment();
                        }

                        @Nullable
                        Node getNode();
                    }

                    ImmutableList<? extends Edges> getEdges();
                }

                @Nullable
                Friends getFriends();
            }

            @Nullable
            InlineUser asInlineUser();
        }

        @Nullable
        Actor getActor();
    }

    @Nullable
    Viewer getViewer();
}
