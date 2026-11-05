package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface UnentitledAppQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface AppStoreItem {

        @ThreadSafe
        @GeneratedGraphQL
        public interface CoverLandscapeImage {
            @Nullable
            String getUri();
        }

        @Nullable
        CoverLandscapeImage getCoverLandscapeImage();

        @Nullable
        String getDisplayName();

        @Nullable
        String getId();
    }

    @Nullable
    AppStoreItem getAppStoreItem();
}
