package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.destinationui.UnentitledAppQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class UnentitledAppQueryResponseImpl extends MinimalFragmentModel implements UnentitledAppQueryResponse {
    @DoNotStrip
    public UnentitledAppQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.destinationui.UnentitledAppQueryResponse
    @Nullable
    public UnentitledAppQueryResponse.AppStoreItem getAppStoreItem() {
        return (UnentitledAppQueryResponse.AppStoreItem) getTree("app_store_item", AppStoreItem.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class AppStoreItem extends MinimalFragmentModel implements UnentitledAppQueryResponse.AppStoreItem {
        @DoNotStrip
        public AppStoreItem(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.destinationui.UnentitledAppQueryResponse.AppStoreItem
        @Nullable
        public String getId() {
            return getNullableString("id");
        }

        @Override // com.oculus.graphql.oculus.destinationui.UnentitledAppQueryResponse.AppStoreItem
        @Nullable
        public String getDisplayName() {
            return getNullableString("display_name");
        }

        @Override // com.oculus.graphql.oculus.destinationui.UnentitledAppQueryResponse.AppStoreItem
        @Nullable
        public UnentitledAppQueryResponse.AppStoreItem.CoverLandscapeImage getCoverLandscapeImage() {
            return (UnentitledAppQueryResponse.AppStoreItem.CoverLandscapeImage) getTree("cover_landscape_image", CoverLandscapeImage.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class CoverLandscapeImage extends MinimalFragmentModel implements UnentitledAppQueryResponse.AppStoreItem.CoverLandscapeImage {
            @DoNotStrip
            public CoverLandscapeImage(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.destinationui.UnentitledAppQueryResponse.AppStoreItem.CoverLandscapeImage
            @Nullable
            public String getUri() {
                return getNullableString("uri");
            }
        }
    }
}
