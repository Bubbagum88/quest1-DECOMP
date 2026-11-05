package com.oculus.ocms.entitlements.repository;

import android.content.Context;
import android.database.Cursor;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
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
import com.oculus.headlesshorizon.notifications.receivers.NotificationReceiver;
import com.oculus.library.utils.AppAutoUpdateConverter;
import com.oculus.ocms.entitlements.channels.EntitlementChannel;
import com.oculus.ocms.entitlements.channels.OculusEntitlementChannel;
import com.oculus.ocms.entitlements.channels.OculusStoreEntitlementChannel;
import com.oculus.ocms.entitlements.data.entitlement.AppManagementOperation;
import com.oculus.ocms.entitlements.data.entitlement.Entitlement;
import com.oculus.ocms.entitlements.data.entitlement.EntitlementUpdateInfo;
import com.oculus.ocms.entitlements.data.entitlement.InputDevice;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlement;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDao;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDao_Impl;
import com.oculus.ocms.entitlements.data.localapp.LocalAppDatabaseConstants;
import com.oculus.ocms.entitlements.policies.EntitlementOrigin;
import com.oculus.platform.UserAgentBuilder;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass295;
import kotlin.C002303d;
import kotlin.C003303x;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C1lS;
import kotlin.C23n;
import kotlin.Deprecated;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Deprecated(message = "Use com.oculus.ocms.entitlements.init.EntitlementManager for connecting to Entitlements DB. Use com.oculus.ocms.entitlements.init.ChannelManager for network calls")
@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u000b\b\u0007\u0018\u0000 \u001c2\u00020\u0001:\u0001\u001cB\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u000e0\rJ\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00100\rJ\u0014\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\u00120\r2\u0006\u0010\u0013\u001a\u00020\u000eJ\u0010\u0010\u0014\u001a\u0004\u0018\u00010\u000e2\u0006\u0010\u0015\u001a\u00020\u0005J\u0010\u0010\u0016\u001a\u0004\u0018\u00010\u000e2\u0006\u0010\u0017\u001a\u00020\u0005J\u0010\u0010\u0018\u001a\u0004\u0018\u00010\u00102\u0006\u0010\u0015\u001a\u00020\u0005J\u0010\u0010\u0019\u001a\u0004\u0018\u00010\u00102\u0006\u0010\u0017\u001a\u00020\u0005J\u0017\u0010\u001a\u001a\b\u0012\u0004\u0012\u00020\u000e0\rH\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\u001bR*\u0010\u0007\u001a\u001e\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\n0\bj\u000e\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\n`\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001d"}, d2 = {"Lcom/oculus/ocms/entitlements/repository/EntitlementChannelManager;", "", "context", "Landroid/content/Context;", "userId", "", "(Landroid/content/Context;Ljava/lang/String;)V", "channels", "Ljava/util/LinkedHashMap;", "Lcom/oculus/ocms/entitlements/policies/EntitlementOrigin;", "Lcom/oculus/ocms/entitlements/channels/EntitlementChannel;", "Lkotlin/collections/LinkedHashMap;", "getAllEntitlements", "", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "getAllEntitlementsWithAssets", "Lcom/oculus/ocms/entitlements/data/entitlement/EntitlementWithAssets;", "getAssetsForEntitlement", "Lcom/oculus/ocms/entitlements/data/entitlement/AssetInfo;", "entitlement", "getEntitlementById", "id", "getEntitlementByPackageName", "packageName", "getEntitlementWithAssetsById", "getEntitlementWithAssetsByPackageName", "refreshEntitlements", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.repository.repository"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class EntitlementChannelManager {
    public static EntitlementChannelManager entitlementChannelManagerInstance;

    @NotNull
    public final LinkedHashMap<EntitlementOrigin, EntitlementChannel> channels;

    @NotNull
    public final Context context;

    /* JADX WARN: Removed duplicated region for block: B:15:0x0058  */
    /* JADX WARN: Removed duplicated region for block: B:262:0x071c  */
    /* JADX WARN: Removed duplicated region for block: B:263:0x0720  */
    /* JADX WARN: Removed duplicated region for block: B:264:0x0724  */
    /* JADX WARN: Removed duplicated region for block: B:265:0x0728  */
    /* JADX WARN: Removed duplicated region for block: B:266:0x072c  */
    /* JADX WARN: Removed duplicated region for block: B:267:0x0730  */
    /* JADX WARN: Removed duplicated region for block: B:268:0x0734  */
    /* JADX WARN: Removed duplicated region for block: B:322:0x0890  */
    /* JADX WARN: Removed duplicated region for block: B:326:0x089c A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:92:0x02a4  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x02be  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:319:0x0877 -> B:12:0x0047). Please report as a decompilation issue!!! */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A01(@org.jetbrains.annotations.NotNull kotlin.InterfaceC03290bb<? super java.util.List<? extends com.oculus.ocms.entitlements.data.entitlement.Entitlement>> r106) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 2217
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.entitlements.repository.EntitlementChannelManager.A01(X.0bb):java.lang.Object");
    }

    public EntitlementChannelManager(@NotNull Context context) {
        this.context = context;
        LinkedHashMap<EntitlementOrigin, EntitlementChannel> linkedHashMapA0r = C08540qd.A0r();
        this.channels = linkedHashMapA0r;
        Collection<EntitlementChannel> collectionValues = linkedHashMapA0r.values();
        C03900dT.A03(collectionValues);
        for (EntitlementChannel entitlementChannel : collectionValues) {
            if (entitlementChannel instanceof OculusEntitlementChannel) {
                ((OculusEntitlementChannel) entitlementChannel).entitlementDb.A08();
            }
        }
        this.channels.clear();
        this.channels.put(EntitlementOrigin.OCULUS_STORE, new OculusStoreEntitlementChannel(this.context));
    }

    @Nullable
    public final Entitlement A00(@NotNull String str) {
        OculusEntitlement oculusEntitlement;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum;
        GraphQLComfortRatingEnum graphQLComfortRatingEnum;
        GraphQLApplicationCategoryEnum graphQLApplicationCategoryEnum;
        GraphQLHeadTrackingMode graphQLHeadTrackingMode;
        GraphQLMicrophoneUsageEnum graphQLMicrophoneUsageEnum;
        GraphQLApplicationPlatformEnum graphQLApplicationPlatformEnum;
        GraphQLInternetConnectionEnum graphQLInternetConnectionEnum;
        GraphQLSystemUIAsOverlayMode graphQLSystemUIAsOverlayMode;
        GraphQLReleaseChannelAutomaticUpdatesMode graphQLReleaseChannelAutomaticUpdatesMode;
        GraphQLApp2DMode graphQLApp2DMode;
        GraphQLXOCOCAppReportMethod graphQLXOCOCAppReportMethod;
        EntitlementOrigin entitlementOrigin;
        AppManagementOperation appManagementOperation;
        EntitlementUpdateInfo entitlementUpdateInfo;
        Collection<EntitlementChannel> collectionValues = this.channels.values();
        C03900dT.A03(collectionValues);
        Iterator<T> it = collectionValues.iterator();
        while (it.hasNext()) {
            OculusEntitlementChannel oculusEntitlementChannel = (OculusEntitlementChannel) ((EntitlementChannel) it.next());
            OculusEntitlementDao oculusEntitlementDaoA0E = oculusEntitlementChannel.entitlementDb.A0E();
            String str2 = oculusEntitlementChannel.userId;
            OculusEntitlementDao_Impl oculusEntitlementDao_Impl = (OculusEntitlementDao_Impl) oculusEntitlementDaoA0E;
            C23n c23nA00 = C23n.A00("SELECT * FROM oculus_entitlement WHERE user_id = ? AND package_name = ? LIMIT 1", 2);
            if (str2 == null) {
                c23nA00.A1J(1);
            } else {
                c23nA00.A1K(1, str2);
            }
            c23nA00.A1K(2, str);
            oculusEntitlementDao_Impl.__db.A06();
            Cursor cursorA00 = AnonymousClass295.A00(oculusEntitlementDao_Impl.__db, c23nA00);
            try {
                int iA00 = C1lS.A00(cursorA00, "entitlement_hash");
                int iA002 = C1lS.A00(cursorA00, "input_devices");
                int iA003 = C1lS.A00(cursorA00, "grant_reason");
                int iA004 = C1lS.A00(cursorA00, "grant_time_ms");
                int iA005 = C1lS.A00(cursorA00, "grant_expiration_ms");
                int iA006 = C1lS.A00(cursorA00, "comfort_rating");
                int iA007 = C1lS.A00(cursorA00, "category");
                int iA008 = C1lS.A00(cursorA00, "recent_activity_secs");
                int iA009 = C1lS.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_TOTAL_ACTIVITY_SECS);
                int iA0010 = C1lS.A00(cursorA00, NotificationReceiver.CUSTOM_DATA_APP_GROUP_ID);
                int iA0011 = C1lS.A00(cursorA00, "app_org_id");
                int iA0012 = C1lS.A00(cursorA00, "is_cloud_stg_enabled");
                int iA0013 = C1lS.A00(cursorA00, "cover_square_uri");
                int iA0014 = C1lS.A00(cursorA00, "cover_landscape_uri");
                int iA0015 = C1lS.A00(cursorA00, "small_landscape_uri");
                int iA0016 = C1lS.A00(cursorA00, "medium_landscape_uri");
                int iA0017 = C1lS.A00(cursorA00, "thumbnail_uri");
                int iA0018 = C1lS.A00(cursorA00, "hero_uri");
                int iA0019 = C1lS.A00(cursorA00, "logo_transparent_uri");
                int iA0020 = C1lS.A00(cursorA00, "head_tracking");
                int iA0021 = C1lS.A00(cursorA00, "app_scoped_user_id");
                int iA0022 = C1lS.A00(cursorA00, "mic_usage");
                int iA0023 = C1lS.A00(cursorA00, "min_rec_ver_code");
                int iA0024 = C1lS.A00(cursorA00, "min_req_ver_code");
                int iA0025 = C1lS.A00(cursorA00, "is_demo_of");
                int iA0026 = C1lS.A00(cursorA00, "platform");
                int iA0027 = C1lS.A00(cursorA00, "share_capabilities");
                int iA0028 = C1lS.A00(cursorA00, "player_modes");
                int iA0029 = C1lS.A00(cursorA00, "internet_connection");
                int iA0030 = C1lS.A00(cursorA00, "is_concept");
                int iA0031 = C1lS.A00(cursorA00, "is_pwa");
                int iA0032 = C1lS.A00(cursorA00, "is_tv_app");
                int iA0033 = C1lS.A00(cursorA00, "is_test");
                int iA0034 = C1lS.A00(cursorA00, "sys_ui_as_overlay_mode");
                int iA0035 = C1lS.A00(cursorA00, "auto_update_mode");
                int iA0036 = C1lS.A00(cursorA00, "is_duc_non_compliant");
                int iA0037 = C1lS.A00(cursorA00, "can_access_feature_keys");
                int iA0038 = C1lS.A00(cursorA00, "env_source_id");
                int iA0039 = C1lS.A00(cursorA00, "env_source_name");
                int iA0040 = C1lS.A00(cursorA00, "app_2d_mode");
                int iA0041 = C1lS.A00(cursorA00, "interaction_modes");
                int iA0042 = C1lS.A00(cursorA00, "is_launch_restricted");
                int iA0043 = C1lS.A00(cursorA00, "max_group_launch_cap");
                int iA0044 = C1lS.A00(cursorA00, "apk_size_bytes");
                int iA0045 = C1lS.A00(cursorA00, InstallerAnalytics.Extras.TOTAL_DOWNLOAD_SIZE);
                int iA0046 = C1lS.A00(cursorA00, "report_method");
                int iA0047 = C1lS.A00(cursorA00, "last_updated");
                int iA0048 = C1lS.A00(cursorA00, "app_binary_last_updated");
                int iA0049 = C1lS.A00(cursorA00, "cloud_backup_enabled");
                int iA0050 = C1lS.A00(cursorA00, "record_id");
                int iA0051 = C1lS.A00(cursorA00, "user_id");
                int iA0052 = C1lS.A00(cursorA00, "entitlement_id");
                int iA0053 = C1lS.A00(cursorA00, "package_name");
                int iA0054 = C1lS.A00(cursorA00, "entitlement_origin");
                int iA0055 = C1lS.A00(cursorA00, "display_name");
                int iA0056 = C1lS.A00(cursorA00, "latest_version_code");
                int iA0057 = C1lS.A00(cursorA00, "latest_version_name");
                int iA0058 = C1lS.A00(cursorA00, "latest_target_sdk_version");
                int iA0059 = C1lS.A00(cursorA00, "latest_permissions");
                int iA0060 = C1lS.A00(cursorA00, "is_installable_on_external_storage");
                int iA0061 = C1lS.A00(cursorA00, "app_management_operation");
                int iA0062 = C1lS.A00(cursorA00, "latest_binary_id");
                int iA0063 = C1lS.A00(cursorA00, "latest_binary_uri");
                int iA0064 = C1lS.A00(cursorA00, "latest_binary_package_name");
                int iA0065 = C1lS.A00(cursorA00, "latest_binary_file_name");
                int iA0066 = C1lS.A00(cursorA00, "latest_binary_apk_cert_signature");
                int iA0067 = C1lS.A00(cursorA00, "latest_binary_checksum_hash");
                if (cursorA00.moveToFirst()) {
                    String string = cursorA00.isNull(iA00) ? null : cursorA00.getString(iA00);
                    String string2 = cursorA00.isNull(iA002) ? null : cursorA00.getString(iA002);
                    C03900dT.A01(0, string2);
                    List listA0t = C08520qb.A0t(new C002303d<ArrayList<InputDevice>>() { // from class: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDataConverter$toInputDeviceList$listType$1
                    }, string2);
                    String string3 = cursorA00.getString(iA003);
                    if (string3 == null) {
                        graphQLEntitlementGrantReasonEnum = null;
                    } else {
                        switch (string3.hashCode()) {
                            case -2130433262:
                                if (!string3.equals("INTERN")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.INTERN;
                                break;
                            case -2104476280:
                                if (!string3.equals("RELEASE_CHANNEL_OFFER")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.RELEASE_CHANNEL_OFFER;
                                break;
                            case -1672609140:
                                if (!string3.equals("F2P_IAP_MIGRATION")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.F2P_IAP_MIGRATION;
                                break;
                            case -1589053526:
                                if (!string3.equals("DEVELOPER")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.DEVELOPER;
                                break;
                            case -1373949652:
                                if (!string3.equals("ADMIN_OFFER")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.ADMIN_OFFER;
                                break;
                            case -1272700622:
                                if (!string3.equals("ADDITIONAL_ENTITLEMENT_GRANT")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.ADDITIONAL_ENTITLEMENT_GRANT;
                                break;
                            case -1247430447:
                                if (!string3.equals("SAMSUNG_IMEI_PROMOTION")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.SAMSUNG_IMEI_PROMOTION;
                                break;
                            case -1131107320:
                                if (!string3.equals("EXTENSION_CONSUMED")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.EXTENSION_CONSUMED;
                                break;
                            case -776996390:
                                if (!string3.equals("RELEASE_CHANNEL_PERMANENT")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.RELEASE_CHANNEL_PERMANENT;
                                break;
                            case -664763378:
                                if (!string3.equals("STORE_WIDE_OFFER")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.STORE_WIDE_OFFER;
                                break;
                            case -641513065:
                                if (!string3.equals("THREE_DOF_UPGRADE")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.THREE_DOF_UPGRADE;
                                break;
                            case -497356149:
                                if (!string3.equals("PREORDER")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.PREORDER;
                                break;
                            case -317644959:
                                if (!string3.equals("ENTERPRISE")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.ENTERPRISE;
                                break;
                            case -279765668:
                                if (!string3.equals("SHARED_ON_DEVICE")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.SHARED_ON_DEVICE;
                                break;
                            case -70795201:
                                if (!string3.equals("BUNDLE_OFFER")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.BUNDLE_OFFER;
                                break;
                            case 67042:
                                if (!string3.equals("CSR")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.CSR;
                                break;
                            case 77681:
                                if (!string3.equals("NUX")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.NUX;
                                break;
                            case 2187568:
                                if (!string3.equals("GIFT")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.GIFT;
                                break;
                            case 2687758:
                                if (!string3.equals("XBUY")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.XBUY;
                                break;
                            case 96949885:
                                if (!string3.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                break;
                            case 382712106:
                                if (!string3.equals("OCULUS_KEYS")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.OCULUS_KEYS;
                                break;
                            case 433141802:
                                if (!string3.equals("UNKNOWN")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.UNKNOWN;
                                break;
                            case 489753523:
                                if (!string3.equals("TRIAL_OFFER")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.TRIAL_OFFER;
                                break;
                            case 744453023:
                                if (!string3.equals("RETAIL_DEMO")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.RETAIL_DEMO;
                                break;
                            case 844501673:
                                if (!string3.equals("FREE_OFFER")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.FREE_OFFER;
                                break;
                            case 950881056:
                                if (!string3.equals("PRESS_OFFER")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.PRESS_OFFER;
                                break;
                            case 1330091785:
                                if (!string3.equals("PAID_OFFER")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.PAID_OFFER;
                                break;
                            case 1636068184:
                                if (!string3.equals("TEST_USER")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.TEST_USER;
                                break;
                            case 1969414416:
                                if (!string3.equals("NUX_BUNDLE")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.NUX_BUNDLE;
                                break;
                            case 2062657825:
                                if (!string3.equals("OCULUS_EMPLOYEE_OFFER")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                                }
                                graphQLEntitlementGrantReasonEnum = GraphQLEntitlementGrantReasonEnum.OCULUS_EMPLOYEE_OFFER;
                                break;
                            default:
                                throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string3));
                        }
                    }
                    Long lValueOf = cursorA00.isNull(iA004) ? null : Long.valueOf(cursorA00.getLong(iA004));
                    Long lValueOf2 = cursorA00.isNull(iA005) ? null : Long.valueOf(cursorA00.getLong(iA005));
                    String string4 = cursorA00.getString(iA006);
                    if (string4 == null) {
                        graphQLComfortRatingEnum = null;
                    } else {
                        switch (string4.hashCode()) {
                            case -1369011086:
                                if (!string4.equals("COMFORTABLE_FOR_MOST")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string4));
                                }
                                graphQLComfortRatingEnum = GraphQLComfortRatingEnum.COMFORTABLE_FOR_MOST;
                                break;
                            case -1368832541:
                                if (!string4.equals("COMFORTABLE_FOR_SOME")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string4));
                                }
                                graphQLComfortRatingEnum = GraphQLComfortRatingEnum.COMFORTABLE_FOR_SOME;
                                break;
                            case 96949885:
                                if (!string4.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string4));
                                }
                                graphQLComfortRatingEnum = GraphQLComfortRatingEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                break;
                            case 648563378:
                                if (!string4.equals("COMFORTABLE_FOR_ALL")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string4));
                                }
                                graphQLComfortRatingEnum = GraphQLComfortRatingEnum.COMFORTABLE_FOR_ALL;
                                break;
                            case 648567977:
                                if (!string4.equals("COMFORTABLE_FOR_FEW")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string4));
                                }
                                graphQLComfortRatingEnum = GraphQLComfortRatingEnum.COMFORTABLE_FOR_FEW;
                                break;
                            case 1033950936:
                                if (!string4.equals("NOT_RATED")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string4));
                                }
                                graphQLComfortRatingEnum = GraphQLComfortRatingEnum.NOT_RATED;
                                break;
                            default:
                                throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string4));
                        }
                    }
                    String string5 = cursorA00.getString(iA007);
                    if (string5 == null) {
                        graphQLApplicationCategoryEnum = null;
                    } else {
                        switch (string5.hashCode()) {
                            case -1833998801:
                                if (!string5.equals("SYSTEM")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string5));
                                }
                                graphQLApplicationCategoryEnum = GraphQLApplicationCategoryEnum.SYSTEM;
                                break;
                            case -678717592:
                                if (!string5.equals("ENTERTAINMENT")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string5));
                                }
                                graphQLApplicationCategoryEnum = GraphQLApplicationCategoryEnum.ENTERTAINMENT;
                                break;
                            case -522161561:
                                if (!string5.equals("ENVIRONMENT_CUSTOMIZATION")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string5));
                                }
                                graphQLApplicationCategoryEnum = GraphQLApplicationCategoryEnum.ENVIRONMENT_CUSTOMIZATION;
                                break;
                            case -345769792:
                                if (!string5.equals("ENVIRONMENTS")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string5));
                                }
                                graphQLApplicationCategoryEnum = GraphQLApplicationCategoryEnum.ENVIRONMENTS;
                                break;
                            case 2015858:
                                if (!string5.equals("APPS")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string5));
                                }
                                graphQLApplicationCategoryEnum = GraphQLApplicationCategoryEnum.APPS;
                                break;
                            case 67582625:
                                if (!string5.equals("GAMES")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string5));
                                }
                                graphQLApplicationCategoryEnum = GraphQLApplicationCategoryEnum.GAMES;
                                break;
                            case 96949885:
                                if (!string5.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string5));
                                }
                                graphQLApplicationCategoryEnum = GraphQLApplicationCategoryEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                break;
                            case 199607051:
                                if (!string5.equals("CONCEPTS")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string5));
                                }
                                graphQLApplicationCategoryEnum = GraphQLApplicationCategoryEnum.CONCEPTS;
                                break;
                            case 521667378:
                                if (!string5.equals("GALLERY")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string5));
                                }
                                graphQLApplicationCategoryEnum = GraphQLApplicationCategoryEnum.GALLERY;
                                break;
                            case 704839036:
                                if (!string5.equals("TRACKED_KEYBOARD")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string5));
                                }
                                graphQLApplicationCategoryEnum = GraphQLApplicationCategoryEnum.TRACKED_KEYBOARD;
                                break;
                            case 1353037501:
                                if (!string5.equals("INTERNAL")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string5));
                                }
                                graphQLApplicationCategoryEnum = GraphQLApplicationCategoryEnum.INTERNAL;
                                break;
                            case 1446864352:
                                if (!string5.equals("EARLY_ACCESS")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string5));
                                }
                                graphQLApplicationCategoryEnum = GraphQLApplicationCategoryEnum.EARLY_ACCESS;
                                break;
                            default:
                                throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string5));
                        }
                    }
                    long j = cursorA00.getLong(iA008);
                    long j2 = cursorA00.getLong(iA009);
                    String string6 = cursorA00.isNull(iA0010) ? null : cursorA00.getString(iA0010);
                    String string7 = cursorA00.isNull(iA0011) ? null : cursorA00.getString(iA0011);
                    boolean zA1M = AnonymousClass000.A1M(cursorA00.getInt(iA0012));
                    String string8 = cursorA00.isNull(iA0013) ? null : cursorA00.getString(iA0013);
                    String string9 = cursorA00.isNull(iA0014) ? null : cursorA00.getString(iA0014);
                    String string10 = cursorA00.isNull(iA0015) ? null : cursorA00.getString(iA0015);
                    String string11 = cursorA00.isNull(iA0016) ? null : cursorA00.getString(iA0016);
                    String string12 = cursorA00.isNull(iA0017) ? null : cursorA00.getString(iA0017);
                    String string13 = cursorA00.isNull(iA0018) ? null : cursorA00.getString(iA0018);
                    String string14 = cursorA00.isNull(iA0019) ? null : cursorA00.getString(iA0019);
                    String string15 = cursorA00.getString(iA0020);
                    if (string15 == null) {
                        graphQLHeadTrackingMode = null;
                    } else {
                        switch (string15.hashCode()) {
                            case -827968389:
                                if (!string15.equals("ALLOW_6DOF")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string15));
                                }
                                graphQLHeadTrackingMode = GraphQLHeadTrackingMode.ALLOW_6DOF;
                                break;
                            case 96949885:
                                if (!string15.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string15));
                                }
                                graphQLHeadTrackingMode = GraphQLHeadTrackingMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                break;
                            case 713483970:
                                if (!string15.equals("REQUIRE_3DOF")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string15));
                                }
                                graphQLHeadTrackingMode = GraphQLHeadTrackingMode.REQUIRE_3DOF;
                                break;
                            case 713573343:
                                if (!string15.equals("REQUIRE_6DOF")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string15));
                                }
                                graphQLHeadTrackingMode = GraphQLHeadTrackingMode.REQUIRE_6DOF;
                                break;
                            default:
                                throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string15));
                        }
                    }
                    String string16 = cursorA00.isNull(iA0021) ? null : cursorA00.getString(iA0021);
                    String string17 = cursorA00.getString(iA0022);
                    if (string17 == null) {
                        graphQLMicrophoneUsageEnum = null;
                    } else {
                        int iHashCode = string17.hashCode();
                        if (iHashCode != 2402104) {
                            if (iHashCode != 96949885) {
                                if (iHashCode != 178245246 || !string17.equals("EXCLUSIVE")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string17));
                                }
                                graphQLMicrophoneUsageEnum = GraphQLMicrophoneUsageEnum.EXCLUSIVE;
                            } else {
                                if (!string17.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string17));
                                }
                                graphQLMicrophoneUsageEnum = GraphQLMicrophoneUsageEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                            }
                        } else {
                            if (!string17.equals(JoinableVideoChatsVisibilityMode.NONE)) {
                                throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string17));
                            }
                            graphQLMicrophoneUsageEnum = GraphQLMicrophoneUsageEnum.NONE;
                        }
                    }
                    Integer numValueOf = cursorA00.isNull(iA0023) ? null : Integer.valueOf(cursorA00.getInt(iA0023));
                    Integer numValueOf2 = cursorA00.isNull(iA0024) ? null : Integer.valueOf(cursorA00.getInt(iA0024));
                    String string18 = cursorA00.isNull(iA0025) ? null : cursorA00.getString(iA0025);
                    String string19 = cursorA00.getString(iA0026);
                    if (string19 == null) {
                        graphQLApplicationPlatformEnum = null;
                    } else {
                        switch (string19.hashCode()) {
                            case -143408561:
                                if (!string19.equals("ANDROID")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string19));
                                }
                                graphQLApplicationPlatformEnum = GraphQLApplicationPlatformEnum.ANDROID;
                                break;
                            case 2547:
                                if (!string19.equals("PC")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string19));
                                }
                                graphQLApplicationPlatformEnum = GraphQLApplicationPlatformEnum.PC;
                                break;
                            case 96949885:
                                if (!string19.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string19));
                                }
                                graphQLApplicationPlatformEnum = GraphQLApplicationPlatformEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                break;
                            case 1108318492:
                                if (!string19.equals("NON_EXECUTABLE")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string19));
                                }
                                graphQLApplicationPlatformEnum = GraphQLApplicationPlatformEnum.NON_EXECUTABLE;
                                break;
                            case 1354278165:
                                if (!string19.equals("ANDROID_6DOF")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string19));
                                }
                                graphQLApplicationPlatformEnum = GraphQLApplicationPlatformEnum.ANDROID_6DOF;
                                break;
                            case 1355304526:
                                if (!string19.equals("ANDROID_XROS")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string19));
                                }
                                graphQLApplicationPlatformEnum = GraphQLApplicationPlatformEnum.ANDROID_XROS;
                                break;
                            default:
                                throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string19));
                        }
                    }
                    String string20 = cursorA00.isNull(iA0027) ? null : cursorA00.getString(iA0027);
                    C03900dT.A01(0, string20);
                    List listA0t2 = C08520qb.A0t(new C002303d<ArrayList<GraphQLOCApplicationShareCapability>>() { // from class: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDataConverter$toShareCapabilityList$listType$1
                    }, string20);
                    String string21 = cursorA00.isNull(iA0028) ? null : cursorA00.getString(iA0028);
                    C03900dT.A01(0, string21);
                    List listA0t3 = C08520qb.A0t(new C002303d<ArrayList<GraphQLSupportedPlayerModeEnum>>() { // from class: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDataConverter$toPlayerModeList$listType$1
                    }, string21);
                    String string22 = cursorA00.getString(iA0029);
                    if (string22 == null) {
                        graphQLInternetConnectionEnum = null;
                    } else {
                        switch (string22.hashCode()) {
                            case -1888946261:
                                if (!string22.equals("NOT_REQUIRED")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string22));
                                }
                                graphQLInternetConnectionEnum = GraphQLInternetConnectionEnum.NOT_REQUIRED;
                                break;
                            case -1616973826:
                                if (!string22.equals("REQUIRED_FOR_DOWNLOAD")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string22));
                                }
                                graphQLInternetConnectionEnum = GraphQLInternetConnectionEnum.REQUIRED_FOR_DOWNLOAD;
                                break;
                            case 96949885:
                                if (!string22.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string22));
                                }
                                graphQLInternetConnectionEnum = GraphQLInternetConnectionEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                break;
                            case 389487519:
                                if (!string22.equals("REQUIRED")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string22));
                                }
                                graphQLInternetConnectionEnum = GraphQLInternetConnectionEnum.REQUIRED;
                                break;
                            default:
                                throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string22));
                        }
                    }
                    boolean zA1M2 = AnonymousClass000.A1M(cursorA00.getInt(iA0030));
                    boolean zA1M3 = AnonymousClass000.A1M(cursorA00.getInt(iA0031));
                    boolean zA1M4 = AnonymousClass000.A1M(cursorA00.getInt(iA0032));
                    boolean zA1M5 = AnonymousClass000.A1M(cursorA00.getInt(iA0033));
                    String string23 = cursorA00.getString(iA0034);
                    if (string23 == null) {
                        graphQLSystemUIAsOverlayMode = null;
                    } else {
                        switch (string23.hashCode()) {
                            case -2047060563:
                                if (!string23.equals("FORCE_ENABLED")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string23));
                                }
                                graphQLSystemUIAsOverlayMode = GraphQLSystemUIAsOverlayMode.FORCE_ENABLED;
                                break;
                            case -891611359:
                                if (!string23.equals(AppAutoUpdateConverter.ENABLED)) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string23));
                                }
                                graphQLSystemUIAsOverlayMode = GraphQLSystemUIAsOverlayMode.ENABLED;
                                break;
                            case -405619344:
                                if (!string23.equals("FORCE_DISABLED")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string23));
                                }
                                graphQLSystemUIAsOverlayMode = GraphQLSystemUIAsOverlayMode.FORCE_DISABLED;
                                break;
                            case 96949885:
                                if (!string23.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string23));
                                }
                                graphQLSystemUIAsOverlayMode = GraphQLSystemUIAsOverlayMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                break;
                            case 1053567612:
                                if (!string23.equals("DISABLED")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string23));
                                }
                                graphQLSystemUIAsOverlayMode = GraphQLSystemUIAsOverlayMode.DISABLED;
                                break;
                            default:
                                throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string23));
                        }
                    }
                    String string24 = cursorA00.getString(iA0035);
                    if (string24 == null) {
                        graphQLReleaseChannelAutomaticUpdatesMode = null;
                    } else {
                        int iHashCode2 = string24.hashCode();
                        if (iHashCode2 != -891611359) {
                            if (iHashCode2 != 96949885) {
                                if (iHashCode2 != 1053567612 || !string24.equals("DISABLED")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string24));
                                }
                                graphQLReleaseChannelAutomaticUpdatesMode = GraphQLReleaseChannelAutomaticUpdatesMode.DISABLED;
                            } else {
                                if (!string24.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string24));
                                }
                                graphQLReleaseChannelAutomaticUpdatesMode = GraphQLReleaseChannelAutomaticUpdatesMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                            }
                        } else {
                            if (!string24.equals(AppAutoUpdateConverter.ENABLED)) {
                                throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string24));
                            }
                            graphQLReleaseChannelAutomaticUpdatesMode = GraphQLReleaseChannelAutomaticUpdatesMode.ENABLED;
                        }
                    }
                    boolean zA1M6 = AnonymousClass000.A1M(cursorA00.getInt(iA0036));
                    String string25 = cursorA00.isNull(iA0037) ? null : cursorA00.getString(iA0037);
                    C03900dT.A01(0, string25);
                    List listA0t4 = C08520qb.A0t(new C002303d<ArrayList<String>>() { // from class: com.oculus.ocms.entitlements.data.entitlement.EntitlementDataConverter$toStringList$listType$1
                    }, string25);
                    String string26 = cursorA00.isNull(iA0038) ? null : cursorA00.getString(iA0038);
                    String string27 = cursorA00.isNull(iA0039) ? null : cursorA00.getString(iA0039);
                    String string28 = cursorA00.getString(iA0040);
                    if (string28 == null) {
                        graphQLApp2DMode = null;
                    } else {
                        switch (string28.hashCode()) {
                            case -1549300653:
                                if (!string28.equals("PWA_OCULUS_TV")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string28));
                                }
                                graphQLApp2DMode = GraphQLApp2DMode.PWA_OCULUS_TV;
                                break;
                            case 79642:
                                if (!string28.equals("PWA")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string28));
                                }
                                graphQLApp2DMode = GraphQLApp2DMode.PWA;
                                break;
                            case 2402104:
                                if (!string28.equals(JoinableVideoChatsVisibilityMode.NONE)) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string28));
                                }
                                graphQLApp2DMode = GraphQLApp2DMode.NONE;
                                break;
                            case 96949885:
                                if (!string28.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string28));
                                }
                                graphQLApp2DMode = GraphQLApp2DMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                break;
                            case 134476600:
                                if (!string28.equals("OCULUS_TV")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string28));
                                }
                                graphQLApp2DMode = GraphQLApp2DMode.OCULUS_TV;
                                break;
                            case 1208111682:
                                if (!string28.equals("ANDROID_2D")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string28));
                                }
                                graphQLApp2DMode = GraphQLApp2DMode.ANDROID_2D;
                                break;
                            case 1305390374:
                                if (!string28.equals("PANEL_APP")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string28));
                                }
                                graphQLApp2DMode = GraphQLApp2DMode.PANEL_APP;
                                break;
                            default:
                                throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string28));
                        }
                    }
                    String string29 = cursorA00.isNull(iA0041) ? null : cursorA00.getString(iA0041);
                    C03900dT.A01(0, string29);
                    List listA0t5 = C08520qb.A0t(new C002303d<ArrayList<GraphQLApplicationInteractionModeEnum>>() { // from class: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDataConverter$toUserInteractionModeList$listType$1
                    }, string29);
                    boolean zA1M7 = AnonymousClass000.A1M(cursorA00.getInt(iA0042));
                    Integer numValueOf3 = cursorA00.isNull(iA0043) ? null : Integer.valueOf(cursorA00.getInt(iA0043));
                    long j3 = cursorA00.getLong(iA0044);
                    long j4 = cursorA00.getLong(iA0045);
                    String string30 = cursorA00.getString(iA0046);
                    if (string30 == null) {
                        graphQLXOCOCAppReportMethod = null;
                    } else {
                        switch (string30.hashCode()) {
                            case -1637656461:
                                if (!string30.equals(UserAgentBuilder.FB_PLATFORM)) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string30));
                                }
                                graphQLXOCOCAppReportMethod = GraphQLXOCOCAppReportMethod.PLATFORM;
                                break;
                            case 67928:
                                if (!string30.equals("E2E")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string30));
                                }
                                graphQLXOCOCAppReportMethod = GraphQLXOCOCAppReportMethod.E2E;
                                break;
                            case 96949885:
                                if (!string30.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string30));
                                }
                                graphQLXOCOCAppReportMethod = GraphQLXOCOCAppReportMethod.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                                break;
                            case 610406469:
                                if (!string30.equals("CALLBACK")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string30));
                                }
                                graphQLXOCOCAppReportMethod = GraphQLXOCOCAppReportMethod.CALLBACK;
                                break;
                            default:
                                throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string30));
                        }
                    }
                    long j5 = cursorA00.getLong(iA0047);
                    long j6 = cursorA00.getLong(iA0048);
                    boolean zA1M8 = AnonymousClass000.A1M(cursorA00.getInt(iA0049));
                    String string31 = cursorA00.isNull(iA0051) ? null : cursorA00.getString(iA0051);
                    String string32 = cursorA00.isNull(iA0052) ? null : cursorA00.getString(iA0052);
                    String string33 = cursorA00.isNull(iA0053) ? null : cursorA00.getString(iA0053);
                    String string34 = cursorA00.getString(iA0054);
                    if (string34 == null) {
                        entitlementOrigin = null;
                    } else {
                        switch (string34.hashCode()) {
                            case -1740067488:
                                if (!string34.equals("Q4B_BUSINESS")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string34));
                                }
                                entitlementOrigin = EntitlementOrigin.Q4B_BUSINESS;
                                break;
                            case -1242246213:
                                if (!string34.equals("Q4B_REMOTE_CONFIG")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string34));
                                }
                                entitlementOrigin = EntitlementOrigin.Q4B_REMOTE_CONFIG;
                                break;
                            case -1013001141:
                                if (!string34.equals("OCULUS_STORE")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string34));
                                }
                                entitlementOrigin = EntitlementOrigin.OCULUS_STORE;
                                break;
                            case 433141802:
                                if (!string34.equals("UNKNOWN")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string34));
                                }
                                entitlementOrigin = EntitlementOrigin.UNKNOWN;
                                break;
                            default:
                                throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string34));
                        }
                    }
                    String string35 = cursorA00.isNull(iA0055) ? null : cursorA00.getString(iA0055);
                    int i = cursorA00.getInt(iA0056);
                    String string36 = cursorA00.isNull(iA0057) ? null : cursorA00.getString(iA0057);
                    int i2 = cursorA00.getInt(iA0058);
                    String string37 = cursorA00.isNull(iA0059) ? null : cursorA00.getString(iA0059);
                    C03900dT.A01(0, string37);
                    List listA0t6 = C08520qb.A0t(new C002303d<ArrayList<String>>() { // from class: com.oculus.ocms.entitlements.data.entitlement.EntitlementDataConverter$toStringList$listType$1
                    }, string37);
                    boolean zA1M9 = AnonymousClass000.A1M(cursorA00.getInt(iA0060));
                    String string38 = cursorA00.getString(iA0061);
                    if (string38 == null) {
                        appManagementOperation = null;
                    } else {
                        int iHashCode3 = string38.hashCode();
                        if (iHashCode3 != -2133968702) {
                            if (iHashCode3 != -1619414661) {
                                if (iHashCode3 != 2402104 || !string38.equals(JoinableVideoChatsVisibilityMode.NONE)) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string38));
                                }
                                appManagementOperation = AppManagementOperation.NONE;
                            } else {
                                if (!string38.equals("INSTALL")) {
                                    throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string38));
                                }
                                appManagementOperation = AppManagementOperation.INSTALL;
                            }
                        } else {
                            if (!string38.equals("UNINSTALL")) {
                                throw AnonymousClass000.A0H(C003303x.A02("Can't convert value to enum, unknown value: ", string38));
                            }
                            appManagementOperation = AppManagementOperation.UNINSTALL;
                        }
                    }
                    if (cursorA00.isNull(iA0062) && cursorA00.isNull(iA0063) && cursorA00.isNull(iA0064) && cursorA00.isNull(iA0065) && cursorA00.isNull(iA0066) && cursorA00.isNull(iA0067)) {
                        entitlementUpdateInfo = null;
                    } else {
                        entitlementUpdateInfo = new EntitlementUpdateInfo(cursorA00.isNull(iA0062) ? null : cursorA00.getString(iA0062), cursorA00.isNull(iA0063) ? null : cursorA00.getString(iA0063), cursorA00.isNull(iA0064) ? null : cursorA00.getString(iA0064), cursorA00.isNull(iA0065) ? null : cursorA00.getString(iA0065), cursorA00.isNull(iA0066) ? null : cursorA00.getString(iA0066), cursorA00.isNull(iA0067) ? null : cursorA00.getString(iA0067));
                    }
                    oculusEntitlement = new OculusEntitlement(graphQLApp2DMode, graphQLApplicationCategoryEnum, graphQLApplicationPlatformEnum, graphQLComfortRatingEnum, graphQLEntitlementGrantReasonEnum, graphQLHeadTrackingMode, graphQLInternetConnectionEnum, graphQLMicrophoneUsageEnum, graphQLReleaseChannelAutomaticUpdatesMode, graphQLSystemUIAsOverlayMode, graphQLXOCOCAppReportMethod, appManagementOperation, entitlementUpdateInfo, entitlementOrigin, numValueOf, numValueOf2, numValueOf3, lValueOf, lValueOf2, string31, string32, string33, string35, string36, string, string6, string7, string8, string9, string10, string11, string12, string13, string14, string16, string18, string26, string27, listA0t6, listA0t, listA0t2, listA0t3, listA0t4, listA0t5, i, i2, j, j2, j3, j4, j5, j6, zA1M9, zA1M, zA1M2, zA1M3, zA1M4, zA1M5, zA1M6, zA1M7, zA1M8);
                    oculusEntitlement.recordId = cursorA00.getLong(iA0050);
                } else {
                    oculusEntitlement = null;
                }
                if (oculusEntitlement != null) {
                    return oculusEntitlement;
                }
            } finally {
                cursorA00.close();
                c23nA00.A01();
            }
        }
        return null;
    }
}
