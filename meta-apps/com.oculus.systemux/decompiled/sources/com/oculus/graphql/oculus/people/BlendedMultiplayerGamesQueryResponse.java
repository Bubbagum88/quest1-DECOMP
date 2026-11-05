package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface BlendedMultiplayerGamesQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface AppStoreItem {

        @GeneratedGraphQL
        @ThreadSafe
        public interface InlineApplication {

            @ThreadSafe
            @GeneratedGraphQL
            public interface BaselineOffer {
                boolean getIsFree();

                boolean hasIsFree();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface CoverPortraitImage {
                @Nullable
                String getUri();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface IconImage {
                @Nullable
                String getUri();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface Trailer {
                @Nullable
                String getUri();
            }

            @Nullable
            BaselineOffer getBaselineOffer();

            @Nullable
            CoverPortraitImage getCoverPortraitImage();

            @Nullable
            String getDisplayName();

            @Nullable
            IconImage getIconImage();

            @Nullable
            String getId();

            @Nullable
            Trailer getTrailer();
        }

        @Nullable
        InlineApplication asInlineApplication();
    }

    @Nullable
    AppStoreItem getAppStoreItem();
}
