package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface CoPresenceDemoUpsellVideoQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Node {

        @GeneratedGraphQL
        @ThreadSafe
        public interface InlineMediaItem {

            @ThreadSafe
            @GeneratedGraphQL
            public interface UgcVideo {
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
