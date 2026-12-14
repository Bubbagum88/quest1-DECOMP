package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface BlendedMultiplayerGamesQueryResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface AppStoreItem extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface InlineApplication extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface BaselineOffer extends InterfaceC02530ar {
                boolean getIsFree();

                boolean hasIsFree();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface CoverPortraitImage extends InterfaceC02530ar {
                @Nullable
                String getUri();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface IconImage extends InterfaceC02530ar {
                @Nullable
                String getUri();
            }

            @ThreadSafe
            @GeneratedGraphQL
            public interface Trailer extends InterfaceC02530ar {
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
