package com.oculus.ocms.entitlements.channels;

import android.content.Context;
import androidx.work.CoroutineWorker;
import androidx.work.WorkerParameters;
import com.google.common.collect.ImmutableList;
import com.oculus.aidl.OVRServiceInterface;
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
import com.oculus.ocms.configuration.AppConfig;
import com.oculus.ocms.configuration.AppConfig$entitlementChannelSystemEnabled$1;
import com.oculus.ocms.configuration.MC;
import com.oculus.ocms.entitlements.data.entitlement.AppManagementOperation;
import com.oculus.ocms.entitlements.data.entitlement.EntitlementUpdateInfo;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlement;
import com.oculus.ocms.entitlements.data.localapp.LocalAppDatabaseConstants;
import com.oculus.ocms.entitlements.data.localapp.LocalAssetDatabaseConstants;
import com.oculus.ocms.entitlements.policies.EntitlementOrigin;
import com.oculus.ocms.net.graphql.ActiveEntitlementResponse;
import com.oculus.ocms.net.graphql.ActiveEntitlementResponseImpl;
import com.oculus.ocms.net.graphql.AndroidBinaryAssets;
import com.oculus.ocms.net.graphql.AndroidBinaryAssetsImpl;
import com.oculus.ocms.net.graphql.AndroidBinaryWithAssetsImpl;
import com.oculus.ocms.net.graphql.ApplicationIamges;
import com.oculus.ocms.net.graphql.ApplicationIamgesImpl;
import com.oculus.ocms.net.graphql.AssetFileCombinedImpl;
import com.oculus.ocms.net.graphql.AssetFileRequiredFieldsImpl;
import com.oculus.ocms.net_nodi.GraphQLMethodNoDI;
import java.util.ArrayList;
import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C00A;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C09331uj;
import kotlin.C0Qr;
import kotlin.C1Tx;
import kotlin.C1hX;
import kotlin.C1jx;
import kotlin.C1uk;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONObject;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u0000 \n2\u00020\u0001:\u0001\nB\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0011\u0010\u0007\u001a\u00020\bH\u0096@ø\u0001\u0000¢\u0006\u0002\u0010\tR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u000b"}, d2 = {"Lcom/oculus/ocms/entitlements/channels/OculusStoreChannelWorker;", "Landroidx/work/CoroutineWorker;", "context", "Landroid/content/Context;", "params", "Landroidx/work/WorkerParameters;", "(Landroid/content/Context;Landroidx/work/WorkerParameters;)V", "doWork", "Landroidx/work/ListenableWorker$Result;", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.channels.channels"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class OculusStoreChannelWorker extends CoroutineWorker {

    @NotNull
    public static final String TAG = "OculusStoreChannelWorker";

    @NotNull
    public final Context context;

    @NotNull
    public final WorkerParameters params;

    @Override // androidx.work.CoroutineWorker
    @Nullable
    public final Object A04(@NotNull InterfaceC03290bb<? super C1jx> interfaceC03290bb) throws NoSuchMethodException, NumberFormatException, SecurityException {
        String str;
        Object obj;
        Object obj2;
        boolean zOptBoolean;
        Object obj3;
        ImmutableList immutableListA0D;
        long j;
        String strOptString;
        String strOptString2;
        String strOptString3;
        String strOptString4;
        String strOptString5;
        String strOptString6;
        String strOptString7;
        ImmutableList immutableListA0D2;
        Object obj4;
        Context context = this.context;
        C03900dT.A01(0, context);
        if (!AppConfig.A02(AppConfig.CONFIG_USE_ENTITLEMENT_CHANNEL_MANAGER, new AppConfig$entitlementChannelSystemEnabled$1(context))) {
            C0Qr.A0D(TAG, "Library v2 is not enabled. Exiting");
            return new C1uk();
        }
        Object obj5 = this.params.A01.A00.get("channel");
        if (!(obj5 instanceof String) || (str = (String) obj5) == null) {
            str = "OCULUS_STORE";
        }
        EntitlementOrigin entitlementOriginValueOf = EntitlementOrigin.valueOf(str);
        Context context2 = this.context;
        C03900dT.A01(0, context2);
        C03900dT.A01(1, entitlementOriginValueOf);
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        int iA3D = (int) C08530qc.A0K(context2, AnonymousClass123.A6A).A3D(C1hX.A04, MC.oculus_library.entitlement_refresh_max_count_per_page);
        String strA0H = null;
        do {
            Object objA01 = GraphQLMethodNoDI.INSTANCE.A01(context2, Integer.valueOf(iA3D), strA0H);
            if (objA01 == null) {
                break;
            }
            C1Tx c1Tx = (C1Tx) objA01;
            Object obj6 = (ActiveEntitlementResponse.Entitlements) c1Tx.A0C(ActiveEntitlementResponseImpl.Entitlements.class, "entitlements");
            if (obj6 != null && (obj3 = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements) ((C1Tx) obj6).A0C(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.class, "active_android_entitlements")) != null && (immutableListA0D = ((C1Tx) obj3).A0D(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.class, "edges")) != null) {
                Iterator it = immutableListA0D.iterator();
                while (it.hasNext()) {
                    try {
                        Object obj7 = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node) ((C1Tx) ((ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges) it.next())).A0C(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.class, "node");
                        C03900dT.A06(obj7);
                        C1Tx c1Tx2 = (C1Tx) obj7;
                        Object obj8 = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item) c1Tx2.A0C(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.class, "item");
                        C03900dT.A06(obj8);
                        String strA0o = C08530qc.A0o(C00A.A06(C1Tx.A07(c1Tx2, "id"), new String[]{":"}), 0);
                        C1Tx c1Tx3 = (C1Tx) obj8;
                        if (c1Tx3.mRawModel.optString("__typename").hashCode() == -1072845520) {
                            ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication inlineApplication = C1Tx.A00(c1Tx3) != -1072845520 ? null : new ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication(c1Tx3.mRawModel);
                            C03900dT.A06(inlineApplication);
                            if (inlineApplication.A0C(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.LatestSupportedBinary.class, "latest_supported_binary") != null) {
                                ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication inlineApplication2 = C1Tx.A00(c1Tx3) != -1072845520 ? null : new ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication(c1Tx3.mRawModel);
                                C03900dT.A06(inlineApplication2);
                                Object obj9 = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.LatestSupportedBinary) inlineApplication2.A0C(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.LatestSupportedBinary.class, "latest_supported_binary");
                                C03900dT.A06(obj9);
                                if (C1Tx.A00((C1Tx) obj9) == -717910224) {
                                    ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication inlineApplication3 = C1Tx.A00(c1Tx3) != -1072845520 ? null : new ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication(c1Tx3.mRawModel);
                                    C03900dT.A06(inlineApplication3);
                                    Object obj10 = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.LatestSupportedBinary) inlineApplication3.A0C(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.LatestSupportedBinary.class, "latest_supported_binary");
                                    C03900dT.A06(obj10);
                                    C1Tx c1Tx4 = (C1Tx) obj10;
                                    AndroidBinaryWithAssetsImpl androidBinaryWithAssetsImpl = C1Tx.A00(c1Tx4) != -717910224 ? null : new AndroidBinaryWithAssetsImpl(c1Tx4.mRawModel);
                                    C03900dT.A06(androidBinaryWithAssetsImpl);
                                    String strA07 = C1Tx.A07(inlineApplication3, "package_name");
                                    long j2 = Long.parseLong(C1Tx.A07(C1Tx.A04(androidBinaryWithAssetsImpl), "size"));
                                    Object objA02 = C1Tx.A02(androidBinaryWithAssetsImpl);
                                    if (objA02 == null || (immutableListA0D2 = ((C1Tx) objA02).A0D(AndroidBinaryAssetsImpl.AssetFiles.Edges.class, "edges")) == null) {
                                        j = j2;
                                    } else {
                                        Iterator it2 = immutableListA0D2.iterator();
                                        j = j2;
                                        while (it2.hasNext()) {
                                            Object obj11 = (AndroidBinaryAssets.AssetFiles.Edges) it2.next();
                                            if (obj11 != null && (obj4 = (AndroidBinaryAssets.AssetFiles.Edges.Node) ((C1Tx) obj11).A0C(AndroidBinaryAssetsImpl.AssetFiles.Edges.Node.class, "node")) != null) {
                                                AssetFileCombinedImpl assetFileCombinedImpl = new AssetFileCombinedImpl(((C1Tx) obj4).mRawModel);
                                                if (new AssetFileRequiredFieldsImpl(assetFileCombinedImpl.mRawModel).mRawModel.optBoolean(LocalAssetDatabaseConstants.COLUMN_IS_REQUIRED)) {
                                                    String strA0H2 = C1Tx.A06(assetFileCombinedImpl).A0H("size");
                                                    j += strA0H2 != null ? Long.parseLong(strA0H2) : 0L;
                                                }
                                            }
                                        }
                                    }
                                    c1Tx3.A0H("id");
                                    c1Tx3.A0H("display_name");
                                    C1Tx.A04(androidBinaryWithAssetsImpl).A0H("package_name");
                                    ArrayList arrayListA0j2 = AnonymousClass000.A0j();
                                    ImmutableList immutableListA0D3 = inlineApplication3.A0D(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.SupportedInputDevicesList.class, "supported_input_devices_list");
                                    C03900dT.A03(immutableListA0D3);
                                    Iterator it3 = immutableListA0D3.iterator();
                                    while (it3.hasNext()) {
                                        C1Tx.A09(arrayListA0j2, it3);
                                    }
                                    ApplicationIamgesImpl applicationIamgesImpl = new ApplicationIamgesImpl(inlineApplication3.mRawModel);
                                    boolean zA0B = C1Tx.A0A(inlineApplication3, "cloud_backup_enabled") ? C1Tx.A0B(inlineApplication3, "cloud_backup_enabled") : false;
                                    String strA072 = C1Tx.A07(c1Tx3, "id");
                                    String strA0H3 = c1Tx3.A0H("display_name");
                                    int iOptInt = C1Tx.A0A(C1Tx.A04(androidBinaryWithAssetsImpl), LocalAppDatabaseConstants.COLUMN_VERSION_CODE) ? C1Tx.A04(androidBinaryWithAssetsImpl).mRawModel.optInt(LocalAppDatabaseConstants.COLUMN_VERSION_CODE) : 0;
                                    String strA0H4 = C1Tx.A03(androidBinaryWithAssetsImpl).A0H("version");
                                    int iOptInt2 = C1Tx.A0A(C1Tx.A03(androidBinaryWithAssetsImpl), "target_android_sdk_version") ? C1Tx.A03(androidBinaryWithAssetsImpl).mRawModel.optInt("target_android_sdk_version") : 0;
                                    ImmutableList<String> immutableListA0F = C1Tx.A03(androidBinaryWithAssetsImpl).A0F("permissions");
                                    boolean zA0B2 = C1Tx.A0A(C1Tx.A03(androidBinaryWithAssetsImpl), "can_use_external_storage") ? C1Tx.A0B(C1Tx.A03(androidBinaryWithAssetsImpl), "can_use_external_storage") : false;
                                    String strA073 = C1Tx.A07(c1Tx2, "signed_token");
                                    GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum = (GraphQLEntitlementGrantReasonEnum) c1Tx2.A0G(GraphQLEntitlementGrantReasonEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "grant_reason");
                                    if (graphQLEntitlementGrantReasonEnum == null) {
                                        graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    Long lValueOf = C1Tx.A0A(c1Tx2, "grant_time") ? Long.valueOf(c1Tx2.mRawModel.optLong("grant_time")) : null;
                                    Long lValueOf2 = C1Tx.A0A(c1Tx2, "expiration_time") ? Long.valueOf(c1Tx2.mRawModel.optLong("expiration_time")) : null;
                                    GraphQLComfortRatingEnum graphQLComfortRatingEnum = (GraphQLComfortRatingEnum) inlineApplication3.A0G(GraphQLComfortRatingEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "comfort_rating");
                                    GraphQLApplicationCategoryEnum graphQLApplicationCategoryEnum = (GraphQLApplicationCategoryEnum) inlineApplication3.A0G(GraphQLApplicationCategoryEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "category");
                                    if (graphQLApplicationCategoryEnum == null) {
                                        graphQLApplicationCategoryEnum = GraphQLApplicationCategoryEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    long jOptLong = C1Tx.A0A(c1Tx2, "last_used") ? c1Tx2.mRawModel.optLong("last_used") : 0L;
                                    ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.Grouping grouping = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.Grouping) inlineApplication3.A0C(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.Grouping.class, "grouping");
                                    String strA08 = grouping != null ? C1Tx.A08("id", grouping) : null;
                                    ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.Organization organization = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.Organization) inlineApplication3.A0C(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.Organization.class, "organization");
                                    String strA082 = organization != null ? C1Tx.A08("id", organization) : null;
                                    Object obj12 = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.Grouping) inlineApplication3.A0C(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.Grouping.class, "grouping");
                                    boolean zOptBoolean2 = obj12 != null ? ((C1Tx) obj12).mRawModel.optBoolean("cloud_file_is_enabled") : false;
                                    Object obj13 = (ApplicationIamges.CoverSquareImage) applicationIamgesImpl.A0C(ApplicationIamgesImpl.CoverSquareImage.class, "cover_square_image");
                                    if (obj13 != null) {
                                        JSONObject jSONObject = ((C1Tx) obj13).mRawModel;
                                        strOptString = jSONObject.isNull("uri") ? null : jSONObject.optString("uri");
                                    } else {
                                        strOptString = null;
                                    }
                                    Object obj14 = (ApplicationIamges.CoverLandscapeImage) applicationIamgesImpl.A0C(ApplicationIamgesImpl.CoverLandscapeImage.class, "cover_landscape_image");
                                    if (obj14 != null) {
                                        JSONObject jSONObject2 = ((C1Tx) obj14).mRawModel;
                                        strOptString2 = jSONObject2.isNull("uri") ? null : jSONObject2.optString("uri");
                                    } else {
                                        strOptString2 = null;
                                    }
                                    Object obj15 = (ApplicationIamges.SmallLandscapeImage) applicationIamgesImpl.A0C(ApplicationIamgesImpl.SmallLandscapeImage.class, "small_landscape_image");
                                    if (obj15 != null) {
                                        JSONObject jSONObject3 = ((C1Tx) obj15).mRawModel;
                                        strOptString3 = jSONObject3.isNull("uri") ? null : jSONObject3.optString("uri");
                                    } else {
                                        strOptString3 = null;
                                    }
                                    Object obj16 = (ApplicationIamges.MediumLandscapeImage) applicationIamgesImpl.A0C(ApplicationIamgesImpl.MediumLandscapeImage.class, "medium_landscape_image");
                                    if (obj16 != null) {
                                        JSONObject jSONObject4 = ((C1Tx) obj16).mRawModel;
                                        strOptString4 = jSONObject4.isNull("uri") ? null : jSONObject4.optString("uri");
                                    } else {
                                        strOptString4 = null;
                                    }
                                    Object obj17 = (ApplicationIamges.Thumbnail) applicationIamgesImpl.A0C(ApplicationIamgesImpl.Thumbnail.class, "thumbnail");
                                    if (obj17 != null) {
                                        JSONObject jSONObject5 = ((C1Tx) obj17).mRawModel;
                                        strOptString5 = jSONObject5.isNull("uri") ? null : jSONObject5.optString("uri");
                                    } else {
                                        strOptString5 = null;
                                    }
                                    Object obj18 = (ApplicationIamges.Thumbnail) applicationIamgesImpl.A0C(ApplicationIamgesImpl.Thumbnail.class, "thumbnail");
                                    if (obj18 != null) {
                                        JSONObject jSONObject6 = ((C1Tx) obj18).mRawModel;
                                        strOptString6 = jSONObject6.isNull("uri") ? null : jSONObject6.optString("uri");
                                    } else {
                                        strOptString6 = null;
                                    }
                                    Object obj19 = (ApplicationIamges.LogoTransparentImage) applicationIamgesImpl.A0C(ApplicationIamgesImpl.LogoTransparentImage.class, "logo_transparent_image");
                                    if (obj19 != null) {
                                        JSONObject jSONObject7 = ((C1Tx) obj19).mRawModel;
                                        strOptString7 = jSONObject7.isNull("uri") ? null : jSONObject7.optString("uri");
                                    } else {
                                        strOptString7 = null;
                                    }
                                    GraphQLHeadTrackingMode graphQLHeadTrackingMode = (GraphQLHeadTrackingMode) C1Tx.A03(androidBinaryWithAssetsImpl).A0G(GraphQLHeadTrackingMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "head_tracking");
                                    if (graphQLHeadTrackingMode == null) {
                                        graphQLHeadTrackingMode = GraphQLHeadTrackingMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    String strA0H5 = inlineApplication3.A0H("app_viewer_id");
                                    GraphQLMicrophoneUsageEnum graphQLMicrophoneUsageEnum = (GraphQLMicrophoneUsageEnum) inlineApplication3.A0G(GraphQLMicrophoneUsageEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "microphone_usage");
                                    if (graphQLMicrophoneUsageEnum == null) {
                                        graphQLMicrophoneUsageEnum = GraphQLMicrophoneUsageEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    Integer numValueOf = C1Tx.A0A(inlineApplication3, "min_recommended_version_code") ? Integer.valueOf(inlineApplication3.mRawModel.optInt("min_recommended_version_code")) : null;
                                    Integer numValueOf2 = C1Tx.A0A(inlineApplication3, "min_required_version_code") ? Integer.valueOf(inlineApplication3.mRawModel.optInt("min_required_version_code")) : null;
                                    ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.IsDemoOf isDemoOf = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.IsDemoOf) inlineApplication3.A0C(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.IsDemoOf.class, "is_demo_of");
                                    String strA083 = isDemoOf != null ? C1Tx.A08("id", isDemoOf) : null;
                                    GraphQLApplicationPlatformEnum graphQLApplicationPlatformEnum = (GraphQLApplicationPlatformEnum) inlineApplication3.A0G(GraphQLApplicationPlatformEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "platform");
                                    if (graphQLApplicationPlatformEnum == null) {
                                        graphQLApplicationPlatformEnum = GraphQLApplicationPlatformEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    ImmutableList immutableListA0E = inlineApplication3.A0E(GraphQLOCApplicationShareCapability.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "share_capabilities");
                                    ImmutableList immutableListA0E2 = inlineApplication3.A0E(GraphQLSupportedPlayerModeEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "supported_player_modes");
                                    GraphQLInternetConnectionEnum graphQLInternetConnectionEnum = (GraphQLInternetConnectionEnum) inlineApplication3.A0G(GraphQLInternetConnectionEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "internet_connection");
                                    if (graphQLInternetConnectionEnum == null) {
                                        graphQLInternetConnectionEnum = GraphQLInternetConnectionEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    boolean zA0B3 = C1Tx.A0A(inlineApplication3, "is_concept") ? C1Tx.A0B(inlineApplication3, "is_concept") : false;
                                    boolean zA0B4 = C1Tx.A0A(inlineApplication3, "is_pwa") ? C1Tx.A0B(inlineApplication3, "is_pwa") : false;
                                    boolean zA0B5 = C1Tx.A0A(inlineApplication3, "is_tv_app") ? C1Tx.A0B(inlineApplication3, "is_tv_app") : false;
                                    boolean zA0B6 = C1Tx.A0A(inlineApplication3, "is_test") ? C1Tx.A0B(inlineApplication3, "is_test") : false;
                                    GraphQLSystemUIAsOverlayMode graphQLSystemUIAsOverlayMode = (GraphQLSystemUIAsOverlayMode) inlineApplication3.A0G(GraphQLSystemUIAsOverlayMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "system_ui_as_overlay_mode");
                                    if (graphQLSystemUIAsOverlayMode == null) {
                                        graphQLSystemUIAsOverlayMode = GraphQLSystemUIAsOverlayMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    GraphQLReleaseChannelAutomaticUpdatesMode graphQLReleaseChannelAutomaticUpdatesMode = (GraphQLReleaseChannelAutomaticUpdatesMode) inlineApplication3.A0G(GraphQLReleaseChannelAutomaticUpdatesMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "auto_update_mode");
                                    if (graphQLReleaseChannelAutomaticUpdatesMode == null) {
                                        graphQLReleaseChannelAutomaticUpdatesMode = GraphQLReleaseChannelAutomaticUpdatesMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    boolean zA0B7 = C1Tx.A0A(inlineApplication3, "is_duc_non_compliant") ? C1Tx.A0B(inlineApplication3, "is_duc_non_compliant") : false;
                                    ImmutableList<String> immutableListA0F2 = inlineApplication3.A0F("can_access_feature_keys");
                                    ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.EnvironmentSource environmentSource = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.EnvironmentSource) inlineApplication3.A0C(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.EnvironmentSource.class, "environment_source");
                                    String strA084 = environmentSource != null ? C1Tx.A08("id", environmentSource) : null;
                                    ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.EnvironmentSource environmentSource2 = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.EnvironmentSource) inlineApplication3.A0C(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.Edges.Node.Item.InlineApplication.EnvironmentSource.class, "environment_source");
                                    String strA085 = environmentSource2 != null ? C1Tx.A08("display_name", environmentSource2) : null;
                                    GraphQLApp2DMode graphQLApp2DMode = (GraphQLApp2DMode) inlineApplication3.A0G(GraphQLApp2DMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "app_2d_mode");
                                    if (graphQLApp2DMode == null) {
                                        graphQLApp2DMode = GraphQLApp2DMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    ImmutableList immutableListA0E3 = inlineApplication3.A0E(GraphQLApplicationInteractionModeEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "user_interaction_modes");
                                    boolean zA0B8 = C1Tx.A0A(inlineApplication3, "is_launch_restricted") ? C1Tx.A0B(inlineApplication3, "is_launch_restricted") : false;
                                    Integer numValueOf3 = C1Tx.A0A(inlineApplication3, "max_group_launch_capacity") ? Integer.valueOf(inlineApplication3.mRawModel.optInt("max_group_launch_capacity")) : null;
                                    GraphQLXOCOCAppReportMethod graphQLXOCOCAppReportMethod = (GraphQLXOCOCAppReportMethod) inlineApplication3.A0G(GraphQLXOCOCAppReportMethod.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, "report_method");
                                    if (graphQLXOCOCAppReportMethod == null) {
                                        graphQLXOCOCAppReportMethod = GraphQLXOCOCAppReportMethod.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                    }
                                    EntitlementUpdateInfo entitlementUpdateInfoA00 = OculusStoreChannelUtils.A00(androidBinaryWithAssetsImpl, strA07);
                                    AppManagementOperation appManagementOperation = AppManagementOperation.NONE;
                                    C03900dT.A03(immutableListA0F);
                                    C03900dT.A05(graphQLEntitlementGrantReasonEnum);
                                    C03900dT.A03(immutableListA0E);
                                    C03900dT.A03(immutableListA0E2);
                                    C03900dT.A05(graphQLSystemUIAsOverlayMode);
                                    C03900dT.A05(graphQLReleaseChannelAutomaticUpdatesMode);
                                    C03900dT.A03(immutableListA0F2);
                                    C03900dT.A05(graphQLApp2DMode);
                                    C03900dT.A03(immutableListA0E3);
                                    C03900dT.A05(graphQLXOCOCAppReportMethod);
                                    arrayListA0j.add(new OculusEntitlement(graphQLApp2DMode, graphQLApplicationCategoryEnum, graphQLApplicationPlatformEnum, graphQLComfortRatingEnum, graphQLEntitlementGrantReasonEnum, graphQLHeadTrackingMode, graphQLInternetConnectionEnum, graphQLMicrophoneUsageEnum, graphQLReleaseChannelAutomaticUpdatesMode, graphQLSystemUIAsOverlayMode, graphQLXOCOCAppReportMethod, appManagementOperation, entitlementUpdateInfoA00, entitlementOriginValueOf, numValueOf, numValueOf2, numValueOf3, lValueOf, lValueOf2, strA0o, strA072, strA07, strA0H3, strA0H4, strA073, strA08, strA082, strOptString, strOptString2, strOptString3, strOptString4, strOptString5, strOptString6, strOptString7, strA0H5, strA083, strA084, strA085, immutableListA0F, arrayListA0j2, immutableListA0E, immutableListA0E2, immutableListA0F2, immutableListA0E3, iOptInt, iOptInt2, jOptLong, 0L, j2, j, 0L, 0L, zA0B2, zOptBoolean2, zA0B3, zA0B4, zA0B5, zA0B6, zA0B7, zA0B8, zA0B));
                                }
                            }
                        }
                    } catch (NullPointerException e) {
                        C0Qr.A0H(OculusStoreChannelUtils.TAG, "Ignoring invalid entitlement.", e);
                    }
                }
            }
            Object obj20 = (ActiveEntitlementResponse.Entitlements) c1Tx.A0C(ActiveEntitlementResponseImpl.Entitlements.class, "entitlements");
            if (obj20 != null && (obj = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements) ((C1Tx) obj20).A0C(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.class, "active_android_entitlements")) != null && (obj2 = (ActiveEntitlementResponse.Entitlements.ActiveAndroidEntitlements.PageInfo) ((C1Tx) obj).A0C(ActiveEntitlementResponseImpl.Entitlements.ActiveAndroidEntitlements.PageInfo.class, "page_info")) != null) {
                C1Tx c1Tx5 = (C1Tx) obj2;
                zOptBoolean = c1Tx5.mRawModel.optBoolean("has_next_page");
                strA0H = c1Tx5.A0H("end_cursor");
                if (strA0H == null) {
                    break;
                }
            } else {
                break;
            }
        } while (zOptBoolean);
        return new C09331uj();
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OculusStoreChannelWorker(@NotNull Context context, @NotNull WorkerParameters workerParameters) {
        super(context, workerParameters);
        C08520qb.A1F(context, workerParameters);
        this.context = context;
        this.params = workerParameters;
    }
}
