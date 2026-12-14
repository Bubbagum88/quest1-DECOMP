package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface CoPresenceDemoUpsellVideoQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Node extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface InlineMediaItem extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface UgcVideo extends InterfaceC02530ar {
                @Nullable
                String getId();

                @Nullable
                String getPlayableUrl();
            }

            @Nullable
            UgcVideo getUgcVideo();
        }

        @Nullable
        InlineMediaItem asInlineMediaItem();
    }

    @Nullable
    Node getNode();
}
