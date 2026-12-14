package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.privacy.datacollection.Semantic;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.EnumC02860gT;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface FBFriendSearchResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface FriendsSearch extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Results extends InterfaceC02530ar {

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

            @ThreadSafe
            @GeneratedGraphQL
            public interface PageInfo extends InterfaceC02530ar {
                @Semantic(canonicalSemanticTypeName = "Misc", value = EnumC02860gT.USE_CANONICAL_SEMANTIC)
                @Nullable
                String getEndCursor();

                boolean getHasNextPage();

                boolean getHasPreviousPage();

                @Semantic(canonicalSemanticTypeName = "Misc", value = EnumC02860gT.USE_CANONICAL_SEMANTIC)
                @Nullable
                String getStartCursor();

                boolean hasHasNextPage();

                boolean hasHasPreviousPage();
            }

            ImmutableList<? extends Edges> getEdges();

            @Nullable
            PageInfo getPageInfo();
        }

        @Nullable
        Results getResults();
    }

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Actor extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface InlineUser extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface VrData extends InterfaceC02530ar {
                    boolean getFbPresenceSharing();

                    boolean hasFbPresenceSharing();
                }

                @Nullable
                VrData getVrData();
            }

            @Nullable
            InlineUser asInlineUser();
        }

        @Nullable
        Actor getActor();
    }

    @Nullable
    FriendsSearch getFriendsSearch();

    @Nullable
    Viewer getViewer();
}
