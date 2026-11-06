package com.oculus.ocms.entitlements.channels;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.google.common.collect.ImmutableList;
import com.oculus.appmanager.info.ApkUpdateStorage;
import com.oculus.appmanager.installer.service.InstallerServiceUninstallHelper;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import com.oculus.graphql.oculus.enums.GraphQLApp2DMode;
import com.oculus.graphql.oculus.enums.GraphQLApplicationCategoryEnum;
import com.oculus.graphql.oculus.enums.GraphQLApplicationInteractionModeEnum;
import com.oculus.graphql.oculus.enums.GraphQLApplicationPlatformEnum;
import com.oculus.graphql.oculus.enums.GraphQLComfortRatingEnum;
import com.oculus.graphql.oculus.enums.GraphQLEntitlementGrantReasonEnum;
import com.oculus.graphql.oculus.enums.GraphQLHeadTrackingMode;
import com.oculus.graphql.oculus.enums.GraphQLInternetConnectionEnum;
import com.oculus.graphql.oculus.enums.GraphQLMicrophoneUsageEnum;
import com.oculus.graphql.oculus.enums.GraphQLOCApplicationShareCapability;
import com.oculus.graphql.oculus.enums.GraphQLReleaseChannelAutomaticUpdatesMode;
import com.oculus.graphql.oculus.enums.GraphQLSupportedPlayerModeEnum;
import com.oculus.graphql.oculus.enums.GraphQLSystemUIAsOverlayMode;
import com.oculus.graphql.oculus.enums.GraphQLXOCOCAppReportMethod;
import com.oculus.ocms.configuration.MC;
import com.oculus.ocms.db_schema.ConstantKt;
import com.oculus.ocms.entitlements.data.entitlement.AppManagementOperation;
import com.oculus.ocms.entitlements.data.entitlement.Entitlement;
import com.oculus.ocms.entitlements.data.entitlement.EntitlementUpdateInfo;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlement;
import com.oculus.ocms.entitlements.data.localapp.LocalAssetDatabaseConstants;
import com.oculus.ocms.entitlements.policies.EntitlementOrigin;
import com.oculus.ocms.net.graphql.ActiveEntitlementResponse;
import com.oculus.ocms.net.graphql.ActiveEntitlementResponseImpl;
import com.oculus.ocms.net.graphql.AndroidBinaryAssets;
import com.oculus.ocms.net.graphql.AndroidBinaryAssetsImpl;
import com.oculus.ocms.net.graphql.AndroidBinaryWithAssets;
import com.oculus.ocms.net.graphql.AndroidBinaryWithAssetsImpl;
import com.oculus.ocms.net.graphql.ApplicationIamges;
import com.oculus.ocms.net.graphql.ApplicationIamgesImpl;
import com.oculus.ocms.net.graphql.AssetFileCombinedImpl;
import com.oculus.ocms.net.graphql.AssetFileRequiredFieldsImpl;
import com.oculus.ocms.net_nodi.GraphQLMethodNoDI;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass009;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0Pd;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.C1CJ;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONObject;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u001e\u0010\u0005\u001a\n\u0012\u0004\u0012\u00020\u0007\u0018\u00010\u00062\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000bJ6\u0010\f\u001a\u0014\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u000e0\r0\u00062\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000b2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00100\u0006J\u001a\u0010\u0011\u001a\u0004\u0018\u00010\u00122\u0006\u0010\u0013\u001a\u00020\u00042\u0006\u0010\u0014\u001a\u00020\u0015H\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcom/oculus/ocms/entitlements/channels/OculusStoreChannelUtils;", "", "()V", "TAG", "", "fetchItems", "", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "context", "Landroid/content/Context;", "channel", "Lcom/oculus/ocms/entitlements/policies/EntitlementOrigin;", "fetchUpdateInfo", "Lkotlin/Pair;", "Lcom/facebook/graphql/modelutil/GraphQLModel;", "params", "Lcom/oculus/ocms/net_nodi/model/InstallRequestParam;", "generateEntitlementUpdateInfo", "Lcom/oculus/ocms/entitlements/data/entitlement/EntitlementUpdateInfo;", "packageName", "latestBinary", "Lcom/oculus/ocms/net/graphql/AndroidBinaryWithAssets;", "fbandroid.java.com.oculus.ocms.entitlements.channels.channels"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OculusStoreChannelUtils {

    @NotNull
    public static final OculusStoreChannelUtils INSTANCE = new OculusStoreChannelUtils();

    @NotNull
    public static final String TAG = "OculusStoreChannelUtils";

    /* JADX WARN: Multi-variable type inference failed */
    @VisibleForTesting
    @Nullable
    public static final EntitlementUpdateInfo A00(@NotNull AndroidBinaryWithAssets androidBinaryWithAssets, @NotNull String str) {
        String strA0I;
        C0Z0.A06(str, 0);
        C1CJ c1cj = (C1CJ) androidBinaryWithAssets;
        String strA0I2 = C1CJ.A04(c1cj).A0I("id");
        if (strA0I2 != null && (strA0I = C1CJ.A04(c1cj).A0I("uri")) != null) {
            if (str.equals(C1CJ.A04(c1cj).A0I("package_name"))) {
                return new EntitlementUpdateInfo(strA0I2, strA0I, str, C1CJ.A04(c1cj).A0I("file_name"), C1CJ.A03(c1cj).A0I(ConstantKt.colApkCertSignature), C1CJ.A03(c1cj).A0I("checksum_hash"));
            }
            C0LP.A0I(TAG, "Package Name of Entitlement should be same as Package Name of Entitlement's Binary Info");
        }
        return null;
    }

    @Nullable
    public static final List<Entitlement> A01(@NotNull Context context, @NotNull EntitlementOrigin entitlementOrigin) {
        boolean z;
        Object obj;
        Object obj2;
        Object obj3;
        Object obj4;
        ImmutableList immutableListA0E;
        long j;
        String strOptString;
        String strOptString2;
        String strOptString3;
        String strOptString4;
        String strOptString5;
        String strOptString6;
        String strOptString7;
        ImmutableList immutableListA0E2;
        Object obj5;
        int iA1P = C04790l0.A1P(context, entitlementOrigin);
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        int iA37 = (int) C04780kz.A0M(context, C0xV.A3x).A37(C0Pd.A03, MC.oculus_library.entitlement_refresh_max_count_per_page);
        String strA0I = null;
        do {
            Object objA01 = GraphQLMethodNoDI.INSTANCE.A01(context, Integer.valueOf(iA37), strA0I);
            if (objA01 != null && (obj3 = (ActiveEntitlementResponse.Entitlements) ((C1CJ) objA01).A0D(ActiveEntitlementResponseImpl.Entitlements.class, "entitlements")) != null && (obj4 = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements) ((C1CJ) obj3).A0D(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.class, "active_android_entitlements")) != null && (immutableListA0E = ((C1CJ) obj4).A0E(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.class, "edges")) != null) {
                Iterator it = immutableListA0E.iterator();
                while (it.hasNext()) {
                    try {
                        Object obj6 = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node) ((C1CJ) ((ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges) it.next())).A0D(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.class, "node");
                        C0Z0.A05(obj6);
                        C1CJ c1cj = (C1CJ) obj6;
                        Object obj7 = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item) c1cj.A0D(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.class, "item");
                        C0Z0.A05(obj7);
                        String strA07 = C1CJ.A07(c1cj, "id");
                        String[] strArr = new String[iA1P];
                        strArr[0] = ApkUpdateStorage.LIST_DELIMITER;
                        String strA0q = C04790l0.A0q(AnonymousClass009.A07(strA07, strArr), 0);
                        C1CJ c1cj2 = (C1CJ) obj7;
                        if ((c1cj2.mRawModel.optString("__typename").hashCode() != -1072845520 ? null : new ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication(c1cj2.mRawModel)) != null) {
                            ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication inlineApplication = C1CJ.A00(c1cj2) != -1072845520 ? null : new ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication(c1cj2.mRawModel);
                            C0Z0.A05(inlineApplication);
                            if (inlineApplication.A0D(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.LatestSupportedBinary.class, "latest_supported_binary") != null) {
                                ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication inlineApplication2 = C1CJ.A00(c1cj2) != -1072845520 ? null : new ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication(c1cj2.mRawModel);
                                C0Z0.A05(inlineApplication2);
                                Object obj8 = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.LatestSupportedBinary) inlineApplication2.A0D(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.LatestSupportedBinary.class, "latest_supported_binary");
                                C0Z0.A05(obj8);
                                C1CJ c1cj3 = (C1CJ) obj8;
                                if ((C1CJ.A00(c1cj3) != -717910224 ? null : new AndroidBinaryWithAssetsImpl(c1cj3.mRawModel)) != null) {
                                    ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication inlineApplication3 = C1CJ.A00(c1cj2) != -1072845520 ? null : new ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication(c1cj2.mRawModel);
                                    C0Z0.A05(inlineApplication3);
                                    Object obj9 = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.LatestSupportedBinary) inlineApplication3.A0D(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.LatestSupportedBinary.class, "latest_supported_binary");
                                    C0Z0.A05(obj9);
                                    C1CJ c1cj4 = (C1CJ) obj9;
                                    AndroidBinaryWithAssetsImpl androidBinaryWithAssetsImpl = C1CJ.A00(c1cj4) != -717910224 ? null : new AndroidBinaryWithAssetsImpl(c1cj4.mRawModel);
                                    C0Z0.A05(androidBinaryWithAssetsImpl);
                                    String strA0I2 = inlineApplication3.A0I("package_name");
                                    C0Z0.A05(strA0I2);
                                    long j2 = Long.parseLong(C1CJ.A07(C1CJ.A04(androidBinaryWithAssetsImpl), "size"));
                                    Object objA02 = C1CJ.A02(androidBinaryWithAssetsImpl);
                                    if (objA02 == null || (immutableListA0E2 = ((C1CJ) objA02).A0E(AndroidBinaryAssetsImpl.AssetFiles.Edges.class, "edges")) == null) {
                                        j = j2;
                                    } else {
                                        Iterator it2 = immutableListA0E2.iterator();
                                        j = j2;
                                        while (it2.hasNext()) {
                                            Object obj10 = (AndroidBinaryAssets.AssetFiles.Edges) it2.next();
                                            if (obj10 != null && (obj5 = (AndroidBinaryAssets.AssetFiles.Edges.Node) ((C1CJ) obj10).A0D(AndroidBinaryAssetsImpl.AssetFiles.Edges.Node.class, "node")) != null) {
                                                AssetFileCombinedImpl assetFileCombinedImpl = new AssetFileCombinedImpl(((C1CJ) obj5).mRawModel);
                                                if (new AssetFileRequiredFieldsImpl(assetFileCombinedImpl.mRawModel).mRawModel.optBoolean(LocalAssetDatabaseConstants.COLUMN_IS_REQUIRED)) {
                                                    String strA0I3 = C1CJ.A06(assetFileCombinedImpl).A0I("size");
                                                    j += strA0I3 != null ? Long.parseLong(strA0I3) : 0L;
                                                }
                                            }
                                        }
                                    }
                                    StringBuilder sbA0U = AnonymousClass000.A0U();
                                    sbA0U.append("Parsing entitlement: id = '");
                                    C1CJ.A09(c1cj2, "id", sbA0U);
                                    sbA0U.append("', displayName = '");
                                    C1CJ.A09(c1cj2, "display_name", sbA0U);
                                    sbA0U.append("', packageName = '");
                                    C1CJ.A09(C1CJ.A04(androidBinaryWithAssetsImpl), "package_name", sbA0U);
                                    C0LP.A0J(TAG, AnonymousClass000.A0S(sbA0U, '\''));
                                    ArrayList arrayListA0c2 = AnonymousClass000.A0c();
                                    ImmutableList immutableListA0E3 = inlineApplication3.A0E(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.SupportedInputDevicesList.class, "supported_input_devices_list");
                                    C0Z0.A03(immutableListA0E3);
                                    Iterator it3 = immutableListA0E3.iterator();
                                    while (it3.hasNext()) {
                                        C1CJ.A0A(arrayListA0c2, it3);
                                    }
                                    ApplicationIamgesImpl applicationIamgesImpl = new ApplicationIamgesImpl(inlineApplication3.mRawModel);
                                    boolean zA0C = C1CJ.A0B(inlineApplication3, "cloud_backup_enabled") ? C1CJ.A0C(inlineApplication3, "cloud_backup_enabled") : false;
                                    String strA072 = C1CJ.A07(c1cj2, "id");
                                    String strA0I4 = c1cj2.A0I("display_name");
                                    int iOptInt = C1CJ.A0B(C1CJ.A04(androidBinaryWithAssetsImpl), "version_code") ? C1CJ.A04(androidBinaryWithAssetsImpl).mRawModel.optInt("version_code") : 0;
                                    String strA0I5 = C1CJ.A03(androidBinaryWithAssetsImpl).A0I(ConfigStorageCache.VERSION_JSON_KEY);
                                    int iOptInt2 = C1CJ.A0B(C1CJ.A03(androidBinaryWithAssetsImpl), "target_android_sdk_version") ? C1CJ.A03(androidBinaryWithAssetsImpl).mRawModel.optInt("target_android_sdk_version") : 0;
                                    ImmutableList<String> immutableListA0G = C1CJ.A03(androidBinaryWithAssetsImpl).A0G("permissions");
                                    boolean zA0C2 = C1CJ.A0B(C1CJ.A03(androidBinaryWithAssetsImpl), "can_use_external_storage") ? C1CJ.A0C(C1CJ.A03(androidBinaryWithAssetsImpl), "can_use_external_storage") : false;
                                    String strA073 = C1CJ.A07(c1cj, "signed_token");
                                    GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum = (GraphQLEntitlementGrantReasonEnum) c1cj.A0H(GraphQLEntitlementGrantReasonEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "grant_reason");
                                    if (graphQLEntitlementGrantReasonEnum == null) {
                                        graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    Long lValueOf = C1CJ.A0B(c1cj, "grant_time") ? Long.valueOf(c1cj.mRawModel.optLong("grant_time")) : null;
                                    Long lValueOf2 = C1CJ.A0B(c1cj, "expiration_time") ? Long.valueOf(c1cj.mRawModel.optLong("expiration_time")) : null;
                                    GraphQLComfortRatingEnum graphQLComfortRatingEnum = (GraphQLComfortRatingEnum) inlineApplication3.A0H(GraphQLComfortRatingEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "comfort_rating");
                                    GraphQLApplicationCategoryEnum graphQLApplicationCategoryEnum = (GraphQLApplicationCategoryEnum) inlineApplication3.A0H(GraphQLApplicationCategoryEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, NotificationsProperties.EXTRA_NOTIFICATION_CATEGORY_KEY);
                                    if (graphQLApplicationCategoryEnum == null) {
                                        graphQLApplicationCategoryEnum = GraphQLApplicationCategoryEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    long jOptLong = C1CJ.A0B(c1cj, "last_used") ? c1cj.mRawModel.optLong("last_used") : 0L;
                                    ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.Grouping grouping = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.Grouping) inlineApplication3.A0D(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.Grouping.class, "grouping");
                                    String strA08 = grouping != null ? C1CJ.A08("id", grouping) : null;
                                    ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.Organization organization = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.Organization) inlineApplication3.A0D(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.Organization.class, "organization");
                                    String strA082 = organization != null ? C1CJ.A08("id", organization) : null;
                                    Object obj11 = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.Grouping) inlineApplication3.A0D(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.Grouping.class, "grouping");
                                    boolean zOptBoolean = obj11 != null ? ((C1CJ) obj11).mRawModel.optBoolean("cloud_file_is_enabled") : false;
                                    Object obj12 = (ApplicationIamges.CoverSquareImage) applicationIamgesImpl.A0D(ApplicationIamgesImpl.CoverSquareImage.class, "cover_square_image");
                                    if (obj12 != null) {
                                        JSONObject jSONObject = ((C1CJ) obj12).mRawModel;
                                        strOptString = jSONObject.isNull("uri") ? null : jSONObject.optString("uri");
                                    } else {
                                        strOptString = null;
                                    }
                                    Object obj13 = (ApplicationIamges.CoverLandscapeImage) applicationIamgesImpl.A0D(ApplicationIamgesImpl.CoverLandscapeImage.class, "cover_landscape_image");
                                    if (obj13 != null) {
                                        JSONObject jSONObject2 = ((C1CJ) obj13).mRawModel;
                                        strOptString2 = jSONObject2.isNull("uri") ? null : jSONObject2.optString("uri");
                                    } else {
                                        strOptString2 = null;
                                    }
                                    Object obj14 = (ApplicationIamges.SmallLandscapeImage) applicationIamgesImpl.A0D(ApplicationIamgesImpl.SmallLandscapeImage.class, "small_landscape_image");
                                    if (obj14 != null) {
                                        JSONObject jSONObject3 = ((C1CJ) obj14).mRawModel;
                                        strOptString3 = jSONObject3.isNull("uri") ? null : jSONObject3.optString("uri");
                                    } else {
                                        strOptString3 = null;
                                    }
                                    Object obj15 = (ApplicationIamges.MediumLandscapeImage) applicationIamgesImpl.A0D(ApplicationIamgesImpl.MediumLandscapeImage.class, "medium_landscape_image");
                                    if (obj15 != null) {
                                        JSONObject jSONObject4 = ((C1CJ) obj15).mRawModel;
                                        strOptString4 = jSONObject4.isNull("uri") ? null : jSONObject4.optString("uri");
                                    } else {
                                        strOptString4 = null;
                                    }
                                    Object obj16 = (ApplicationIamges.Thumbnail) applicationIamgesImpl.A0D(ApplicationIamgesImpl.Thumbnail.class, "thumbnail");
                                    if (obj16 != null) {
                                        JSONObject jSONObject5 = ((C1CJ) obj16).mRawModel;
                                        strOptString5 = jSONObject5.isNull("uri") ? null : jSONObject5.optString("uri");
                                    } else {
                                        strOptString5 = null;
                                    }
                                    Object obj17 = (ApplicationIamges.Thumbnail) applicationIamgesImpl.A0D(ApplicationIamgesImpl.Thumbnail.class, "thumbnail");
                                    if (obj17 != null) {
                                        JSONObject jSONObject6 = ((C1CJ) obj17).mRawModel;
                                        strOptString6 = jSONObject6.isNull("uri") ? null : jSONObject6.optString("uri");
                                    } else {
                                        strOptString6 = null;
                                    }
                                    Object obj18 = (ApplicationIamges.LogoTransparentImage) applicationIamgesImpl.A0D(ApplicationIamgesImpl.LogoTransparentImage.class, "logo_transparent_image");
                                    if (obj18 != null) {
                                        JSONObject jSONObject7 = ((C1CJ) obj18).mRawModel;
                                        strOptString7 = jSONObject7.isNull("uri") ? null : jSONObject7.optString("uri");
                                    } else {
                                        strOptString7 = null;
                                    }
                                    GraphQLHeadTrackingMode graphQLHeadTrackingMode = (GraphQLHeadTrackingMode) C1CJ.A03(androidBinaryWithAssetsImpl).A0H(GraphQLHeadTrackingMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "head_tracking");
                                    if (graphQLHeadTrackingMode == null) {
                                        graphQLHeadTrackingMode = GraphQLHeadTrackingMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    String strA0I6 = inlineApplication3.A0I("app_viewer_id");
                                    GraphQLMicrophoneUsageEnum graphQLMicrophoneUsageEnum = (GraphQLMicrophoneUsageEnum) inlineApplication3.A0H(GraphQLMicrophoneUsageEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "microphone_usage");
                                    if (graphQLMicrophoneUsageEnum == null) {
                                        graphQLMicrophoneUsageEnum = GraphQLMicrophoneUsageEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    Integer numValueOf = C1CJ.A0B(inlineApplication3, "min_recommended_version_code") ? Integer.valueOf(inlineApplication3.mRawModel.optInt("min_recommended_version_code")) : null;
                                    Integer numValueOf2 = C1CJ.A0B(inlineApplication3, "min_required_version_code") ? Integer.valueOf(inlineApplication3.mRawModel.optInt("min_required_version_code")) : null;
                                    ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.IsDemoOf isDemoOf = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.IsDemoOf) inlineApplication3.A0D(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.IsDemoOf.class, "is_demo_of");
                                    String strA083 = isDemoOf != null ? C1CJ.A08("id", isDemoOf) : null;
                                    GraphQLApplicationPlatformEnum graphQLApplicationPlatformEnum = (GraphQLApplicationPlatformEnum) inlineApplication3.A0H(GraphQLApplicationPlatformEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "platform");
                                    if (graphQLApplicationPlatformEnum == null) {
                                        graphQLApplicationPlatformEnum = GraphQLApplicationPlatformEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    ImmutableList immutableListA0F = inlineApplication3.A0F(GraphQLOCApplicationShareCapability.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "share_capabilities");
                                    ImmutableList immutableListA0F2 = inlineApplication3.A0F(GraphQLSupportedPlayerModeEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "supported_player_modes");
                                    GraphQLInternetConnectionEnum graphQLInternetConnectionEnum = (GraphQLInternetConnectionEnum) inlineApplication3.A0H(GraphQLInternetConnectionEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "internet_connection");
                                    if (graphQLInternetConnectionEnum == null) {
                                        graphQLInternetConnectionEnum = GraphQLInternetConnectionEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    boolean zA0C3 = C1CJ.A0B(inlineApplication3, "is_concept") ? C1CJ.A0C(inlineApplication3, "is_concept") : false;
                                    boolean zA0C4 = C1CJ.A0B(inlineApplication3, InstallerServiceUninstallHelper.BROWSER_INTENT_IS_PWA_APP) ? C1CJ.A0C(inlineApplication3, InstallerServiceUninstallHelper.BROWSER_INTENT_IS_PWA_APP) : false;
                                    boolean zA0C5 = C1CJ.A0B(inlineApplication3, "is_tv_app") ? C1CJ.A0C(inlineApplication3, "is_tv_app") : false;
                                    boolean zA0C6 = C1CJ.A0B(inlineApplication3, "is_test") ? C1CJ.A0C(inlineApplication3, "is_test") : false;
                                    GraphQLSystemUIAsOverlayMode graphQLSystemUIAsOverlayMode = (GraphQLSystemUIAsOverlayMode) inlineApplication3.A0H(GraphQLSystemUIAsOverlayMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "system_ui_as_overlay_mode");
                                    if (graphQLSystemUIAsOverlayMode == null) {
                                        graphQLSystemUIAsOverlayMode = GraphQLSystemUIAsOverlayMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    GraphQLReleaseChannelAutomaticUpdatesMode graphQLReleaseChannelAutomaticUpdatesMode = (GraphQLReleaseChannelAutomaticUpdatesMode) inlineApplication3.A0H(GraphQLReleaseChannelAutomaticUpdatesMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "auto_update_mode");
                                    if (graphQLReleaseChannelAutomaticUpdatesMode == null) {
                                        graphQLReleaseChannelAutomaticUpdatesMode = GraphQLReleaseChannelAutomaticUpdatesMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    boolean zA0C7 = C1CJ.A0B(inlineApplication3, "is_duc_non_compliant") ? C1CJ.A0C(inlineApplication3, "is_duc_non_compliant") : false;
                                    ImmutableList<String> immutableListA0G2 = inlineApplication3.A0G("can_access_feature_keys");
                                    ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.EnvironmentSource environmentSource = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.EnvironmentSource) inlineApplication3.A0D(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.EnvironmentSource.class, "environment_source");
                                    String strA084 = environmentSource != null ? C1CJ.A08("id", environmentSource) : null;
                                    ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.EnvironmentSource environmentSource2 = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.EnvironmentSource) inlineApplication3.A0D(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.EnvironmentSource.class, "environment_source");
                                    String strA085 = environmentSource2 != null ? C1CJ.A08("display_name", environmentSource2) : null;
                                    GraphQLApp2DMode graphQLApp2DMode = (GraphQLApp2DMode) inlineApplication3.A0H(GraphQLApp2DMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "app_2d_mode");
                                    if (graphQLApp2DMode == null) {
                                        graphQLApp2DMode = GraphQLApp2DMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    ImmutableList immutableListA0F3 = inlineApplication3.A0F(GraphQLApplicationInteractionModeEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "user_interaction_modes");
                                    boolean zA0C8 = C1CJ.A0B(inlineApplication3, "is_launch_restricted") ? C1CJ.A0C(inlineApplication3, "is_launch_restricted") : false;
                                    Integer numValueOf3 = C1CJ.A0B(inlineApplication3, "max_group_launch_capacity") ? Integer.valueOf(inlineApplication3.mRawModel.optInt("max_group_launch_capacity")) : null;
                                    GraphQLXOCOCAppReportMethod graphQLXOCOCAppReportMethod = (GraphQLXOCOCAppReportMethod) inlineApplication3.A0H(GraphQLXOCOCAppReportMethod.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "report_method");
                                    if (graphQLXOCOCAppReportMethod == null) {
                                        graphQLXOCOCAppReportMethod = GraphQLXOCOCAppReportMethod.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    EntitlementUpdateInfo entitlementUpdateInfoA00 = A00(androidBinaryWithAssetsImpl, strA0I2);
                                    AppManagementOperation appManagementOperation = AppManagementOperation.NONE;
                                    C0Z0.A03(immutableListA0G);
                                    C0Z0.A04(graphQLEntitlementGrantReasonEnum);
                                    C0Z0.A03(immutableListA0F);
                                    C0Z0.A03(immutableListA0F2);
                                    C0Z0.A04(graphQLSystemUIAsOverlayMode);
                                    C0Z0.A04(graphQLReleaseChannelAutomaticUpdatesMode);
                                    C0Z0.A03(immutableListA0G2);
                                    C0Z0.A04(graphQLApp2DMode);
                                    C0Z0.A03(immutableListA0F3);
                                    C0Z0.A04(graphQLXOCOCAppReportMethod);
                                    arrayListA0c.add(new OculusEntitlement(graphQLApp2DMode, graphQLApplicationCategoryEnum, graphQLApplicationPlatformEnum, graphQLComfortRatingEnum, graphQLEntitlementGrantReasonEnum, graphQLHeadTrackingMode, graphQLInternetConnectionEnum, graphQLMicrophoneUsageEnum, graphQLReleaseChannelAutomaticUpdatesMode, graphQLSystemUIAsOverlayMode, graphQLXOCOCAppReportMethod, appManagementOperation, entitlementUpdateInfoA00, entitlementOrigin, numValueOf, numValueOf2, numValueOf3, lValueOf, lValueOf2, strA0q, strA072, strA0I2, strA0I4, strA0I5, strA073, strA08, strA082, strOptString, strOptString2, strOptString3, strOptString4, strOptString5, strOptString6, strOptString7, strA0I6, strA083, strA084, strA085, immutableListA0G, arrayListA0c2, immutableListA0F, immutableListA0F2, immutableListA0G2, immutableListA0F3, iOptInt, iOptInt2, jOptLong, 0L, j2, j, 0L, 0L, zA0C2, zOptBoolean, zA0C3, zA0C4, zA0C5, zA0C6, zA0C7, zA0C8, zA0C));
                                }
                            }
                        }
                    } catch (NullPointerException e) {
                        C0LP.A0M(TAG, "Ignoring invalid entitlement.", e);
                    }
                }
            }
            z = false;
            Object obj19 = (objA01 == null || (obj = (ActiveEntitlementResponse.Entitlements) ((C1CJ) objA01).A0D(ActiveEntitlementResponseImpl.Entitlements.class, "entitlements")) == null || (obj2 = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements) ((C1CJ) obj).A0D(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.class, "active_android_entitlements")) == null) ? null : (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.PageInfo) ((C1CJ) obj2).A0D(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.PageInfo.class, "page_info");
            boolean zOptBoolean2 = obj19 != null ? ((C1CJ) obj19).mRawModel.optBoolean("has_next_page") : false;
            strA0I = obj19 != null ? ((C1CJ) obj19).A0I("end_cursor") : null;
            if (strA0I != null) {
                z = zOptBoolean2;
            }
        } while (z);
        return arrayListA0c;
    }
}
