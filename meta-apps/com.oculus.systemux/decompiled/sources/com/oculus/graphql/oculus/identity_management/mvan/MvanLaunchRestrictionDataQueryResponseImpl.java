package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCFamilyRestrictionUIType;
import com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MvanLaunchRestrictionDataQueryResponseImpl extends MinimalFragmentModel implements MvanLaunchRestrictionDataQueryResponse {
    @DoNotStrip
    public MvanLaunchRestrictionDataQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQueryResponse
    @Nullable
    public MvanLaunchRestrictionDataQueryResponse.RestrictionData getRestrictionData() {
        return (MvanLaunchRestrictionDataQueryResponse.RestrictionData) getTree("restriction_data", RestrictionData.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class RestrictionData extends MinimalFragmentModel implements MvanLaunchRestrictionDataQueryResponse.RestrictionData {
        @DoNotStrip
        public RestrictionData(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQueryResponse.RestrictionData
        @Nullable
        public String getDashboardUrl() {
            return getNullableString("dashboard_url");
        }

        @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQueryResponse.RestrictionData
        @Nullable
        public MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item getItem() {
            return (MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item) getTree("item", Item.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Item extends MinimalFragmentModel implements MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item {
            @DoNotStrip
            public Item(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item
            @Nullable
            public MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item.IconImage getIconImage() {
                return (MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item.IconImage) getTree("icon_image", IconImage.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class IconImage extends MinimalFragmentModel implements MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item.IconImage {
                @DoNotStrip
                public IconImage(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item.IconImage
                @Nullable
                public String getFileName() {
                    return getNullableString("file_name");
                }
            }

            @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item
            @Nullable
            public String getDisplayName() {
                return getNullableString("display_name");
            }

            @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item
            @Nullable
            public MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item.InlineApplication asInlineApplication() {
                if (this.mRawModel.optString("__typename").hashCode() != -1072845520) {
                    return null;
                }
                return new InlineApplication(this.mRawModel);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineApplication extends MinimalFragmentModel implements MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item.InlineApplication {
                @DoNotStrip
                public InlineApplication(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item.InlineApplication
                @Nullable
                public MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item.InlineApplication.IarcCert getIarcCert() {
                    return (MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item.InlineApplication.IarcCert) getTree("iarc_cert", IarcCert.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class IarcCert extends MinimalFragmentModel implements MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item.InlineApplication.IarcCert {
                    @DoNotStrip
                    public IarcCert(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item.InlineApplication.IarcCert
                    @Nullable
                    public MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item.InlineApplication.IarcCert.IarcRating getIarcRating() {
                        return (MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item.InlineApplication.IarcCert.IarcRating) getTree("iarc_rating", IarcRating.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class IarcRating extends MinimalFragmentModel implements MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item.InlineApplication.IarcCert.IarcRating {
                        @DoNotStrip
                        public IarcRating(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item.InlineApplication.IarcCert.IarcRating
                        public ImmutableList<String> getDescriptors() {
                            return getStringList("descriptors");
                        }

                        @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQueryResponse.RestrictionData.Item.InlineApplication.IarcCert.IarcRating
                        @Nullable
                        public String getAgeRatingText() {
                            return getNullableString("age_rating_text");
                        }
                    }
                }
            }
        }

        @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQueryResponse.RestrictionData
        @Nullable
        public String getRestrictedItemDisplayName() {
            return getNullableString("restricted_item_display_name");
        }

        @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQueryResponse.RestrictionData
        @Nullable
        public GraphQLXOCFamilyRestrictionUIType getRestrictionUiType() {
            return (GraphQLXOCFamilyRestrictionUIType) getNullableEnum("restriction_ui_type", GraphQLXOCFamilyRestrictionUIType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }
    }
}
