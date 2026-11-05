package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class BlendedMultiplayerGamesQueryResponseImpl extends MinimalFragmentModel implements BlendedMultiplayerGamesQueryResponse {
    @DoNotStrip
    public BlendedMultiplayerGamesQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse
    @Nullable
    public BlendedMultiplayerGamesQueryResponse.AppStoreItem getAppStoreItem() {
        return (BlendedMultiplayerGamesQueryResponse.AppStoreItem) getTree("app_store_item", AppStoreItem.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class AppStoreItem extends MinimalFragmentModel implements BlendedMultiplayerGamesQueryResponse.AppStoreItem {
        @DoNotStrip
        public AppStoreItem(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem
        @Nullable
        public BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication asInlineApplication() {
            if (this.mRawModel.optString("__typename").hashCode() != -1072845520) {
                return null;
            }
            return new InlineApplication(this.mRawModel);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineApplication extends MinimalFragmentModel implements BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication {
            @DoNotStrip
            public InlineApplication(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication
            @Nullable
            public String getDisplayName() {
                return getNullableString("display_name");
            }

            @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication
            @Nullable
            public BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.BaselineOffer getBaselineOffer() {
                return (BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.BaselineOffer) getTree("baseline_offer", BaselineOffer.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class BaselineOffer extends MinimalFragmentModel implements BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.BaselineOffer {
                @DoNotStrip
                public BaselineOffer(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.BaselineOffer
                public boolean hasIsFree() {
                    return hasFieldValue("is_free");
                }

                @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.BaselineOffer
                public boolean getIsFree() {
                    return this.mRawModel.optBoolean("is_free");
                }
            }

            @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication
            @Nullable
            public BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.CoverPortraitImage getCoverPortraitImage() {
                return (BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.CoverPortraitImage) getTree("cover_portrait_image", CoverPortraitImage.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class CoverPortraitImage extends MinimalFragmentModel implements BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.CoverPortraitImage {
                @DoNotStrip
                public CoverPortraitImage(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.CoverPortraitImage
                @Nullable
                public String getUri() {
                    return getNullableString("uri");
                }
            }

            @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication
            @Nullable
            public BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.IconImage getIconImage() {
                return (BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.IconImage) getTree("icon_image", IconImage.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class IconImage extends MinimalFragmentModel implements BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.IconImage {
                @DoNotStrip
                public IconImage(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.IconImage
                @Nullable
                public String getUri() {
                    return getNullableString("uri");
                }
            }

            @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication
            @Nullable
            public BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.Trailer getTrailer() {
                return (BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.Trailer) getTree("trailer", Trailer.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Trailer extends MinimalFragmentModel implements BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.Trailer {
                @DoNotStrip
                public Trailer(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.Trailer
                @Nullable
                public String getUri() {
                    return getNullableString("uri");
                }
            }
        }
    }
}
