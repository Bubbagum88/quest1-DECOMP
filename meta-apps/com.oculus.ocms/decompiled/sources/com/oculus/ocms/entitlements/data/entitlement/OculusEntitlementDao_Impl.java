package com.oculus.ocms.entitlements.data.entitlement;

import android.database.Cursor;
import com.facebook.acra.util.minidump.MinidumpReader;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.appmanager.installer.service.InstallerServiceUninstallHelper;
import com.oculus.graphql.oculus.enums.GraphQLApp2DMode;
import com.oculus.graphql.oculus.enums.GraphQLApplicationCategoryEnum;
import com.oculus.graphql.oculus.enums.GraphQLApplicationPlatformEnum;
import com.oculus.graphql.oculus.enums.GraphQLComfortRatingEnum;
import com.oculus.graphql.oculus.enums.GraphQLEntitlementGrantReasonEnum;
import com.oculus.graphql.oculus.enums.GraphQLHeadTrackingMode;
import com.oculus.graphql.oculus.enums.GraphQLInternetConnectionEnum;
import com.oculus.graphql.oculus.enums.GraphQLMicrophoneUsageEnum;
import com.oculus.graphql.oculus.enums.GraphQLReleaseChannelAutomaticUpdatesMode;
import com.oculus.graphql.oculus.enums.GraphQLSystemUIAsOverlayMode;
import com.oculus.graphql.oculus.enums.GraphQLXOCOCAppReportMethod;
import com.oculus.library.utils.AppAutoUpdateConverter;
import com.oculus.ocms.entitlements.data.localapp.LocalAppDatabaseConstants;
import com.oculus.ocms.entitlements.policies.EntitlementOrigin;
import com.oculus.userserver.managerservice.IOculusUserManager;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import com.squareup.okhttp.internal.framed.Hpack;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C07271iv;
import kotlin.C0Z0;
import kotlin.C1Q0;
import kotlin.C1RH;
import kotlin.C1UX;
import kotlin.C1UY;
import kotlin.C1XZ;
import kotlin.InterfaceC05211Tm;

/* loaded from: classes2.dex */
public final class OculusEntitlementDao_Impl implements OculusEntitlementDao {
    public final C1XZ __db;
    public final C1Q0<OculusEntitlement> __insertionAdapterOfOculusEntitlement;
    public final C1RH __preparedStmtOfDeleteAll;
    public final OculusEntitlementDataConverter __oculusEntitlementDataConverter = new OculusEntitlementDataConverter();
    public final EntitlementDataConverter __entitlementDataConverter = new EntitlementDataConverter();

    @Override // com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDao
    public final OculusEntitlement A2i(String str, String str2) {
        OculusEntitlement oculusEntitlement;
        EntitlementUpdateInfo entitlementUpdateInfo;
        C1UX c1uxA00 = C1UX.A00("SELECT * FROM oculus_entitlement WHERE user_id = ? AND package_name = ? LIMIT 1", 2);
        if (str == null) {
            c1uxA00.A1L(1);
        } else {
            c1uxA00.A1M(1, str);
        }
        if (str2 == null) {
            c1uxA00.A1L(2);
        } else {
            c1uxA00.A1M(2, str2);
        }
        this.__db.A07();
        Cursor cursorA00 = C1XZ.A00(this.__db, c1uxA00);
        try {
            int iA00 = C1UY.A00(cursorA00, "entitlement_hash");
            int iA002 = C1UY.A00(cursorA00, "input_devices");
            int iA003 = C1UY.A00(cursorA00, "grant_reason");
            int iA004 = C1UY.A00(cursorA00, "grant_time_ms");
            int iA005 = C1UY.A00(cursorA00, "grant_expiration_ms");
            int iA006 = C1UY.A00(cursorA00, "comfort_rating");
            int iA007 = C1UY.A00(cursorA00, NotificationsProperties.EXTRA_NOTIFICATION_CATEGORY_KEY);
            int iA008 = C1UY.A00(cursorA00, "recent_activity_secs");
            int iA009 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_TOTAL_ACTIVITY_SECS);
            int iA0010 = C1UY.A00(cursorA00, "app_grouping_id");
            int iA0011 = C1UY.A00(cursorA00, "app_org_id");
            int iA0012 = C1UY.A00(cursorA00, "is_cloud_stg_enabled");
            int iA0013 = C1UY.A00(cursorA00, "cover_square_uri");
            int iA0014 = C1UY.A00(cursorA00, "cover_landscape_uri");
            int iA0015 = C1UY.A00(cursorA00, "small_landscape_uri");
            int iA0016 = C1UY.A00(cursorA00, "medium_landscape_uri");
            int iA0017 = C1UY.A00(cursorA00, "thumbnail_uri");
            int iA0018 = C1UY.A00(cursorA00, "hero_uri");
            int iA0019 = C1UY.A00(cursorA00, "logo_transparent_uri");
            int iA0020 = C1UY.A00(cursorA00, "head_tracking");
            int iA0021 = C1UY.A00(cursorA00, "app_scoped_user_id");
            int iA0022 = C1UY.A00(cursorA00, "mic_usage");
            int iA0023 = C1UY.A00(cursorA00, "min_rec_ver_code");
            int iA0024 = C1UY.A00(cursorA00, "min_req_ver_code");
            int iA0025 = C1UY.A00(cursorA00, "is_demo_of");
            int iA0026 = C1UY.A00(cursorA00, "platform");
            int iA0027 = C1UY.A00(cursorA00, "share_capabilities");
            int iA0028 = C1UY.A00(cursorA00, "player_modes");
            int iA0029 = C1UY.A00(cursorA00, "internet_connection");
            int iA0030 = C1UY.A00(cursorA00, "is_concept");
            int iA0031 = C1UY.A00(cursorA00, InstallerServiceUninstallHelper.BROWSER_INTENT_IS_PWA_APP);
            int iA0032 = C1UY.A00(cursorA00, "is_tv_app");
            int iA0033 = C1UY.A00(cursorA00, "is_test");
            int iA0034 = C1UY.A00(cursorA00, "sys_ui_as_overlay_mode");
            int iA0035 = C1UY.A00(cursorA00, "auto_update_mode");
            int iA0036 = C1UY.A00(cursorA00, "is_duc_non_compliant");
            int iA0037 = C1UY.A00(cursorA00, "can_access_feature_keys");
            int iA0038 = C1UY.A00(cursorA00, "env_source_id");
            int iA0039 = C1UY.A00(cursorA00, "env_source_name");
            int iA0040 = C1UY.A00(cursorA00, "app_2d_mode");
            int iA0041 = C1UY.A00(cursorA00, "interaction_modes");
            int iA0042 = C1UY.A00(cursorA00, "is_launch_restricted");
            int iA0043 = C1UY.A00(cursorA00, "max_group_launch_cap");
            int iA0044 = C1UY.A00(cursorA00, "apk_size_bytes");
            int iA0045 = C1UY.A00(cursorA00, InstallerAnalytics.Extras.TOTAL_DOWNLOAD_SIZE);
            int iA0046 = C1UY.A00(cursorA00, "report_method");
            int iA0047 = C1UY.A00(cursorA00, "last_updated");
            int iA0048 = C1UY.A00(cursorA00, "app_binary_last_updated");
            int iA0049 = C1UY.A00(cursorA00, "cloud_backup_enabled");
            int iA0050 = C1UY.A00(cursorA00, "record_id");
            int iA0051 = C1UY.A00(cursorA00, "user_id");
            int iA0052 = C1UY.A00(cursorA00, "entitlement_id");
            int iA0053 = C1UY.A00(cursorA00, "package_name");
            int iA0054 = C1UY.A00(cursorA00, "entitlement_origin");
            int iA0055 = C1UY.A00(cursorA00, "display_name");
            int iA0056 = C1UY.A00(cursorA00, "latest_version_code");
            int iA0057 = C1UY.A00(cursorA00, "latest_version_name");
            int iA0058 = C1UY.A00(cursorA00, "latest_target_sdk_version");
            int iA0059 = C1UY.A00(cursorA00, "latest_permissions");
            int iA0060 = C1UY.A00(cursorA00, "is_installable_on_external_storage");
            int iA0061 = C1UY.A00(cursorA00, "app_management_operation");
            int iA0062 = C1UY.A00(cursorA00, "latest_binary_id");
            int iA0063 = C1UY.A00(cursorA00, "latest_binary_uri");
            int iA0064 = C1UY.A00(cursorA00, "latest_binary_package_name");
            int iA0065 = C1UY.A00(cursorA00, "latest_binary_file_name");
            int iA0066 = C1UY.A00(cursorA00, "latest_binary_apk_cert_signature");
            int iA0067 = C1UY.A00(cursorA00, "latest_binary_checksum_hash");
            if (cursorA00.moveToFirst()) {
                String string = cursorA00.isNull(iA00) ? null : cursorA00.getString(iA00);
                String string2 = cursorA00.isNull(iA002) ? null : cursorA00.getString(iA002);
                C0Z0.A06(string2, 0);
                List listA12 = C04780kz.A12(new OculusEntitlementDataConverter$toInputDeviceList$listType$1(), string2);
                GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnumA04 = A04(cursorA00.getString(iA003));
                Long lA0h = cursorA00.isNull(iA004) ? null : C04790l0.A0h(cursorA00, iA004);
                Long lA0h2 = cursorA00.isNull(iA005) ? null : C04790l0.A0h(cursorA00, iA005);
                GraphQLComfortRatingEnum graphQLComfortRatingEnumA03 = A03(cursorA00.getString(iA006));
                GraphQLApplicationCategoryEnum graphQLApplicationCategoryEnumA01 = A01(cursorA00.getString(iA007));
                long j = cursorA00.getLong(iA008);
                long j2 = cursorA00.getLong(iA009);
                String string3 = cursorA00.isNull(iA0010) ? null : cursorA00.getString(iA0010);
                String string4 = cursorA00.isNull(iA0011) ? null : cursorA00.getString(iA0011);
                boolean zA1A = AnonymousClass000.A1A(cursorA00.getInt(iA0012));
                String string5 = cursorA00.isNull(iA0013) ? null : cursorA00.getString(iA0013);
                String string6 = cursorA00.isNull(iA0014) ? null : cursorA00.getString(iA0014);
                String string7 = cursorA00.isNull(iA0015) ? null : cursorA00.getString(iA0015);
                String string8 = cursorA00.isNull(iA0016) ? null : cursorA00.getString(iA0016);
                String string9 = cursorA00.isNull(iA0017) ? null : cursorA00.getString(iA0017);
                String string10 = cursorA00.isNull(iA0018) ? null : cursorA00.getString(iA0018);
                String string11 = cursorA00.isNull(iA0019) ? null : cursorA00.getString(iA0019);
                GraphQLHeadTrackingMode graphQLHeadTrackingModeA05 = A05(cursorA00.getString(iA0020));
                String string12 = cursorA00.isNull(iA0021) ? null : cursorA00.getString(iA0021);
                GraphQLMicrophoneUsageEnum graphQLMicrophoneUsageEnumA07 = A07(cursorA00.getString(iA0022));
                Integer numA0f = cursorA00.isNull(iA0023) ? null : C04790l0.A0f(cursorA00, iA0023);
                Integer numA0f2 = cursorA00.isNull(iA0024) ? null : C04790l0.A0f(cursorA00, iA0024);
                String string13 = cursorA00.isNull(iA0025) ? null : cursorA00.getString(iA0025);
                GraphQLApplicationPlatformEnum graphQLApplicationPlatformEnumA02 = A02(cursorA00.getString(iA0026));
                String string14 = cursorA00.isNull(iA0027) ? null : cursorA00.getString(iA0027);
                C0Z0.A06(string14, 0);
                List listA122 = C04780kz.A12(new OculusEntitlementDataConverter$toShareCapabilityList$listType$1(), string14);
                String string15 = cursorA00.isNull(iA0028) ? null : cursorA00.getString(iA0028);
                C0Z0.A06(string15, 0);
                List listA123 = C04780kz.A12(new OculusEntitlementDataConverter$toPlayerModeList$listType$1(), string15);
                GraphQLInternetConnectionEnum graphQLInternetConnectionEnumA06 = A06(cursorA00.getString(iA0029));
                boolean zA1A2 = AnonymousClass000.A1A(cursorA00.getInt(iA0030));
                boolean zA1A3 = AnonymousClass000.A1A(cursorA00.getInt(iA0031));
                boolean zA1A4 = AnonymousClass000.A1A(cursorA00.getInt(iA0032));
                boolean zA1A5 = AnonymousClass000.A1A(cursorA00.getInt(iA0033));
                GraphQLSystemUIAsOverlayMode graphQLSystemUIAsOverlayModeA09 = A09(cursorA00.getString(iA0034));
                GraphQLReleaseChannelAutomaticUpdatesMode graphQLReleaseChannelAutomaticUpdatesModeA08 = A08(cursorA00.getString(iA0035));
                boolean zA1A6 = AnonymousClass000.A1A(cursorA00.getInt(iA0036));
                String string16 = cursorA00.isNull(iA0037) ? null : cursorA00.getString(iA0037);
                C0Z0.A06(string16, 0);
                List listA124 = C04780kz.A12(new EntitlementDataConverter$toStringList$listType$1(), string16);
                String string17 = cursorA00.isNull(iA0038) ? null : cursorA00.getString(iA0038);
                String string18 = cursorA00.isNull(iA0039) ? null : cursorA00.getString(iA0039);
                GraphQLApp2DMode graphQLApp2DModeA00 = A00(cursorA00.getString(iA0040));
                String string19 = cursorA00.isNull(iA0041) ? null : cursorA00.getString(iA0041);
                C0Z0.A06(string19, 0);
                List listA125 = C04780kz.A12(new OculusEntitlementDataConverter$toUserInteractionModeList$listType$1(), string19);
                boolean zA1A7 = AnonymousClass000.A1A(cursorA00.getInt(iA0042));
                Integer numA0f3 = cursorA00.isNull(iA0043) ? null : C04790l0.A0f(cursorA00, iA0043);
                long j3 = cursorA00.getLong(iA0044);
                long j4 = cursorA00.getLong(iA0045);
                GraphQLXOCOCAppReportMethod graphQLXOCOCAppReportMethodA0A = A0A(cursorA00.getString(iA0046));
                long j5 = cursorA00.getLong(iA0047);
                long j6 = cursorA00.getLong(iA0048);
                boolean zA1A8 = AnonymousClass000.A1A(cursorA00.getInt(iA0049));
                String string20 = cursorA00.isNull(iA0051) ? null : cursorA00.getString(iA0051);
                String string21 = cursorA00.isNull(iA0052) ? null : cursorA00.getString(iA0052);
                String string22 = cursorA00.isNull(iA0053) ? null : cursorA00.getString(iA0053);
                EntitlementOrigin entitlementOriginA0C = A0C(cursorA00.getString(iA0054));
                String string23 = cursorA00.isNull(iA0055) ? null : cursorA00.getString(iA0055);
                int i = cursorA00.getInt(iA0056);
                String string24 = cursorA00.isNull(iA0057) ? null : cursorA00.getString(iA0057);
                int i2 = cursorA00.getInt(iA0058);
                String string25 = cursorA00.isNull(iA0059) ? null : cursorA00.getString(iA0059);
                C0Z0.A06(string25, 0);
                List listA126 = C04780kz.A12(new EntitlementDataConverter$toStringList$listType$1(), string25);
                boolean zA1A9 = AnonymousClass000.A1A(cursorA00.getInt(iA0060));
                AppManagementOperation appManagementOperationA0B = A0B(cursorA00.getString(iA0061));
                if (cursorA00.isNull(iA0062) && cursorA00.isNull(iA0063) && cursorA00.isNull(iA0064) && cursorA00.isNull(iA0065) && cursorA00.isNull(iA0066) && cursorA00.isNull(iA0067)) {
                    entitlementUpdateInfo = null;
                } else {
                    entitlementUpdateInfo = new EntitlementUpdateInfo(cursorA00.isNull(iA0062) ? null : cursorA00.getString(iA0062), cursorA00.isNull(iA0063) ? null : cursorA00.getString(iA0063), cursorA00.isNull(iA0064) ? null : cursorA00.getString(iA0064), cursorA00.isNull(iA0065) ? null : cursorA00.getString(iA0065), cursorA00.isNull(iA0066) ? null : cursorA00.getString(iA0066), cursorA00.isNull(iA0067) ? null : cursorA00.getString(iA0067));
                }
                oculusEntitlement = new OculusEntitlement(graphQLApp2DModeA00, graphQLApplicationCategoryEnumA01, graphQLApplicationPlatformEnumA02, graphQLComfortRatingEnumA03, graphQLEntitlementGrantReasonEnumA04, graphQLHeadTrackingModeA05, graphQLInternetConnectionEnumA06, graphQLMicrophoneUsageEnumA07, graphQLReleaseChannelAutomaticUpdatesModeA08, graphQLSystemUIAsOverlayModeA09, graphQLXOCOCAppReportMethodA0A, appManagementOperationA0B, entitlementUpdateInfo, entitlementOriginA0C, numA0f, numA0f2, numA0f3, lA0h, lA0h2, string20, string21, string22, string23, string24, string, string3, string4, string5, string6, string7, string8, string9, string10, string11, string12, string13, string17, string18, listA126, listA12, listA122, listA123, listA124, listA125, i, i2, j, j2, j3, j4, j5, j6, zA1A9, zA1A, zA1A2, zA1A3, zA1A4, zA1A5, zA1A6, zA1A7, zA1A8);
                oculusEntitlement.recordId = cursorA00.getLong(iA0050);
            } else {
                oculusEntitlement = null;
            }
            return oculusEntitlement;
        } finally {
            cursorA00.close();
            c1uxA00.A01();
        }
    }

    /* renamed from: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDao_Impl$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLApp2DMode;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLApplicationCategoryEnum;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLApplicationPlatformEnum;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLComfortRatingEnum;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLEntitlementGrantReasonEnum;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLHeadTrackingMode;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLInternetConnectionEnum;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLMicrophoneUsageEnum;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLReleaseChannelAutomaticUpdatesMode;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLSystemUIAsOverlayMode;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCOCAppReportMethod;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocms$entitlements$data$entitlement$AppManagementOperation;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocms$entitlements$policies$EntitlementOrigin;

        static {
            int[] iArr = new int[AppManagementOperation.values().length];
            $SwitchMap$com$oculus$ocms$entitlements$data$entitlement$AppManagementOperation = iArr;
            try {
                iArr[AppManagementOperation.NONE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[AppManagementOperation.INSTALL.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[AppManagementOperation.UNINSTALL.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            int[] iArr2 = new int[EntitlementOrigin.values().length];
            $SwitchMap$com$oculus$ocms$entitlements$policies$EntitlementOrigin = iArr2;
            try {
                iArr2[EntitlementOrigin.UNKNOWN.ordinal()] = 1;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr2[EntitlementOrigin.OCULUS_STORE.ordinal()] = 2;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr2[EntitlementOrigin.Q4B_REMOTE_CONFIG.ordinal()] = 3;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr2[EntitlementOrigin.Q4B_BUSINESS.ordinal()] = 4;
            } catch (NoSuchFieldError unused7) {
            }
            int[] iArr3 = new int[GraphQLXOCOCAppReportMethod.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCOCAppReportMethod = iArr3;
            try {
                iArr3[GraphQLXOCOCAppReportMethod.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr3[GraphQLXOCOCAppReportMethod.CALLBACK.ordinal()] = 2;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr3[GraphQLXOCOCAppReportMethod.E2E.ordinal()] = 3;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr3[GraphQLXOCOCAppReportMethod.PLATFORM.ordinal()] = 4;
            } catch (NoSuchFieldError unused11) {
            }
            int[] iArr4 = new int[GraphQLApp2DMode.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLApp2DMode = iArr4;
            try {
                iArr4[GraphQLApp2DMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr4[GraphQLApp2DMode.NONE.ordinal()] = 2;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr4[GraphQLApp2DMode.ANDROID_2D.ordinal()] = 3;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                iArr4[GraphQLApp2DMode.OCULUS_TV.ordinal()] = 4;
            } catch (NoSuchFieldError unused15) {
            }
            try {
                iArr4[GraphQLApp2DMode.PWA.ordinal()] = 5;
            } catch (NoSuchFieldError unused16) {
            }
            try {
                iArr4[GraphQLApp2DMode.PWA_OCULUS_TV.ordinal()] = 6;
            } catch (NoSuchFieldError unused17) {
            }
            try {
                iArr4[GraphQLApp2DMode.PANEL_APP.ordinal()] = 7;
            } catch (NoSuchFieldError unused18) {
            }
            int[] iArr5 = new int[GraphQLReleaseChannelAutomaticUpdatesMode.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLReleaseChannelAutomaticUpdatesMode = iArr5;
            try {
                iArr5[GraphQLReleaseChannelAutomaticUpdatesMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused19) {
            }
            try {
                iArr5[GraphQLReleaseChannelAutomaticUpdatesMode.DISABLED.ordinal()] = 2;
            } catch (NoSuchFieldError unused20) {
            }
            try {
                iArr5[GraphQLReleaseChannelAutomaticUpdatesMode.ENABLED.ordinal()] = 3;
            } catch (NoSuchFieldError unused21) {
            }
            int[] iArr6 = new int[GraphQLSystemUIAsOverlayMode.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLSystemUIAsOverlayMode = iArr6;
            try {
                iArr6[GraphQLSystemUIAsOverlayMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused22) {
            }
            try {
                iArr6[GraphQLSystemUIAsOverlayMode.ENABLED.ordinal()] = 2;
            } catch (NoSuchFieldError unused23) {
            }
            try {
                iArr6[GraphQLSystemUIAsOverlayMode.DISABLED.ordinal()] = 3;
            } catch (NoSuchFieldError unused24) {
            }
            try {
                iArr6[GraphQLSystemUIAsOverlayMode.FORCE_ENABLED.ordinal()] = 4;
            } catch (NoSuchFieldError unused25) {
            }
            try {
                iArr6[GraphQLSystemUIAsOverlayMode.FORCE_DISABLED.ordinal()] = 5;
            } catch (NoSuchFieldError unused26) {
            }
            int[] iArr7 = new int[GraphQLInternetConnectionEnum.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLInternetConnectionEnum = iArr7;
            try {
                iArr7[GraphQLInternetConnectionEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused27) {
            }
            try {
                iArr7[GraphQLInternetConnectionEnum.REQUIRED.ordinal()] = 2;
            } catch (NoSuchFieldError unused28) {
            }
            try {
                iArr7[GraphQLInternetConnectionEnum.NOT_REQUIRED.ordinal()] = 3;
            } catch (NoSuchFieldError unused29) {
            }
            try {
                iArr7[GraphQLInternetConnectionEnum.REQUIRED_FOR_DOWNLOAD.ordinal()] = 4;
            } catch (NoSuchFieldError unused30) {
            }
            int[] iArr8 = new int[GraphQLApplicationPlatformEnum.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLApplicationPlatformEnum = iArr8;
            try {
                iArr8[GraphQLApplicationPlatformEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused31) {
            }
            try {
                iArr8[GraphQLApplicationPlatformEnum.ANDROID.ordinal()] = 2;
            } catch (NoSuchFieldError unused32) {
            }
            try {
                iArr8[GraphQLApplicationPlatformEnum.PC.ordinal()] = 3;
            } catch (NoSuchFieldError unused33) {
            }
            try {
                iArr8[GraphQLApplicationPlatformEnum.ANDROID_6DOF.ordinal()] = 4;
            } catch (NoSuchFieldError unused34) {
            }
            try {
                iArr8[GraphQLApplicationPlatformEnum.NON_EXECUTABLE.ordinal()] = 5;
            } catch (NoSuchFieldError unused35) {
            }
            try {
                iArr8[GraphQLApplicationPlatformEnum.ANDROID_XROS.ordinal()] = 6;
            } catch (NoSuchFieldError unused36) {
            }
            int[] iArr9 = new int[GraphQLMicrophoneUsageEnum.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLMicrophoneUsageEnum = iArr9;
            try {
                iArr9[GraphQLMicrophoneUsageEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused37) {
            }
            try {
                iArr9[GraphQLMicrophoneUsageEnum.NONE.ordinal()] = 2;
            } catch (NoSuchFieldError unused38) {
            }
            try {
                iArr9[GraphQLMicrophoneUsageEnum.EXCLUSIVE.ordinal()] = 3;
            } catch (NoSuchFieldError unused39) {
            }
            int[] iArr10 = new int[GraphQLHeadTrackingMode.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLHeadTrackingMode = iArr10;
            try {
                iArr10[GraphQLHeadTrackingMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused40) {
            }
            try {
                iArr10[GraphQLHeadTrackingMode.REQUIRE_3DOF.ordinal()] = 2;
            } catch (NoSuchFieldError unused41) {
            }
            try {
                iArr10[GraphQLHeadTrackingMode.ALLOW_6DOF.ordinal()] = 3;
            } catch (NoSuchFieldError unused42) {
            }
            try {
                iArr10[GraphQLHeadTrackingMode.REQUIRE_6DOF.ordinal()] = 4;
            } catch (NoSuchFieldError unused43) {
            }
            int[] iArr11 = new int[GraphQLApplicationCategoryEnum.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLApplicationCategoryEnum = iArr11;
            try {
                iArr11[GraphQLApplicationCategoryEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused44) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.APPS.ordinal()] = 2;
            } catch (NoSuchFieldError unused45) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.CONCEPTS.ordinal()] = 3;
            } catch (NoSuchFieldError unused46) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.EARLY_ACCESS.ordinal()] = 4;
            } catch (NoSuchFieldError unused47) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.ENTERTAINMENT.ordinal()] = 5;
            } catch (NoSuchFieldError unused48) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.ENVIRONMENTS.ordinal()] = 6;
            } catch (NoSuchFieldError unused49) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.ENVIRONMENT_CUSTOMIZATION.ordinal()] = 7;
            } catch (NoSuchFieldError unused50) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.GALLERY.ordinal()] = 8;
            } catch (NoSuchFieldError unused51) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.GAMES.ordinal()] = 9;
            } catch (NoSuchFieldError unused52) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.INTERNAL.ordinal()] = 10;
            } catch (NoSuchFieldError unused53) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.SYSTEM.ordinal()] = 11;
            } catch (NoSuchFieldError unused54) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.TRACKED_KEYBOARD.ordinal()] = 12;
            } catch (NoSuchFieldError unused55) {
            }
            int[] iArr12 = new int[GraphQLComfortRatingEnum.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLComfortRatingEnum = iArr12;
            try {
                iArr12[GraphQLComfortRatingEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused56) {
            }
            try {
                iArr12[GraphQLComfortRatingEnum.COMFORTABLE_FOR_ALL.ordinal()] = 2;
            } catch (NoSuchFieldError unused57) {
            }
            try {
                iArr12[GraphQLComfortRatingEnum.COMFORTABLE_FOR_MOST.ordinal()] = 3;
            } catch (NoSuchFieldError unused58) {
            }
            try {
                iArr12[GraphQLComfortRatingEnum.COMFORTABLE_FOR_SOME.ordinal()] = 4;
            } catch (NoSuchFieldError unused59) {
            }
            try {
                iArr12[GraphQLComfortRatingEnum.COMFORTABLE_FOR_FEW.ordinal()] = 5;
            } catch (NoSuchFieldError unused60) {
            }
            try {
                iArr12[GraphQLComfortRatingEnum.NOT_RATED.ordinal()] = 6;
            } catch (NoSuchFieldError unused61) {
            }
            int[] iArr13 = new int[GraphQLEntitlementGrantReasonEnum.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLEntitlementGrantReasonEnum = iArr13;
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused62) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.ADDITIONAL_ENTITLEMENT_GRANT.ordinal()] = 2;
            } catch (NoSuchFieldError unused63) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.ADMIN_OFFER.ordinal()] = 3;
            } catch (NoSuchFieldError unused64) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.BUNDLE_OFFER.ordinal()] = 4;
            } catch (NoSuchFieldError unused65) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.CSR.ordinal()] = 5;
            } catch (NoSuchFieldError unused66) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.DEVELOPER.ordinal()] = 6;
            } catch (NoSuchFieldError unused67) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.ENTERPRISE.ordinal()] = 7;
            } catch (NoSuchFieldError unused68) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.EXTENSION_CONSUMED.ordinal()] = 8;
            } catch (NoSuchFieldError unused69) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.F2P_IAP_MIGRATION.ordinal()] = 9;
            } catch (NoSuchFieldError unused70) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.GIFT.ordinal()] = 10;
            } catch (NoSuchFieldError unused71) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.INTERN.ordinal()] = 11;
            } catch (NoSuchFieldError unused72) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.NUX.ordinal()] = 12;
            } catch (NoSuchFieldError unused73) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.NUX_BUNDLE.ordinal()] = 13;
            } catch (NoSuchFieldError unused74) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.OCULUS_EMPLOYEE_OFFER.ordinal()] = 14;
            } catch (NoSuchFieldError unused75) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.OCULUS_KEYS.ordinal()] = 15;
            } catch (NoSuchFieldError unused76) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.PAID_OFFER.ordinal()] = 16;
            } catch (NoSuchFieldError unused77) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.FREE_OFFER.ordinal()] = 17;
            } catch (NoSuchFieldError unused78) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.PREORDER.ordinal()] = 18;
            } catch (NoSuchFieldError unused79) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.PRESS_OFFER.ordinal()] = 19;
            } catch (NoSuchFieldError unused80) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.RELEASE_CHANNEL_OFFER.ordinal()] = 20;
            } catch (NoSuchFieldError unused81) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.RELEASE_CHANNEL_PERMANENT.ordinal()] = 21;
            } catch (NoSuchFieldError unused82) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.RETAIL_DEMO.ordinal()] = 22;
            } catch (NoSuchFieldError unused83) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.SAMSUNG_IMEI_PROMOTION.ordinal()] = 23;
            } catch (NoSuchFieldError unused84) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.SHARED_ON_DEVICE.ordinal()] = 24;
            } catch (NoSuchFieldError unused85) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.STORE_WIDE_OFFER.ordinal()] = 25;
            } catch (NoSuchFieldError unused86) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.TEST_USER.ordinal()] = 26;
            } catch (NoSuchFieldError unused87) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.THREE_DOF_UPGRADE.ordinal()] = 27;
            } catch (NoSuchFieldError unused88) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.TRIAL_OFFER.ordinal()] = 28;
            } catch (NoSuchFieldError unused89) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.UNKNOWN.ordinal()] = 29;
            } catch (NoSuchFieldError unused90) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.XBUY.ordinal()] = 30;
            } catch (NoSuchFieldError unused91) {
            }
        }
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static GraphQLApp2DMode A00(String str) {
        if (str == null) {
            return null;
        }
        switch (str.hashCode()) {
            case -1549300653:
                if (str.equals("PWA_OCULUS_TV")) {
                    return GraphQLApp2DMode.PWA_OCULUS_TV;
                }
                break;
            case 79642:
                if (str.equals("PWA")) {
                    return GraphQLApp2DMode.PWA;
                }
                break;
            case 2402104:
                if (str.equals("NONE")) {
                    return GraphQLApp2DMode.NONE;
                }
                break;
            case 96949885:
                if (str.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                    return GraphQLApp2DMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                }
                break;
            case 134476600:
                if (str.equals("OCULUS_TV")) {
                    return GraphQLApp2DMode.OCULUS_TV;
                }
                break;
            case 1208111682:
                if (str.equals("ANDROID_2D")) {
                    return GraphQLApp2DMode.ANDROID_2D;
                }
                break;
            case 1305390374:
                if (str.equals("PANEL_APP")) {
                    return GraphQLApp2DMode.PANEL_APP;
                }
                break;
        }
        throw C04780kz.A0h("Can't convert value to enum, unknown value: ", str);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static GraphQLApplicationCategoryEnum A01(String str) {
        if (str == null) {
            return null;
        }
        switch (str.hashCode()) {
            case -1833998801:
                if (str.equals("SYSTEM")) {
                    return GraphQLApplicationCategoryEnum.SYSTEM;
                }
                break;
            case -678717592:
                if (str.equals("ENTERTAINMENT")) {
                    return GraphQLApplicationCategoryEnum.ENTERTAINMENT;
                }
                break;
            case -522161561:
                if (str.equals("ENVIRONMENT_CUSTOMIZATION")) {
                    return GraphQLApplicationCategoryEnum.ENVIRONMENT_CUSTOMIZATION;
                }
                break;
            case -345769792:
                if (str.equals("ENVIRONMENTS")) {
                    return GraphQLApplicationCategoryEnum.ENVIRONMENTS;
                }
                break;
            case 2015858:
                if (str.equals("APPS")) {
                    return GraphQLApplicationCategoryEnum.APPS;
                }
                break;
            case 67582625:
                if (str.equals("GAMES")) {
                    return GraphQLApplicationCategoryEnum.GAMES;
                }
                break;
            case 96949885:
                if (str.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                    return GraphQLApplicationCategoryEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                }
                break;
            case 199607051:
                if (str.equals("CONCEPTS")) {
                    return GraphQLApplicationCategoryEnum.CONCEPTS;
                }
                break;
            case 521667378:
                if (str.equals("GALLERY")) {
                    return GraphQLApplicationCategoryEnum.GALLERY;
                }
                break;
            case 704839036:
                if (str.equals("TRACKED_KEYBOARD")) {
                    return GraphQLApplicationCategoryEnum.TRACKED_KEYBOARD;
                }
                break;
            case 1353037501:
                if (str.equals("INTERNAL")) {
                    return GraphQLApplicationCategoryEnum.INTERNAL;
                }
                break;
            case 1446864352:
                if (str.equals("EARLY_ACCESS")) {
                    return GraphQLApplicationCategoryEnum.EARLY_ACCESS;
                }
                break;
        }
        throw C04780kz.A0h("Can't convert value to enum, unknown value: ", str);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static GraphQLApplicationPlatformEnum A02(String str) {
        if (str == null) {
            return null;
        }
        switch (str.hashCode()) {
            case -143408561:
                if (str.equals("ANDROID")) {
                    return GraphQLApplicationPlatformEnum.ANDROID;
                }
                break;
            case 2547:
                if (str.equals("PC")) {
                    return GraphQLApplicationPlatformEnum.PC;
                }
                break;
            case 96949885:
                if (str.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                    return GraphQLApplicationPlatformEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                }
                break;
            case 1108318492:
                if (str.equals("NON_EXECUTABLE")) {
                    return GraphQLApplicationPlatformEnum.NON_EXECUTABLE;
                }
                break;
            case 1354278165:
                if (str.equals("ANDROID_6DOF")) {
                    return GraphQLApplicationPlatformEnum.ANDROID_6DOF;
                }
                break;
            case 1355304526:
                if (str.equals("ANDROID_XROS")) {
                    return GraphQLApplicationPlatformEnum.ANDROID_XROS;
                }
                break;
        }
        throw C04780kz.A0h("Can't convert value to enum, unknown value: ", str);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static GraphQLComfortRatingEnum A03(String str) {
        if (str == null) {
            return null;
        }
        switch (str.hashCode()) {
            case -1369011086:
                if (str.equals("COMFORTABLE_FOR_MOST")) {
                    return GraphQLComfortRatingEnum.COMFORTABLE_FOR_MOST;
                }
                break;
            case -1368832541:
                if (str.equals("COMFORTABLE_FOR_SOME")) {
                    return GraphQLComfortRatingEnum.COMFORTABLE_FOR_SOME;
                }
                break;
            case 96949885:
                if (str.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                    return GraphQLComfortRatingEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                }
                break;
            case 648563378:
                if (str.equals("COMFORTABLE_FOR_ALL")) {
                    return GraphQLComfortRatingEnum.COMFORTABLE_FOR_ALL;
                }
                break;
            case 648567977:
                if (str.equals("COMFORTABLE_FOR_FEW")) {
                    return GraphQLComfortRatingEnum.COMFORTABLE_FOR_FEW;
                }
                break;
            case 1033950936:
                if (str.equals("NOT_RATED")) {
                    return GraphQLComfortRatingEnum.NOT_RATED;
                }
                break;
        }
        throw C04780kz.A0h("Can't convert value to enum, unknown value: ", str);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static GraphQLEntitlementGrantReasonEnum A04(String str) {
        if (str == null) {
            return null;
        }
        switch (str.hashCode()) {
            case -2130433262:
                if (str.equals("INTERN")) {
                    return GraphQLEntitlementGrantReasonEnum.INTERN;
                }
                break;
            case -2104476280:
                if (str.equals("RELEASE_CHANNEL_OFFER")) {
                    return GraphQLEntitlementGrantReasonEnum.RELEASE_CHANNEL_OFFER;
                }
                break;
            case -1672609140:
                if (str.equals("F2P_IAP_MIGRATION")) {
                    return GraphQLEntitlementGrantReasonEnum.F2P_IAP_MIGRATION;
                }
                break;
            case -1589053526:
                if (str.equals("DEVELOPER")) {
                    return GraphQLEntitlementGrantReasonEnum.DEVELOPER;
                }
                break;
            case -1373949652:
                if (str.equals("ADMIN_OFFER")) {
                    return GraphQLEntitlementGrantReasonEnum.ADMIN_OFFER;
                }
                break;
            case -1272700622:
                if (str.equals("ADDITIONAL_ENTITLEMENT_GRANT")) {
                    return GraphQLEntitlementGrantReasonEnum.ADDITIONAL_ENTITLEMENT_GRANT;
                }
                break;
            case -1247430447:
                if (str.equals("SAMSUNG_IMEI_PROMOTION")) {
                    return GraphQLEntitlementGrantReasonEnum.SAMSUNG_IMEI_PROMOTION;
                }
                break;
            case -1131107320:
                if (str.equals("EXTENSION_CONSUMED")) {
                    return GraphQLEntitlementGrantReasonEnum.EXTENSION_CONSUMED;
                }
                break;
            case -776996390:
                if (str.equals("RELEASE_CHANNEL_PERMANENT")) {
                    return GraphQLEntitlementGrantReasonEnum.RELEASE_CHANNEL_PERMANENT;
                }
                break;
            case -664763378:
                if (str.equals("STORE_WIDE_OFFER")) {
                    return GraphQLEntitlementGrantReasonEnum.STORE_WIDE_OFFER;
                }
                break;
            case -641513065:
                if (str.equals("THREE_DOF_UPGRADE")) {
                    return GraphQLEntitlementGrantReasonEnum.THREE_DOF_UPGRADE;
                }
                break;
            case -497356149:
                if (str.equals("PREORDER")) {
                    return GraphQLEntitlementGrantReasonEnum.PREORDER;
                }
                break;
            case -317644959:
                if (str.equals("ENTERPRISE")) {
                    return GraphQLEntitlementGrantReasonEnum.ENTERPRISE;
                }
                break;
            case -279765668:
                if (str.equals("SHARED_ON_DEVICE")) {
                    return GraphQLEntitlementGrantReasonEnum.SHARED_ON_DEVICE;
                }
                break;
            case -70795201:
                if (str.equals("BUNDLE_OFFER")) {
                    return GraphQLEntitlementGrantReasonEnum.BUNDLE_OFFER;
                }
                break;
            case 67042:
                if (str.equals("CSR")) {
                    return GraphQLEntitlementGrantReasonEnum.CSR;
                }
                break;
            case 77681:
                if (str.equals("NUX")) {
                    return GraphQLEntitlementGrantReasonEnum.NUX;
                }
                break;
            case 2187568:
                if (str.equals("GIFT")) {
                    return GraphQLEntitlementGrantReasonEnum.GIFT;
                }
                break;
            case 2687758:
                if (str.equals("XBUY")) {
                    return GraphQLEntitlementGrantReasonEnum.XBUY;
                }
                break;
            case 96949885:
                if (str.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                    return GraphQLEntitlementGrantReasonEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                }
                break;
            case 382712106:
                if (str.equals("OCULUS_KEYS")) {
                    return GraphQLEntitlementGrantReasonEnum.OCULUS_KEYS;
                }
                break;
            case 433141802:
                if (str.equals("UNKNOWN")) {
                    return GraphQLEntitlementGrantReasonEnum.UNKNOWN;
                }
                break;
            case 489753523:
                if (str.equals("TRIAL_OFFER")) {
                    return GraphQLEntitlementGrantReasonEnum.TRIAL_OFFER;
                }
                break;
            case 744453023:
                if (str.equals("RETAIL_DEMO")) {
                    return GraphQLEntitlementGrantReasonEnum.RETAIL_DEMO;
                }
                break;
            case 844501673:
                if (str.equals("FREE_OFFER")) {
                    return GraphQLEntitlementGrantReasonEnum.FREE_OFFER;
                }
                break;
            case 950881056:
                if (str.equals("PRESS_OFFER")) {
                    return GraphQLEntitlementGrantReasonEnum.PRESS_OFFER;
                }
                break;
            case 1330091785:
                if (str.equals("PAID_OFFER")) {
                    return GraphQLEntitlementGrantReasonEnum.PAID_OFFER;
                }
                break;
            case 1636068184:
                if (str.equals("TEST_USER")) {
                    return GraphQLEntitlementGrantReasonEnum.TEST_USER;
                }
                break;
            case 1969414416:
                if (str.equals("NUX_BUNDLE")) {
                    return GraphQLEntitlementGrantReasonEnum.NUX_BUNDLE;
                }
                break;
            case 2062657825:
                if (str.equals("OCULUS_EMPLOYEE_OFFER")) {
                    return GraphQLEntitlementGrantReasonEnum.OCULUS_EMPLOYEE_OFFER;
                }
                break;
        }
        throw C04780kz.A0h("Can't convert value to enum, unknown value: ", str);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static GraphQLHeadTrackingMode A05(String str) {
        if (str == null) {
            return null;
        }
        switch (str.hashCode()) {
            case -827968389:
                if (str.equals("ALLOW_6DOF")) {
                    return GraphQLHeadTrackingMode.ALLOW_6DOF;
                }
                break;
            case 96949885:
                if (str.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                    return GraphQLHeadTrackingMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                }
                break;
            case 713483970:
                if (str.equals("REQUIRE_3DOF")) {
                    return GraphQLHeadTrackingMode.REQUIRE_3DOF;
                }
                break;
            case 713573343:
                if (str.equals("REQUIRE_6DOF")) {
                    return GraphQLHeadTrackingMode.REQUIRE_6DOF;
                }
                break;
        }
        throw C04780kz.A0h("Can't convert value to enum, unknown value: ", str);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static GraphQLInternetConnectionEnum A06(String str) {
        if (str == null) {
            return null;
        }
        switch (str.hashCode()) {
            case -1888946261:
                if (str.equals("NOT_REQUIRED")) {
                    return GraphQLInternetConnectionEnum.NOT_REQUIRED;
                }
                break;
            case -1616973826:
                if (str.equals("REQUIRED_FOR_DOWNLOAD")) {
                    return GraphQLInternetConnectionEnum.REQUIRED_FOR_DOWNLOAD;
                }
                break;
            case 96949885:
                if (str.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                    return GraphQLInternetConnectionEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                }
                break;
            case 389487519:
                if (str.equals("REQUIRED")) {
                    return GraphQLInternetConnectionEnum.REQUIRED;
                }
                break;
        }
        throw C04780kz.A0h("Can't convert value to enum, unknown value: ", str);
    }

    public static GraphQLMicrophoneUsageEnum A07(String str) {
        if (str == null) {
            return null;
        }
        int iHashCode = str.hashCode();
        if (iHashCode != 2402104) {
            if (iHashCode != 96949885) {
                if (iHashCode == 178245246 && str.equals("EXCLUSIVE")) {
                    return GraphQLMicrophoneUsageEnum.EXCLUSIVE;
                }
            } else if (str.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                return GraphQLMicrophoneUsageEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
            }
        } else if (str.equals("NONE")) {
            return GraphQLMicrophoneUsageEnum.NONE;
        }
        throw C04780kz.A0h("Can't convert value to enum, unknown value: ", str);
    }

    public static GraphQLReleaseChannelAutomaticUpdatesMode A08(String str) {
        if (str == null) {
            return null;
        }
        int iHashCode = str.hashCode();
        if (iHashCode != -891611359) {
            if (iHashCode != 96949885) {
                if (iHashCode == 1053567612 && str.equals("DISABLED")) {
                    return GraphQLReleaseChannelAutomaticUpdatesMode.DISABLED;
                }
            } else if (str.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                return GraphQLReleaseChannelAutomaticUpdatesMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
            }
        } else if (str.equals(AppAutoUpdateConverter.ENABLED)) {
            return GraphQLReleaseChannelAutomaticUpdatesMode.ENABLED;
        }
        throw C04780kz.A0h("Can't convert value to enum, unknown value: ", str);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static GraphQLSystemUIAsOverlayMode A09(String str) {
        if (str == null) {
            return null;
        }
        switch (str.hashCode()) {
            case -2047060563:
                if (str.equals("FORCE_ENABLED")) {
                    return GraphQLSystemUIAsOverlayMode.FORCE_ENABLED;
                }
                break;
            case -891611359:
                if (str.equals(AppAutoUpdateConverter.ENABLED)) {
                    return GraphQLSystemUIAsOverlayMode.ENABLED;
                }
                break;
            case -405619344:
                if (str.equals("FORCE_DISABLED")) {
                    return GraphQLSystemUIAsOverlayMode.FORCE_DISABLED;
                }
                break;
            case 96949885:
                if (str.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                    return GraphQLSystemUIAsOverlayMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                }
                break;
            case 1053567612:
                if (str.equals("DISABLED")) {
                    return GraphQLSystemUIAsOverlayMode.DISABLED;
                }
                break;
        }
        throw C04780kz.A0h("Can't convert value to enum, unknown value: ", str);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static GraphQLXOCOCAppReportMethod A0A(String str) {
        if (str == null) {
            return null;
        }
        switch (str.hashCode()) {
            case -1637656461:
                if (str.equals("PLATFORM")) {
                    return GraphQLXOCOCAppReportMethod.PLATFORM;
                }
                break;
            case 67928:
                if (str.equals("E2E")) {
                    return GraphQLXOCOCAppReportMethod.E2E;
                }
                break;
            case 96949885:
                if (str.equals("UNSET_OR_UNRECOGNIZED_ENUM_VALUE")) {
                    return GraphQLXOCOCAppReportMethod.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
                }
                break;
            case 610406469:
                if (str.equals("CALLBACK")) {
                    return GraphQLXOCOCAppReportMethod.CALLBACK;
                }
                break;
        }
        throw C04780kz.A0h("Can't convert value to enum, unknown value: ", str);
    }

    public static AppManagementOperation A0B(String str) {
        if (str == null) {
            return null;
        }
        int iHashCode = str.hashCode();
        if (iHashCode != -2133968702) {
            if (iHashCode != -1619414661) {
                if (iHashCode == 2402104 && str.equals("NONE")) {
                    return AppManagementOperation.NONE;
                }
            } else if (str.equals("INSTALL")) {
                return AppManagementOperation.INSTALL;
            }
        } else if (str.equals("UNINSTALL")) {
            return AppManagementOperation.UNINSTALL;
        }
        throw C04780kz.A0h("Can't convert value to enum, unknown value: ", str);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static EntitlementOrigin A0C(String str) {
        if (str == null) {
            return null;
        }
        switch (str.hashCode()) {
            case -1740067488:
                if (str.equals("Q4B_BUSINESS")) {
                    return EntitlementOrigin.Q4B_BUSINESS;
                }
                break;
            case -1242246213:
                if (str.equals("Q4B_REMOTE_CONFIG")) {
                    return EntitlementOrigin.Q4B_REMOTE_CONFIG;
                }
                break;
            case -1013001141:
                if (str.equals("OCULUS_STORE")) {
                    return EntitlementOrigin.OCULUS_STORE;
                }
                break;
            case 433141802:
                if (str.equals("UNKNOWN")) {
                    return EntitlementOrigin.UNKNOWN;
                }
                break;
        }
        throw C04780kz.A0h("Can't convert value to enum, unknown value: ", str);
    }

    @Override // com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDao
    public final List<Long> A16(List<OculusEntitlement> list) {
        this.__db.A07();
        this.__db.A08();
        try {
            List<Long> listA08 = this.__insertionAdapterOfOculusEntitlement.A08(list);
            this.__db.A0B();
            return listA08;
        } finally {
            this.__db.A0A();
        }
    }

    @Override // com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDao
    public final int A1w(String str) {
        this.__db.A07();
        InterfaceC05211Tm interfaceC05211TmA05 = this.__preparedStmtOfDeleteAll.A05();
        C04780kz.A1B(interfaceC05211TmA05, str, 1);
        this.__db.A08();
        try {
            int iExecuteUpdateDelete = ((C07271iv) interfaceC05211TmA05).A00.executeUpdateDelete();
            this.__db.A0B();
            return iExecuteUpdateDelete;
        } finally {
            this.__db.A0A();
            this.__preparedStmtOfDeleteAll.A07(interfaceC05211TmA05);
        }
    }

    public OculusEntitlementDao_Impl(C1XZ c1xz) {
        this.__db = c1xz;
        this.__insertionAdapterOfOculusEntitlement = new C1Q0<OculusEntitlement>(c1xz) { // from class: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDao_Impl.1
            @Override // kotlin.C1Q0
            public final /* bridge */ /* synthetic */ void A0A(InterfaceC05211Tm interfaceC05211Tm, OculusEntitlement oculusEntitlement) {
                String str;
                String str2;
                String str3;
                String str4;
                String str5;
                String str6;
                String str7;
                String str8;
                String str9;
                String str10;
                String str11;
                String str12;
                String str13;
                OculusEntitlement oculusEntitlement2 = oculusEntitlement;
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.entitlementHash, 1);
                interfaceC05211Tm.A1M(2, C1Q0.A00(oculusEntitlement2.supportedInputDevices));
                GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum = oculusEntitlement2.grantReason;
                if (graphQLEntitlementGrantReasonEnum == null) {
                    interfaceC05211Tm.A1L(3);
                } else {
                    switch (graphQLEntitlementGrantReasonEnum.ordinal()) {
                        case 0:
                            str = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str = "ADDITIONAL_ENTITLEMENT_GRANT";
                            break;
                        case 2:
                            str = "ADMIN_OFFER";
                            break;
                        case 3:
                            str = "BUNDLE_OFFER";
                            break;
                        case 4:
                            str = "CSR";
                            break;
                        case 5:
                            str = "DEVELOPER";
                            break;
                        case 6:
                            str = "ENTERPRISE";
                            break;
                        case 7:
                            str = "EXTENSION_CONSUMED";
                            break;
                        case 8:
                            str = "F2P_IAP_MIGRATION";
                            break;
                        case 9:
                            str = "GIFT";
                            break;
                        case 10:
                            str = "INTERN";
                            break;
                        case 11:
                            str = "NUX";
                            break;
                        case IOculusUserManager.Stub.TRANSACTION_getSelf /* 12 */:
                            str = "NUX_BUNDLE";
                            break;
                        case IOculusUserManager.Stub.TRANSACTION_removeUnclaimedUser /* 13 */:
                            str = "OCULUS_EMPLOYEE_OFFER";
                            break;
                        case IOculusUserManager.Stub.TRANSACTION_isUserForeground /* 14 */:
                            str = "OCULUS_KEYS";
                            break;
                        case Hpack.PREFIX_4_BITS /* 15 */:
                            str = "PAID_OFFER";
                            break;
                        case 16:
                            str = "FREE_OFFER";
                            break;
                        case 17:
                            str = "PREORDER";
                            break;
                        case 18:
                            str = "PRESS_OFFER";
                            break;
                        case 19:
                            str = "RELEASE_CHANNEL_OFFER";
                            break;
                        case 20:
                            str = "RELEASE_CHANNEL_PERMANENT";
                            break;
                        case 21:
                            str = "RETAIL_DEMO";
                            break;
                        case 22:
                            str = "SAMSUNG_IMEI_PROMOTION";
                            break;
                        case 23:
                            str = "SHARED_ON_DEVICE";
                            break;
                        case MinidumpReader.MODULE_LIST_OFFSET /* 24 */:
                            str = "STORE_WIDE_OFFER";
                            break;
                        case 25:
                            str = "TEST_USER";
                            break;
                        case 26:
                            str = "THREE_DOF_UPGRADE";
                            break;
                        case 27:
                            str = "TRIAL_OFFER";
                            break;
                        case 28:
                            str = "UNKNOWN";
                            break;
                        case 29:
                            str = "XBUY";
                            break;
                        default:
                            throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", graphQLEntitlementGrantReasonEnum));
                    }
                    interfaceC05211Tm.A1M(3, str);
                }
                C1Q0.A02(interfaceC05211Tm, oculusEntitlement2.grantTimeMs, 4);
                C1Q0.A02(interfaceC05211Tm, oculusEntitlement2.grantExpirationMs, 5);
                GraphQLComfortRatingEnum graphQLComfortRatingEnum = oculusEntitlement2.comfortRating;
                if (graphQLComfortRatingEnum == null) {
                    interfaceC05211Tm.A1L(6);
                } else {
                    switch (graphQLComfortRatingEnum.ordinal()) {
                        case 0:
                            str2 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str2 = "COMFORTABLE_FOR_ALL";
                            break;
                        case 2:
                            str2 = "COMFORTABLE_FOR_MOST";
                            break;
                        case 3:
                            str2 = "COMFORTABLE_FOR_SOME";
                            break;
                        case 4:
                            str2 = "COMFORTABLE_FOR_FEW";
                            break;
                        case 5:
                            str2 = "NOT_RATED";
                            break;
                        default:
                            throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", graphQLComfortRatingEnum));
                    }
                    interfaceC05211Tm.A1M(6, str2);
                }
                GraphQLApplicationCategoryEnum graphQLApplicationCategoryEnum = oculusEntitlement2.category;
                if (graphQLApplicationCategoryEnum == null) {
                    interfaceC05211Tm.A1L(7);
                } else {
                    switch (graphQLApplicationCategoryEnum.ordinal()) {
                        case 0:
                            str3 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str3 = "APPS";
                            break;
                        case 2:
                            str3 = "CONCEPTS";
                            break;
                        case 3:
                            str3 = "EARLY_ACCESS";
                            break;
                        case 4:
                            str3 = "ENTERTAINMENT";
                            break;
                        case 5:
                            str3 = "ENVIRONMENTS";
                            break;
                        case 6:
                            str3 = "ENVIRONMENT_CUSTOMIZATION";
                            break;
                        case 7:
                            str3 = "GALLERY";
                            break;
                        case 8:
                            str3 = "GAMES";
                            break;
                        case 9:
                            str3 = "INTERNAL";
                            break;
                        case 10:
                            str3 = "SYSTEM";
                            break;
                        case 11:
                            str3 = "TRACKED_KEYBOARD";
                            break;
                        default:
                            throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", graphQLApplicationCategoryEnum));
                    }
                    interfaceC05211Tm.A1M(7, str3);
                }
                interfaceC05211Tm.A1K(8, oculusEntitlement2.recentActivitySecs);
                interfaceC05211Tm.A1K(9, oculusEntitlement2.totalActivitySecs);
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.applicationGroupingId, 10);
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.applicationOrganizationId, 11);
                interfaceC05211Tm.A1K(12, oculusEntitlement2.isCloudStorageEnabled ? 1L : 0L);
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.coverSquareImageUri, 13);
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.coverLandscapeImageUri, 14);
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.smallLandscapeImageUri, 15);
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.mediumLandscapeImageUri, 16);
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.thumbnailUri, 17);
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.heroImageUri, 18);
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.logoTransparentImageUri, 19);
                GraphQLHeadTrackingMode graphQLHeadTrackingMode = oculusEntitlement2.headTracking;
                if (graphQLHeadTrackingMode == null) {
                    interfaceC05211Tm.A1L(20);
                } else {
                    switch (graphQLHeadTrackingMode.ordinal()) {
                        case 0:
                            str4 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str4 = "REQUIRE_3DOF";
                            break;
                        case 2:
                            str4 = "ALLOW_6DOF";
                            break;
                        case 3:
                            str4 = "REQUIRE_6DOF";
                            break;
                        default:
                            throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", graphQLHeadTrackingMode));
                    }
                    interfaceC05211Tm.A1M(20, str4);
                }
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.appScopedUserId, 21);
                GraphQLMicrophoneUsageEnum graphQLMicrophoneUsageEnum = oculusEntitlement2.microphoneUsage;
                if (graphQLMicrophoneUsageEnum == null) {
                    interfaceC05211Tm.A1L(22);
                } else {
                    switch (graphQLMicrophoneUsageEnum.ordinal()) {
                        case 0:
                            str5 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str5 = "NONE";
                            break;
                        case 2:
                            str5 = "EXCLUSIVE";
                            break;
                        default:
                            throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", graphQLMicrophoneUsageEnum));
                    }
                    interfaceC05211Tm.A1M(22, str5);
                }
                C1Q0.A01(interfaceC05211Tm, oculusEntitlement2.minRecommendedVersionCode, 23);
                C1Q0.A01(interfaceC05211Tm, oculusEntitlement2.minRequiredVersionCode, 24);
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.isDemoOf, 25);
                GraphQLApplicationPlatformEnum graphQLApplicationPlatformEnum = oculusEntitlement2.platform;
                if (graphQLApplicationPlatformEnum == null) {
                    interfaceC05211Tm.A1L(26);
                } else {
                    switch (graphQLApplicationPlatformEnum.ordinal()) {
                        case 0:
                            str6 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str6 = "ANDROID";
                            break;
                        case 2:
                            str6 = "PC";
                            break;
                        case 3:
                            str6 = "ANDROID_6DOF";
                            break;
                        case 4:
                            str6 = "NON_EXECUTABLE";
                            break;
                        case 5:
                            str6 = "ANDROID_XROS";
                            break;
                        default:
                            throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", graphQLApplicationPlatformEnum));
                    }
                    interfaceC05211Tm.A1M(26, str6);
                }
                interfaceC05211Tm.A1M(27, C1Q0.A00(oculusEntitlement2.shareCapabilities));
                interfaceC05211Tm.A1M(28, C1Q0.A00(oculusEntitlement2.supportedPlayerModes));
                GraphQLInternetConnectionEnum graphQLInternetConnectionEnum = oculusEntitlement2.internetConnection;
                if (graphQLInternetConnectionEnum == null) {
                    interfaceC05211Tm.A1L(29);
                } else {
                    switch (graphQLInternetConnectionEnum.ordinal()) {
                        case 0:
                            str7 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str7 = "REQUIRED";
                            break;
                        case 2:
                            str7 = "NOT_REQUIRED";
                            break;
                        case 3:
                            str7 = "REQUIRED_FOR_DOWNLOAD";
                            break;
                        default:
                            throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", graphQLInternetConnectionEnum));
                    }
                    interfaceC05211Tm.A1M(29, str7);
                }
                interfaceC05211Tm.A1K(30, oculusEntitlement2.isConcept ? 1L : 0L);
                interfaceC05211Tm.A1K(31, oculusEntitlement2.isPwa ? 1L : 0L);
                interfaceC05211Tm.A1K(32, oculusEntitlement2.isTvApp ? 1L : 0L);
                interfaceC05211Tm.A1K(33, oculusEntitlement2.isTest ? 1L : 0L);
                GraphQLSystemUIAsOverlayMode graphQLSystemUIAsOverlayMode = oculusEntitlement2.systemUiAsOverlayMode;
                if (graphQLSystemUIAsOverlayMode == null) {
                    interfaceC05211Tm.A1L(34);
                } else {
                    switch (graphQLSystemUIAsOverlayMode.ordinal()) {
                        case 0:
                            str8 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str8 = AppAutoUpdateConverter.ENABLED;
                            break;
                        case 2:
                            str8 = "DISABLED";
                            break;
                        case 3:
                            str8 = "FORCE_ENABLED";
                            break;
                        case 4:
                            str8 = "FORCE_DISABLED";
                            break;
                        default:
                            throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", graphQLSystemUIAsOverlayMode));
                    }
                    interfaceC05211Tm.A1M(34, str8);
                }
                GraphQLReleaseChannelAutomaticUpdatesMode graphQLReleaseChannelAutomaticUpdatesMode = oculusEntitlement2.autoUpdateMode;
                if (graphQLReleaseChannelAutomaticUpdatesMode == null) {
                    interfaceC05211Tm.A1L(35);
                } else {
                    switch (graphQLReleaseChannelAutomaticUpdatesMode.ordinal()) {
                        case 0:
                            str9 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str9 = "DISABLED";
                            break;
                        case 2:
                            str9 = AppAutoUpdateConverter.ENABLED;
                            break;
                        default:
                            throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", graphQLReleaseChannelAutomaticUpdatesMode));
                    }
                    interfaceC05211Tm.A1M(35, str9);
                }
                interfaceC05211Tm.A1K(36, oculusEntitlement2.isDucNonCompliant ? 1L : 0L);
                interfaceC05211Tm.A1M(37, C1Q0.A00(oculusEntitlement2.canAccessFeatureKeys));
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.environmentSourceId, 38);
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.environmentSourceDisplayName, 39);
                GraphQLApp2DMode graphQLApp2DMode = oculusEntitlement2.app2dMode;
                if (graphQLApp2DMode == null) {
                    interfaceC05211Tm.A1L(40);
                } else {
                    switch (graphQLApp2DMode.ordinal()) {
                        case 0:
                            str10 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str10 = "NONE";
                            break;
                        case 2:
                            str10 = "ANDROID_2D";
                            break;
                        case 3:
                            str10 = "OCULUS_TV";
                            break;
                        case 4:
                            str10 = "PWA";
                            break;
                        case 5:
                            str10 = "PWA_OCULUS_TV";
                            break;
                        case 6:
                            str10 = "PANEL_APP";
                            break;
                        default:
                            throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", graphQLApp2DMode));
                    }
                    interfaceC05211Tm.A1M(40, str10);
                }
                interfaceC05211Tm.A1M(41, C1Q0.A00(oculusEntitlement2.userInteractionModes));
                interfaceC05211Tm.A1K(42, oculusEntitlement2.isMvanLaunchRestricted ? 1L : 0L);
                C1Q0.A01(interfaceC05211Tm, oculusEntitlement2.maxGroupLaunchCapacity, 43);
                interfaceC05211Tm.A1K(44, oculusEntitlement2.apkSizeBytes);
                interfaceC05211Tm.A1K(45, oculusEntitlement2.totalDownloadSizeBytes);
                GraphQLXOCOCAppReportMethod graphQLXOCOCAppReportMethod = oculusEntitlement2.reportMethod;
                if (graphQLXOCOCAppReportMethod == null) {
                    interfaceC05211Tm.A1L(46);
                } else {
                    switch (graphQLXOCOCAppReportMethod.ordinal()) {
                        case 0:
                            str11 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str11 = "CALLBACK";
                            break;
                        case 2:
                            str11 = "E2E";
                            break;
                        case 3:
                            str11 = "PLATFORM";
                            break;
                        default:
                            throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", graphQLXOCOCAppReportMethod));
                    }
                    interfaceC05211Tm.A1M(46, str11);
                }
                interfaceC05211Tm.A1K(47, oculusEntitlement2.lastUpdateTime);
                interfaceC05211Tm.A1K(48, oculusEntitlement2.appBinaryLastUpdateTime);
                interfaceC05211Tm.A1K(49, oculusEntitlement2.cloudBackupEnabled ? 1L : 0L);
                interfaceC05211Tm.A1K(50, oculusEntitlement2.recordId);
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.userId, 51);
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.entitlementId, 52);
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.packageName, 53);
                EntitlementOrigin entitlementOrigin = oculusEntitlement2.entitlementOrigin;
                if (entitlementOrigin == null) {
                    interfaceC05211Tm.A1L(54);
                } else {
                    switch (entitlementOrigin) {
                        case UNKNOWN:
                            str12 = "UNKNOWN";
                            break;
                        case OCULUS_STORE:
                            str12 = "OCULUS_STORE";
                            break;
                        case Q4B_REMOTE_CONFIG:
                            str12 = "Q4B_REMOTE_CONFIG";
                            break;
                        case Q4B_BUSINESS:
                            str12 = "Q4B_BUSINESS";
                            break;
                        default:
                            throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", entitlementOrigin));
                    }
                    interfaceC05211Tm.A1M(54, str12);
                }
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.displayName, 55);
                interfaceC05211Tm.A1K(56, oculusEntitlement2.latestVersionCode);
                C04780kz.A1B(interfaceC05211Tm, oculusEntitlement2.latestVersionName, 57);
                interfaceC05211Tm.A1K(58, oculusEntitlement2.latestTargetSdkVersion);
                interfaceC05211Tm.A1M(59, C1Q0.A00(oculusEntitlement2.latestPermissions));
                interfaceC05211Tm.A1K(60, oculusEntitlement2.isInstallableOnExternalStorage ? 1L : 0L);
                AppManagementOperation appManagementOperation = oculusEntitlement2.appManagementOperation;
                if (appManagementOperation == null) {
                    interfaceC05211Tm.A1L(61);
                } else {
                    switch (appManagementOperation.ordinal()) {
                        case 0:
                            str13 = "NONE";
                            break;
                        case 1:
                            str13 = "INSTALL";
                            break;
                        case 2:
                            str13 = "UNINSTALL";
                            break;
                        default:
                            throw AnonymousClass000.A0G(AnonymousClass000.A0P("Can't convert enum to string, unknown enum value: ", appManagementOperation));
                    }
                    interfaceC05211Tm.A1M(61, str13);
                }
                EntitlementUpdateInfo entitlementUpdateInfo = oculusEntitlement2.latestUpdateInfo;
                if (entitlementUpdateInfo != null) {
                    C04780kz.A1B(interfaceC05211Tm, entitlementUpdateInfo.latestBinaryId, 62);
                    C04780kz.A1B(interfaceC05211Tm, entitlementUpdateInfo.latestBinaryUri, 63);
                    C04780kz.A1B(interfaceC05211Tm, entitlementUpdateInfo.latestBinaryPackageName, 64);
                    C04780kz.A1B(interfaceC05211Tm, entitlementUpdateInfo.latestBinaryFileName, 65);
                    C04780kz.A1B(interfaceC05211Tm, entitlementUpdateInfo.latestBinaryApkCertSignature, 66);
                    String str14 = entitlementUpdateInfo.latestBinaryChecksumHash;
                    if (str14 != null) {
                        interfaceC05211Tm.A1M(67, str14);
                        return;
                    }
                } else {
                    interfaceC05211Tm.A1L(62);
                    interfaceC05211Tm.A1L(63);
                    interfaceC05211Tm.A1L(64);
                    interfaceC05211Tm.A1L(65);
                    interfaceC05211Tm.A1L(66);
                }
                interfaceC05211Tm.A1L(67);
            }
        };
        this.__preparedStmtOfDeleteAll = new C1RH(c1xz) { // from class: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDao_Impl.2
        };
    }
}
