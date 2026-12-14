package com.oculus.graphql.oculus.messengercall;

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
public interface OCCFriendSearchResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface UserSearch extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Results extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges extends InterfaceC02530ar {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Node extends InterfaceC02530ar {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public interface ProfilePhoto extends InterfaceC02530ar {
                        @Nullable
                        String getDownloadableUri();
                    }

                    @Nullable
                    String getAlias();

                    boolean getCanViewerMessage();

                    @Nullable
                    String getId();

                    @Nullable
                    ProfilePhoto getProfilePhoto();

                    boolean hasCanViewerMessage();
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

    @Nullable
    UserSearch getUserSearch();
}
