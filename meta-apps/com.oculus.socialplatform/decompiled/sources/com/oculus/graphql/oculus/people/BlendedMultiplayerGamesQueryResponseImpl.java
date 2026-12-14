package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class BlendedMultiplayerGamesQueryResponseImpl extends AbstractC02510am implements BlendedMultiplayerGamesQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class AppStoreItem extends AbstractC02510am implements BlendedMultiplayerGamesQueryResponse.AppStoreItem {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineApplication extends AbstractC02510am implements BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class BaselineOffer extends AbstractC02510am implements BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.BaselineOffer {
                @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.BaselineOffer
                public boolean getIsFree() {
                    return this.mRawModel.optBoolean("is_free");
                }

                @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.BaselineOffer
                public boolean hasIsFree() {
                    return hasFieldValue("is_free");
                }

                @DoNotStrip
                public BaselineOffer(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class CoverPortraitImage extends AbstractC02510am implements BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.CoverPortraitImage {
                @DoNotStrip
                public CoverPortraitImage(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.CoverPortraitImage
                @Nullable
                public String getUri() {
                    return C1Gd.A0o(this);
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class IconImage extends AbstractC02510am implements BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.IconImage {
                @DoNotStrip
                public IconImage(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.IconImage
                @Nullable
                public String getUri() {
                    return C1Gd.A0o(this);
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Trailer extends AbstractC02510am implements BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.Trailer {
                @DoNotStrip
                public Trailer(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.Trailer
                @Nullable
                public String getUri() {
                    return C1Gd.A0o(this);
                }
            }

            @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication
            @Nullable
            public BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.BaselineOffer getBaselineOffer() {
                return (BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.BaselineOffer) getTree("baseline_offer", BaselineOffer.class);
            }

            @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication
            @Nullable
            public BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.CoverPortraitImage getCoverPortraitImage() {
                return (BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.CoverPortraitImage) getTree("cover_portrait_image", CoverPortraitImage.class);
            }

            @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication
            @Nullable
            public String getDisplayName() {
                return getNullableString("display_name");
            }

            @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication
            @Nullable
            public BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.IconImage getIconImage() {
                return (BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.IconImage) getTree("icon_image", IconImage.class);
            }

            @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication
            @Nullable
            public BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.Trailer getTrailer() {
                return (BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication.Trailer) getTree("trailer", Trailer.class);
            }

            @DoNotStrip
            public InlineApplication(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @DoNotStrip
        public AppStoreItem(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse.AppStoreItem
        @Nullable
        public BlendedMultiplayerGamesQueryResponse.AppStoreItem.InlineApplication asInlineApplication() {
            if (C1Gc.A05(this) != -1072845520) {
                return null;
            }
            return new InlineApplication(this.mRawModel);
        }
    }

    @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQueryResponse
    @Nullable
    public BlendedMultiplayerGamesQueryResponse.AppStoreItem getAppStoreItem() {
        return (BlendedMultiplayerGamesQueryResponse.AppStoreItem) getTree("app_store_item", AppStoreItem.class);
    }

    @DoNotStrip
    public BlendedMultiplayerGamesQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
