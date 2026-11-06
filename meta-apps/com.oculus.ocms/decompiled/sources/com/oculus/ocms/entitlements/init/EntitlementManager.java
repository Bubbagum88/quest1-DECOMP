package com.oculus.ocms.entitlements.init;

import android.app.Application;
import android.content.Context;
import android.database.Cursor;
import com.facebook.inject.ForAppContext;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Inject;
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
import com.oculus.ocms.entitlements.data.entitlement.AppManagementOperation;
import com.oculus.ocms.entitlements.data.entitlement.Entitlement;
import com.oculus.ocms.entitlements.data.entitlement.EntitlementDataConverter$toStringList$listType$1;
import com.oculus.ocms.entitlements.data.entitlement.EntitlementUpdateInfo;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlement;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDao_Impl;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDataConverter$toInputDeviceList$listType$1;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDataConverter$toPlayerModeList$listType$1;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDataConverter$toShareCapabilityList$listType$1;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDataConverter$toUserInteractionModeList$listType$1;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDatabase;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDatabaseUtil;
import com.oculus.ocms.entitlements.data.localapp.LocalAppDatabaseConstants;
import com.oculus.ocms.entitlements.policies.EntitlementOrigin;
import com.oculus.ocms.prefs.OCMSConfigurationPrefs;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import java.util.ArrayList;
import java.util.List;
import java.util.Set;
import kotlin.AnonymousClass000;
import kotlin.C00U;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0F4;
import kotlin.C0J7;
import kotlin.C0LP;
import kotlin.C0Oa;
import kotlin.C0Of;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.C1UX;
import kotlin.C1UY;
import kotlin.C1XZ;
import kotlin.InterfaceC005009t;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000J\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\b\b\u0007\u0018\u0000 \u001f2\u00020\u0001:\u0002\u001f B\u0019\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0001\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u000e\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u0013J\f\u0010\u0017\u001a\b\u0012\u0004\u0012\u00020\u00190\u0018J\u0010\u0010\u001a\u001a\u0004\u0018\u00010\u00192\u0006\u0010\u001b\u001a\u00020\u0013J\u0010\u0010\u001c\u001a\u0004\u0018\u00010\u00192\u0006\u0010\u0016\u001a\u00020\u0013J\u0014\u0010\u001d\u001a\u00020\u00152\f\u0010\u001e\u001a\b\u0012\u0004\u0012\u00020\u00190\u0018R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u000b0\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u001b\u0010\f\u001a\u00020\r8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u0010\u0010\u0011\u001a\u0004\b\u000e\u0010\u000fR\u0010\u0010\u0012\u001a\u0004\u0018\u00010\u0013X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006!"}, d2 = {"Lcom/oculus/ocms/entitlements/init/EntitlementManager;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "context", "Landroid/content/Context;", "(Lcom/facebook/kinject/KInjector;Landroid/content/Context;)V", "entitlementDB", "Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementDatabase;", "listeners", "", "Lcom/oculus/ocms/entitlements/init/EntitlementManager$Listener;", "ocmsConfigurationPrefs", "Lcom/oculus/ocms/prefs/OCMSConfigurationPrefs;", "getOcmsConfigurationPrefs", "()Lcom/oculus/ocms/prefs/OCMSConfigurationPrefs;", "ocmsConfigurationPrefs$delegate", "Lcom/facebook/kinject/Lazy;", "userID", "", "deleteEntitlementByPackageName", "", "packageName", "getAllEntitlements", "", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "getEntitlementById", "id", "getEntitlementByPackageName", "updateEntitlements", "entitlements", "Companion", "Listener", "fbandroid.java.com.oculus.ocms.entitlements.init.init"}, k = 1, mv = {1, 7, 1}, xi = 48)
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public final class EntitlementManager {
    public static final /* synthetic */ InterfaceC005009t<Object>[] $$delegatedProperties = {new C00U(EntitlementManager.class, "ocmsConfigurationPrefs", "getOcmsConfigurationPrefs()Lcom/oculus/ocms/prefs/OCMSConfigurationPrefs;")};

    @NotNull
    public static final String TAG = "EntitlementManager";

    @NotNull
    public final OculusEntitlementDatabase entitlementDB;

    @NotNull
    public final C0Of kinjector;

    @NotNull
    public final Set<Listener> listeners;

    @NotNull
    public final C0F4 ocmsConfigurationPrefs$delegate;

    @Nullable
    public final String userID;

    @Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\u0016\u0010\u0002\u001a\u00020\u00032\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005H&¨\u0006\u0007"}, d2 = {"Lcom/oculus/ocms/entitlements/init/EntitlementManager$Listener;", "", "onEntitlementsUpdated", "", "entitlements", "", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "fbandroid.java.com.oculus.ocms.entitlements.init.init"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
    }

    @Inject
    public EntitlementManager(@NotNull C0Of c0Of, @ForAppContext @NotNull Context context) {
        String string;
        C0Z0.A06(context, 2);
        this.kinjector = c0Of;
        Set<Listener> set = (Set) C01750Nw.A01(null, c0Of.A00, C0xV.A1H);
        C0Z0.A03(set);
        this.listeners = set;
        this.entitlementDB = OculusEntitlementDatabaseUtil.INSTANCE.A00(context);
        C0F4 c0f4A00 = C0Oa.A00(C0xV.A2t);
        this.ocmsConfigurationPrefs$delegate = c0f4A00;
        OCMSConfigurationPrefs oCMSConfigurationPrefs = (OCMSConfigurationPrefs) C04780kz.A0n(c0f4A00);
        synchronized (oCMSConfigurationPrefs) {
            string = oCMSConfigurationPrefs.mSharedPreferences.getString(OCMSConfigurationPrefs.KEY_USER_ID, null);
        }
        this.userID = string;
    }

    @Nullable
    public final Entitlement A00(@NotNull String str) {
        String str2 = this.userID;
        if (str2 != null && str2.length() != 0) {
            return this.entitlementDB.A0G().A2i(this.userID, str);
        }
        C0LP.A0E(str, TAG, "User ID not found when getting an Entitlement for %s");
        return null;
    }

    @NotNull
    public final List<Entitlement> A01() {
        EntitlementUpdateInfo entitlementUpdateInfo;
        String str = this.userID;
        if (str == null || str.length() == 0) {
            C0LP.A0I(TAG, "User ID not found when getting Entitlements.");
            return C0J7.A00;
        }
        OculusEntitlementDao_Impl oculusEntitlementDao_Impl = (OculusEntitlementDao_Impl) this.entitlementDB.A0G();
        C1UX c1uxA0H = C04780kz.A0H("SELECT * FROM oculus_entitlement WHERE user_id = ? ORDER BY package_name", this.userID);
        oculusEntitlementDao_Impl.__db.A07();
        Cursor cursorA00 = C1XZ.A00(oculusEntitlementDao_Impl.__db, c1uxA0H);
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
            ArrayList arrayListA0w = C04780kz.A0w(cursorA00);
            while (cursorA00.moveToNext()) {
                String string = cursorA00.isNull(iA00) ? null : cursorA00.getString(iA00);
                String string2 = cursorA00.isNull(iA002) ? null : cursorA00.getString(iA002);
                C0Z0.A06(string2, 0);
                List listA12 = C04780kz.A12(new OculusEntitlementDataConverter$toInputDeviceList$listType$1(), string2);
                GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnumA04 = OculusEntitlementDao_Impl.A04(cursorA00.getString(iA003));
                Long lA0h = cursorA00.isNull(iA004) ? null : C04790l0.A0h(cursorA00, iA004);
                Long lA0h2 = cursorA00.isNull(iA005) ? null : C04790l0.A0h(cursorA00, iA005);
                GraphQLComfortRatingEnum graphQLComfortRatingEnumA03 = OculusEntitlementDao_Impl.A03(cursorA00.getString(iA006));
                GraphQLApplicationCategoryEnum graphQLApplicationCategoryEnumA01 = OculusEntitlementDao_Impl.A01(cursorA00.getString(iA007));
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
                GraphQLHeadTrackingMode graphQLHeadTrackingModeA05 = OculusEntitlementDao_Impl.A05(cursorA00.getString(iA0020));
                String string12 = cursorA00.isNull(iA0021) ? null : cursorA00.getString(iA0021);
                GraphQLMicrophoneUsageEnum graphQLMicrophoneUsageEnumA07 = OculusEntitlementDao_Impl.A07(cursorA00.getString(iA0022));
                Integer numA0f = cursorA00.isNull(iA0023) ? null : C04790l0.A0f(cursorA00, iA0023);
                Integer numA0f2 = cursorA00.isNull(iA0024) ? null : C04790l0.A0f(cursorA00, iA0024);
                String string13 = cursorA00.isNull(iA0025) ? null : cursorA00.getString(iA0025);
                GraphQLApplicationPlatformEnum graphQLApplicationPlatformEnumA02 = OculusEntitlementDao_Impl.A02(cursorA00.getString(iA0026));
                String string14 = cursorA00.isNull(iA0027) ? null : cursorA00.getString(iA0027);
                C0Z0.A06(string14, 0);
                List listA122 = C04780kz.A12(new OculusEntitlementDataConverter$toShareCapabilityList$listType$1(), string14);
                String string15 = cursorA00.isNull(iA0028) ? null : cursorA00.getString(iA0028);
                C0Z0.A06(string15, 0);
                List listA123 = C04780kz.A12(new OculusEntitlementDataConverter$toPlayerModeList$listType$1(), string15);
                GraphQLInternetConnectionEnum graphQLInternetConnectionEnumA06 = OculusEntitlementDao_Impl.A06(cursorA00.getString(iA0029));
                boolean zA1A2 = AnonymousClass000.A1A(cursorA00.getInt(iA0030));
                boolean zA1A3 = AnonymousClass000.A1A(cursorA00.getInt(iA0031));
                boolean zA1A4 = AnonymousClass000.A1A(cursorA00.getInt(iA0032));
                boolean zA1A5 = AnonymousClass000.A1A(cursorA00.getInt(iA0033));
                GraphQLSystemUIAsOverlayMode graphQLSystemUIAsOverlayModeA09 = OculusEntitlementDao_Impl.A09(cursorA00.getString(iA0034));
                GraphQLReleaseChannelAutomaticUpdatesMode graphQLReleaseChannelAutomaticUpdatesModeA08 = OculusEntitlementDao_Impl.A08(cursorA00.getString(iA0035));
                boolean zA1A6 = AnonymousClass000.A1A(cursorA00.getInt(iA0036));
                String string16 = cursorA00.isNull(iA0037) ? null : cursorA00.getString(iA0037);
                C0Z0.A06(string16, 0);
                List listA124 = C04780kz.A12(new EntitlementDataConverter$toStringList$listType$1(), string16);
                String string17 = cursorA00.isNull(iA0038) ? null : cursorA00.getString(iA0038);
                String string18 = cursorA00.isNull(iA0039) ? null : cursorA00.getString(iA0039);
                GraphQLApp2DMode graphQLApp2DModeA00 = OculusEntitlementDao_Impl.A00(cursorA00.getString(iA0040));
                String string19 = cursorA00.isNull(iA0041) ? null : cursorA00.getString(iA0041);
                C0Z0.A06(string19, 0);
                List listA125 = C04780kz.A12(new OculusEntitlementDataConverter$toUserInteractionModeList$listType$1(), string19);
                boolean zA1A7 = AnonymousClass000.A1A(cursorA00.getInt(iA0042));
                Integer numA0f3 = cursorA00.isNull(iA0043) ? null : C04790l0.A0f(cursorA00, iA0043);
                long j3 = cursorA00.getLong(iA0044);
                long j4 = cursorA00.getLong(iA0045);
                GraphQLXOCOCAppReportMethod graphQLXOCOCAppReportMethodA0A = OculusEntitlementDao_Impl.A0A(cursorA00.getString(iA0046));
                long j5 = cursorA00.getLong(iA0047);
                long j6 = cursorA00.getLong(iA0048);
                boolean zA1A8 = AnonymousClass000.A1A(cursorA00.getInt(iA0049));
                String string20 = cursorA00.isNull(iA0051) ? null : cursorA00.getString(iA0051);
                String string21 = cursorA00.isNull(iA0052) ? null : cursorA00.getString(iA0052);
                String string22 = cursorA00.isNull(iA0053) ? null : cursorA00.getString(iA0053);
                EntitlementOrigin entitlementOriginA0C = OculusEntitlementDao_Impl.A0C(cursorA00.getString(iA0054));
                String string23 = cursorA00.isNull(iA0055) ? null : cursorA00.getString(iA0055);
                int i = cursorA00.getInt(iA0056);
                String string24 = cursorA00.isNull(iA0057) ? null : cursorA00.getString(iA0057);
                int i2 = cursorA00.getInt(iA0058);
                String string25 = cursorA00.isNull(iA0059) ? null : cursorA00.getString(iA0059);
                C0Z0.A06(string25, 0);
                List listA126 = C04780kz.A12(new EntitlementDataConverter$toStringList$listType$1(), string25);
                boolean zA1A9 = AnonymousClass000.A1A(cursorA00.getInt(iA0060));
                AppManagementOperation appManagementOperationA0B = OculusEntitlementDao_Impl.A0B(cursorA00.getString(iA0061));
                if (cursorA00.isNull(iA0062) && cursorA00.isNull(iA0063) && cursorA00.isNull(iA0064) && cursorA00.isNull(iA0065) && cursorA00.isNull(iA0066) && cursorA00.isNull(iA0067)) {
                    entitlementUpdateInfo = null;
                } else {
                    entitlementUpdateInfo = new EntitlementUpdateInfo(cursorA00.isNull(iA0062) ? null : cursorA00.getString(iA0062), cursorA00.isNull(iA0063) ? null : cursorA00.getString(iA0063), cursorA00.isNull(iA0064) ? null : cursorA00.getString(iA0064), cursorA00.isNull(iA0065) ? null : cursorA00.getString(iA0065), cursorA00.isNull(iA0066) ? null : cursorA00.getString(iA0066), cursorA00.isNull(iA0067) ? null : cursorA00.getString(iA0067));
                }
                OculusEntitlement oculusEntitlement = new OculusEntitlement(graphQLApp2DModeA00, graphQLApplicationCategoryEnumA01, graphQLApplicationPlatformEnumA02, graphQLComfortRatingEnumA03, graphQLEntitlementGrantReasonEnumA04, graphQLHeadTrackingModeA05, graphQLInternetConnectionEnumA06, graphQLMicrophoneUsageEnumA07, graphQLReleaseChannelAutomaticUpdatesModeA08, graphQLSystemUIAsOverlayModeA09, graphQLXOCOCAppReportMethodA0A, appManagementOperationA0B, entitlementUpdateInfo, entitlementOriginA0C, numA0f, numA0f2, numA0f3, lA0h, lA0h2, string20, string21, string22, string23, string24, string, string3, string4, string5, string6, string7, string8, string9, string10, string11, string12, string13, string17, string18, listA126, listA12, listA122, listA123, listA124, listA125, i, i2, j, j2, j3, j4, j5, j6, zA1A9, zA1A, zA1A2, zA1A3, zA1A4, zA1A5, zA1A6, zA1A7, zA1A8);
                oculusEntitlement.recordId = cursorA00.getLong(iA0050);
                arrayListA0w.add(oculusEntitlement);
            }
            return arrayListA0w;
        } finally {
            cursorA00.close();
            c1uxA0H.A01();
        }
    }
}
