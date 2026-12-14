package com.oculus.graphql.facebook.socialandroidbackpanel;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface FbBlockListQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Blockees extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface Edges extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Node extends InterfaceC02530ar {
                    @Nullable
                    String getId();

                    @Nullable
                    String getName();
                }

                @Nullable
                Node getNode();
            }

            int getCount();

            ImmutableList<? extends Edges> getEdges();

            boolean hasCount();
        }

        @Nullable
        Blockees getBlockees();
    }

    @Nullable
    Viewer getViewer();
}
