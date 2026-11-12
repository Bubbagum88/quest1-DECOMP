package com.oculus.ocms.entitlements.data.entitlement;

import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.appmanager.installer.service.InstallerServiceUninstallHelper;
import com.oculus.ocms.entitlements.data.localapp.LocalAppDatabaseConstants;
import com.oculus.ocms.entitlements.data.localapp.LocalAssetDatabaseConstants;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import java.util.HashMap;
import java.util.HashSet;
import kotlin.AbstractC05761Zo;
import kotlin.AnonymousClass000;
import kotlin.C04790l0;
import kotlin.C05181Sq;
import kotlin.C05231Ts;
import kotlin.C1UW;
import kotlin.C1Xg;

/* loaded from: classes2.dex */
public final class OculusEntitlementDatabase_Impl extends OculusEntitlementDatabase {
    public volatile AssetInfoDao _assetInfoDao;
    public volatile LocalAppDataDao _localAppDataDao;
    public volatile LocalAssetDataDao _localAssetDataDao;
    public volatile OculusEntitlementDao _oculusEntitlementDao;

    /* renamed from: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDatabase_Impl$1, reason: invalid class name */
    public class AnonymousClass1 extends AbstractC05761Zo {
        public AnonymousClass1() {
            super(9);
        }

        @Override // kotlin.AbstractC05761Zo
        public final C05181Sq A08(C1Xg c1Xg) {
            String str;
            String strA0N;
            HashMap mapA0s = C04790l0.A0s(67);
            mapA0s.put("entitlement_hash", AbstractC05761Zo.A03("entitlement_hash", "TEXT", 0));
            mapA0s.put("input_devices", AbstractC05761Zo.A03("input_devices", "TEXT", 0));
            mapA0s.put("grant_reason", AbstractC05761Zo.A03("grant_reason", "TEXT", 0));
            mapA0s.put("grant_time_ms", AbstractC05761Zo.A02("grant_time_ms", "INTEGER"));
            mapA0s.put("grant_expiration_ms", AbstractC05761Zo.A02("grant_expiration_ms", "INTEGER"));
            mapA0s.put("comfort_rating", AbstractC05761Zo.A02("comfort_rating", "TEXT"));
            mapA0s.put(NotificationsProperties.EXTRA_NOTIFICATION_CATEGORY_KEY, AbstractC05761Zo.A02(NotificationsProperties.EXTRA_NOTIFICATION_CATEGORY_KEY, "TEXT"));
            mapA0s.put("recent_activity_secs", AbstractC05761Zo.A03("recent_activity_secs", "INTEGER", 0));
            mapA0s.put(LocalAppDatabaseConstants.COLUMN_TOTAL_ACTIVITY_SECS, AbstractC05761Zo.A03(LocalAppDatabaseConstants.COLUMN_TOTAL_ACTIVITY_SECS, "INTEGER", 0));
            mapA0s.put("app_grouping_id", AbstractC05761Zo.A02("app_grouping_id", "TEXT"));
            mapA0s.put("app_org_id", AbstractC05761Zo.A02("app_org_id", "TEXT"));
            mapA0s.put("is_cloud_stg_enabled", AbstractC05761Zo.A03("is_cloud_stg_enabled", "INTEGER", 0));
            mapA0s.put("cover_square_uri", AbstractC05761Zo.A02("cover_square_uri", "TEXT"));
            mapA0s.put("cover_landscape_uri", AbstractC05761Zo.A02("cover_landscape_uri", "TEXT"));
            mapA0s.put("small_landscape_uri", AbstractC05761Zo.A02("small_landscape_uri", "TEXT"));
            mapA0s.put("medium_landscape_uri", AbstractC05761Zo.A02("medium_landscape_uri", "TEXT"));
            mapA0s.put("thumbnail_uri", AbstractC05761Zo.A02("thumbnail_uri", "TEXT"));
            mapA0s.put("hero_uri", AbstractC05761Zo.A02("hero_uri", "TEXT"));
            mapA0s.put("logo_transparent_uri", AbstractC05761Zo.A02("logo_transparent_uri", "TEXT"));
            mapA0s.put("head_tracking", AbstractC05761Zo.A02("head_tracking", "TEXT"));
            mapA0s.put("app_scoped_user_id", AbstractC05761Zo.A02("app_scoped_user_id", "TEXT"));
            mapA0s.put("mic_usage", AbstractC05761Zo.A02("mic_usage", "TEXT"));
            mapA0s.put("min_rec_ver_code", AbstractC05761Zo.A02("min_rec_ver_code", "INTEGER"));
            mapA0s.put("min_req_ver_code", AbstractC05761Zo.A02("min_req_ver_code", "INTEGER"));
            mapA0s.put("is_demo_of", AbstractC05761Zo.A02("is_demo_of", "TEXT"));
            mapA0s.put("platform", AbstractC05761Zo.A02("platform", "TEXT"));
            mapA0s.put("share_capabilities", AbstractC05761Zo.A03("share_capabilities", "TEXT", 0));
            mapA0s.put("player_modes", AbstractC05761Zo.A03("player_modes", "TEXT", 0));
            mapA0s.put("internet_connection", AbstractC05761Zo.A02("internet_connection", "TEXT"));
            mapA0s.put("is_concept", AbstractC05761Zo.A03("is_concept", "INTEGER", 0));
            mapA0s.put(InstallerServiceUninstallHelper.BROWSER_INTENT_IS_PWA_APP, AbstractC05761Zo.A03(InstallerServiceUninstallHelper.BROWSER_INTENT_IS_PWA_APP, "INTEGER", 0));
            mapA0s.put("is_tv_app", AbstractC05761Zo.A03("is_tv_app", "INTEGER", 0));
            mapA0s.put("is_test", AbstractC05761Zo.A03("is_test", "INTEGER", 0));
            mapA0s.put("sys_ui_as_overlay_mode", AbstractC05761Zo.A03("sys_ui_as_overlay_mode", "TEXT", 0));
            mapA0s.put("auto_update_mode", AbstractC05761Zo.A03("auto_update_mode", "TEXT", 0));
            mapA0s.put("is_duc_non_compliant", AbstractC05761Zo.A03("is_duc_non_compliant", "INTEGER", 0));
            mapA0s.put("can_access_feature_keys", AbstractC05761Zo.A03("can_access_feature_keys", "TEXT", 0));
            mapA0s.put("env_source_id", AbstractC05761Zo.A02("env_source_id", "TEXT"));
            mapA0s.put("env_source_name", AbstractC05761Zo.A02("env_source_name", "TEXT"));
            mapA0s.put("app_2d_mode", AbstractC05761Zo.A03("app_2d_mode", "TEXT", 0));
            mapA0s.put("interaction_modes", AbstractC05761Zo.A03("interaction_modes", "TEXT", 0));
            mapA0s.put("is_launch_restricted", AbstractC05761Zo.A03("is_launch_restricted", "INTEGER", 0));
            mapA0s.put("max_group_launch_cap", AbstractC05761Zo.A02("max_group_launch_cap", "INTEGER"));
            mapA0s.put("apk_size_bytes", AbstractC05761Zo.A03("apk_size_bytes", "INTEGER", 0));
            mapA0s.put(InstallerAnalytics.Extras.TOTAL_DOWNLOAD_SIZE, AbstractC05761Zo.A03(InstallerAnalytics.Extras.TOTAL_DOWNLOAD_SIZE, "INTEGER", 0));
            mapA0s.put("report_method", AbstractC05761Zo.A03("report_method", "TEXT", 0));
            mapA0s.put("last_updated", AbstractC05761Zo.A03("last_updated", "INTEGER", 0));
            mapA0s.put("app_binary_last_updated", AbstractC05761Zo.A03("app_binary_last_updated", "INTEGER", 0));
            mapA0s.put("cloud_backup_enabled", AbstractC05761Zo.A03("cloud_backup_enabled", "INTEGER", 0));
            AbstractC05761Zo.A06("record_id", "INTEGER", mapA0s);
            mapA0s.put("user_id", AbstractC05761Zo.A03("user_id", "TEXT", 0));
            mapA0s.put("entitlement_id", AbstractC05761Zo.A03("entitlement_id", "TEXT", 0));
            mapA0s.put("package_name", AbstractC05761Zo.A03("package_name", "TEXT", 0));
            mapA0s.put("entitlement_origin", AbstractC05761Zo.A03("entitlement_origin", "TEXT", 0));
            mapA0s.put("display_name", AbstractC05761Zo.A02("display_name", "TEXT"));
            mapA0s.put("latest_version_code", AbstractC05761Zo.A03("latest_version_code", "INTEGER", 0));
            mapA0s.put("latest_version_name", AbstractC05761Zo.A02("latest_version_name", "TEXT"));
            mapA0s.put("latest_target_sdk_version", AbstractC05761Zo.A03("latest_target_sdk_version", "INTEGER", 0));
            mapA0s.put("latest_permissions", AbstractC05761Zo.A03("latest_permissions", "TEXT", 0));
            mapA0s.put("is_installable_on_external_storage", AbstractC05761Zo.A03("is_installable_on_external_storage", "INTEGER", 0));
            mapA0s.put("app_management_operation", AbstractC05761Zo.A03("app_management_operation", "TEXT", 0));
            mapA0s.put("latest_binary_id", AbstractC05761Zo.A02("latest_binary_id", "TEXT"));
            mapA0s.put("latest_binary_uri", AbstractC05761Zo.A02("latest_binary_uri", "TEXT"));
            mapA0s.put("latest_binary_package_name", AbstractC05761Zo.A02("latest_binary_package_name", "TEXT"));
            mapA0s.put("latest_binary_file_name", AbstractC05761Zo.A02("latest_binary_file_name", "TEXT"));
            mapA0s.put("latest_binary_apk_cert_signature", AbstractC05761Zo.A02("latest_binary_apk_cert_signature", "TEXT"));
            C1UW c1uw = new C1UW("oculus_entitlement", mapA0s, AbstractC05761Zo.A04("latest_binary_checksum_hash", AbstractC05761Zo.A02("latest_binary_checksum_hash", "TEXT"), mapA0s, 0), new HashSet(0));
            C1UW c1uwA00 = C1UW.A00(c1Xg, "oculus_entitlement");
            if (c1uw.equals(c1uwA00)) {
                HashMap mapA0s2 = C04790l0.A0s(16);
                AbstractC05761Zo.A06("record_id", "INTEGER", mapA0s2);
                mapA0s2.put("entitlement_record_id", AbstractC05761Zo.A03("entitlement_record_id", "INTEGER", 0));
                mapA0s2.put("asset_id", AbstractC05761Zo.A03("asset_id", "TEXT", 0));
                mapA0s2.put(AssetContract.AssetTableColumns.INSTALLED_BINARY_ID, AbstractC05761Zo.A03(AssetContract.AssetTableColumns.INSTALLED_BINARY_ID, "TEXT", 0));
                mapA0s2.put("package_name", AbstractC05761Zo.A03("package_name", "TEXT", 0));
                mapA0s2.put("name", AbstractC05761Zo.A03("name", "TEXT", 0));
                mapA0s2.put("type", AbstractC05761Zo.A03("type", "TEXT", 0));
                mapA0s2.put("uri", AbstractC05761Zo.A03("uri", "TEXT", 0));
                mapA0s2.put("size", AbstractC05761Zo.A03("size", "INTEGER", 0));
                mapA0s2.put("iap_status", AbstractC05761Zo.A03("iap_status", "TEXT", 0));
                mapA0s2.put("metadata", AbstractC05761Zo.A02("metadata", "TEXT"));
                mapA0s2.put(LocalAssetDatabaseConstants.COLUMN_IS_REQUIRED, AbstractC05761Zo.A03(LocalAssetDatabaseConstants.COLUMN_IS_REQUIRED, "INTEGER", 0));
                mapA0s2.put("is_deferred", AbstractC05761Zo.A03("is_deferred", "INTEGER", 0));
                mapA0s2.put(AssetContract.AssetTableColumns.LANGUAGE_CODE, AbstractC05761Zo.A02(AssetContract.AssetTableColumns.LANGUAGE_CODE, "TEXT"));
                mapA0s2.put(AssetContract.AssetTableColumns.LANGUAGE_ENGLISH_NAME, AbstractC05761Zo.A02(AssetContract.AssetTableColumns.LANGUAGE_ENGLISH_NAME, "TEXT"));
                HashSet hashSetA04 = AbstractC05761Zo.A04(AssetContract.AssetTableColumns.LANGUAGE_NATIVE_NAME, AbstractC05761Zo.A02(AssetContract.AssetTableColumns.LANGUAGE_NATIVE_NAME, "TEXT"), mapA0s2, 1);
                hashSetA04.add(new C05231Ts("oculus_entitlement", "CASCADE", "NO ACTION", AbstractC05761Zo.A05("entitlement_record_id"), AbstractC05761Zo.A05("record_id")));
                HashSet hashSet = new HashSet(1);
                AbstractC05761Zo.A07("index_asset_info_entitlement_record_id", hashSet, AbstractC05761Zo.A05("entitlement_record_id"));
                C1UW c1uw2 = new C1UW("asset_info", mapA0s2, hashSetA04, hashSet);
                C1UW c1uwA002 = C1UW.A00(c1Xg, "asset_info");
                if (c1uw2.equals(c1uwA002)) {
                    HashMap mapA0s3 = C04790l0.A0s(16);
                    AbstractC05761Zo.A06("package_name", "TEXT", mapA0s3);
                    mapA0s3.put(LocalAppDatabaseConstants.COLUMN_LOCAL_APP_STATE, AbstractC05761Zo.A03(LocalAppDatabaseConstants.COLUMN_LOCAL_APP_STATE, "TEXT", 0));
                    mapA0s3.put(LocalAppDatabaseConstants.COLUMN_IS_VERIFIED, AbstractC05761Zo.A03(LocalAppDatabaseConstants.COLUMN_IS_VERIFIED, "INTEGER", 0));
                    mapA0s3.put("version_code", AbstractC05761Zo.A03("version_code", "INTEGER", 0));
                    mapA0s3.put(LocalAppDatabaseConstants.COLUMN_VERSION_NAME, AbstractC05761Zo.A02(LocalAppDatabaseConstants.COLUMN_VERSION_NAME, "TEXT"));
                    mapA0s3.put(LocalAppDatabaseConstants.COLUMN_IS_UNSEEN, AbstractC05761Zo.A03(LocalAppDatabaseConstants.COLUMN_IS_UNSEEN, "INTEGER", 0));
                    mapA0s3.put(LocalAppDatabaseConstants.COLUMN_CURRENT_LANGUAGE_PACK, AbstractC05761Zo.A02(LocalAppDatabaseConstants.COLUMN_CURRENT_LANGUAGE_PACK, "TEXT"));
                    mapA0s3.put(LocalAppDatabaseConstants.COLUMN_TRUSTED_BINARY_STATUS, AbstractC05761Zo.A02(LocalAppDatabaseConstants.COLUMN_TRUSTED_BINARY_STATUS, "TEXT"));
                    mapA0s3.put(LocalAppDatabaseConstants.COLUMN_TRIAL_STARTED, AbstractC05761Zo.A03(LocalAppDatabaseConstants.COLUMN_TRIAL_STARTED, "INTEGER", 0));
                    mapA0s3.put(LocalAppDatabaseConstants.COLUMN_RECENT_ACTIVITY_MSECS, AbstractC05761Zo.A03(LocalAppDatabaseConstants.COLUMN_RECENT_ACTIVITY_MSECS, "INTEGER", 0));
                    mapA0s3.put(LocalAppDatabaseConstants.COLUMN_TOTAL_ACTIVITY_SECS, AbstractC05761Zo.A03(LocalAppDatabaseConstants.COLUMN_TOTAL_ACTIVITY_SECS, "INTEGER", 0));
                    mapA0s3.put(LocalAppDatabaseConstants.COLUMN_DOWNLOAD_SIZE_BYTES, AbstractC05761Zo.A03(LocalAppDatabaseConstants.COLUMN_DOWNLOAD_SIZE_BYTES, "INTEGER", 0));
                    mapA0s3.put(LocalAppDatabaseConstants.COLUMN_DOWNLOADED_SIZE_BYTES, AbstractC05761Zo.A03(LocalAppDatabaseConstants.COLUMN_DOWNLOADED_SIZE_BYTES, "INTEGER", 0));
                    mapA0s3.put(LocalAppDatabaseConstants.COLUMN_MIN_CONTENT_DOWNLOAD_SIZE_BYTES, AbstractC05761Zo.A03(LocalAppDatabaseConstants.COLUMN_MIN_CONTENT_DOWNLOAD_SIZE_BYTES, "INTEGER", 0));
                    mapA0s3.put(LocalAppDatabaseConstants.COLUMN_CLOUD_BACKUP_IN_PROGRESS, AbstractC05761Zo.A03(LocalAppDatabaseConstants.COLUMN_CLOUD_BACKUP_IN_PROGRESS, "INTEGER", 0));
                    c1uw2 = new C1UW("local_app_data", mapA0s3, AbstractC05761Zo.A04(LocalAppDatabaseConstants.COLUMN_CLOUD_BACKUP_STORAGE_STATUS, AbstractC05761Zo.A03(LocalAppDatabaseConstants.COLUMN_CLOUD_BACKUP_STORAGE_STATUS, "TEXT", 0), mapA0s3, 0), new HashSet(0));
                    c1uwA002 = C1UW.A00(c1Xg, "local_app_data");
                    if (c1uw2.equals(c1uwA002)) {
                        HashMap mapA0s4 = C04790l0.A0s(5);
                        AbstractC05761Zo.A06("asset_id", "TEXT", mapA0s4);
                        mapA0s4.put(LocalAssetDatabaseConstants.COLUMN_ASSET_FILE_PATH, AbstractC05761Zo.A03(LocalAssetDatabaseConstants.COLUMN_ASSET_FILE_PATH, "TEXT", 0));
                        mapA0s4.put(LocalAssetDatabaseConstants.COLUMN_ASSET_PACKAGE_NAME, AbstractC05761Zo.A03(LocalAssetDatabaseConstants.COLUMN_ASSET_PACKAGE_NAME, "TEXT", 0));
                        mapA0s4.put(LocalAssetDatabaseConstants.COLUMN_IS_REQUIRED, AbstractC05761Zo.A03(LocalAssetDatabaseConstants.COLUMN_IS_REQUIRED, "INTEGER", 0));
                        HashSet hashSetA042 = AbstractC05761Zo.A04(LocalAssetDatabaseConstants.COLUMN_ASSET_SIZE_BYTES, AbstractC05761Zo.A03(LocalAssetDatabaseConstants.COLUMN_ASSET_SIZE_BYTES, "INTEGER", 0), mapA0s4, 1);
                        hashSetA042.add(new C05231Ts("local_app_data", "CASCADE", "NO ACTION", AbstractC05761Zo.A05(LocalAssetDatabaseConstants.COLUMN_ASSET_PACKAGE_NAME), AbstractC05761Zo.A05("package_name")));
                        c1uw2 = new C1UW("local_asset_data", mapA0s4, hashSetA042, new HashSet(0));
                        c1uwA002 = C1UW.A00(c1Xg, "local_asset_data");
                        if (c1uw2.equals(c1uwA002)) {
                            return new C05181Sq(true, null);
                        }
                        str = "local_asset_data(com.oculus.ocms.entitlements.data.entitlement.LocalAssetData).\n Expected:\n";
                    } else {
                        str = "local_app_data(com.oculus.ocms.entitlements.data.entitlement.LocalAppData).\n Expected:\n";
                    }
                } else {
                    str = "asset_info(com.oculus.ocms.entitlements.data.entitlement.AssetInfo).\n Expected:\n";
                }
                strA0N = AnonymousClass000.A0N(c1uwA002, "\n Found:\n", AnonymousClass000.A0W(c1uw2, str));
            } else {
                strA0N = AnonymousClass000.A0N(c1uwA00, "\n Found:\n", AnonymousClass000.A0W(c1uw, "oculus_entitlement(com.oculus.ocms.entitlements.data.entitlement.OculusEntitlement).\n Expected:\n"));
            }
            return new C05181Sq(false, strA0N);
        }
    }
}
