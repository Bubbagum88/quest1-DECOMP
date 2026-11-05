package com.oculus.ocms.entitlements.data.entitlement;

import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.headlesshorizon.notifications.receivers.NotificationReceiver;
import com.oculus.ocms.entitlements.data.localapp.LocalAppDatabaseConstants;
import com.oculus.ocms.entitlements.data.localapp.LocalAssetDatabaseConstants;
import java.util.HashMap;
import java.util.HashSet;
import kotlin.AnonymousClass000;
import kotlin.C08540qd;
import kotlin.C10352Ab;
import kotlin.C23j;
import kotlin.C24N;
import kotlin.C29C;
import kotlin.C29R;

/* loaded from: classes2.dex */
public final class OculusEntitlementDatabase_Impl extends OculusEntitlementDatabase {
    public volatile AssetInfoDao _assetInfoDao;
    public volatile LocalAppDataDao _localAppDataDao;
    public volatile LocalAssetDataDao _localAssetDataDao;
    public volatile OculusEntitlementDao _oculusEntitlementDao;

    /* renamed from: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDatabase_Impl$1, reason: invalid class name */
    public class AnonymousClass1 extends C29R {
        public AnonymousClass1() {
            super(9);
        }

        @Override // kotlin.C29R
        public final C10352Ab A0A(C29C c29c) {
            String str;
            String strA0R;
            HashMap mapA0q = C08540qd.A0q(67);
            mapA0q.put("entitlement_hash", C29R.A03("entitlement_hash", "TEXT", 0));
            mapA0q.put("input_devices", C29R.A03("input_devices", "TEXT", 0));
            mapA0q.put("grant_reason", C29R.A03("grant_reason", "TEXT", 0));
            mapA0q.put("grant_time_ms", C29R.A02("grant_time_ms", "INTEGER"));
            mapA0q.put("grant_expiration_ms", C29R.A02("grant_expiration_ms", "INTEGER"));
            mapA0q.put("comfort_rating", C29R.A02("comfort_rating", "TEXT"));
            mapA0q.put("category", C29R.A02("category", "TEXT"));
            mapA0q.put("recent_activity_secs", C29R.A03("recent_activity_secs", "INTEGER", 0));
            mapA0q.put(LocalAppDatabaseConstants.COLUMN_TOTAL_ACTIVITY_SECS, C29R.A03(LocalAppDatabaseConstants.COLUMN_TOTAL_ACTIVITY_SECS, "INTEGER", 0));
            mapA0q.put(NotificationReceiver.CUSTOM_DATA_APP_GROUP_ID, C29R.A02(NotificationReceiver.CUSTOM_DATA_APP_GROUP_ID, "TEXT"));
            mapA0q.put("app_org_id", C29R.A02("app_org_id", "TEXT"));
            mapA0q.put("is_cloud_stg_enabled", C29R.A03("is_cloud_stg_enabled", "INTEGER", 0));
            mapA0q.put("cover_square_uri", C29R.A02("cover_square_uri", "TEXT"));
            mapA0q.put("cover_landscape_uri", C29R.A02("cover_landscape_uri", "TEXT"));
            mapA0q.put("small_landscape_uri", C29R.A02("small_landscape_uri", "TEXT"));
            mapA0q.put("medium_landscape_uri", C29R.A02("medium_landscape_uri", "TEXT"));
            mapA0q.put("thumbnail_uri", C29R.A02("thumbnail_uri", "TEXT"));
            mapA0q.put("hero_uri", C29R.A02("hero_uri", "TEXT"));
            mapA0q.put("logo_transparent_uri", C29R.A02("logo_transparent_uri", "TEXT"));
            mapA0q.put("head_tracking", C29R.A02("head_tracking", "TEXT"));
            mapA0q.put("app_scoped_user_id", C29R.A02("app_scoped_user_id", "TEXT"));
            mapA0q.put("mic_usage", C29R.A02("mic_usage", "TEXT"));
            mapA0q.put("min_rec_ver_code", C29R.A02("min_rec_ver_code", "INTEGER"));
            mapA0q.put("min_req_ver_code", C29R.A02("min_req_ver_code", "INTEGER"));
            mapA0q.put("is_demo_of", C29R.A02("is_demo_of", "TEXT"));
            mapA0q.put("platform", C29R.A02("platform", "TEXT"));
            mapA0q.put("share_capabilities", C29R.A03("share_capabilities", "TEXT", 0));
            mapA0q.put("player_modes", C29R.A03("player_modes", "TEXT", 0));
            mapA0q.put("internet_connection", C29R.A02("internet_connection", "TEXT"));
            mapA0q.put("is_concept", C29R.A03("is_concept", "INTEGER", 0));
            mapA0q.put("is_pwa", C29R.A03("is_pwa", "INTEGER", 0));
            mapA0q.put("is_tv_app", C29R.A03("is_tv_app", "INTEGER", 0));
            mapA0q.put("is_test", C29R.A03("is_test", "INTEGER", 0));
            mapA0q.put("sys_ui_as_overlay_mode", C29R.A03("sys_ui_as_overlay_mode", "TEXT", 0));
            mapA0q.put("auto_update_mode", C29R.A03("auto_update_mode", "TEXT", 0));
            mapA0q.put("is_duc_non_compliant", C29R.A03("is_duc_non_compliant", "INTEGER", 0));
            mapA0q.put("can_access_feature_keys", C29R.A03("can_access_feature_keys", "TEXT", 0));
            mapA0q.put("env_source_id", C29R.A02("env_source_id", "TEXT"));
            mapA0q.put("env_source_name", C29R.A02("env_source_name", "TEXT"));
            mapA0q.put("app_2d_mode", C29R.A03("app_2d_mode", "TEXT", 0));
            mapA0q.put("interaction_modes", C29R.A03("interaction_modes", "TEXT", 0));
            mapA0q.put("is_launch_restricted", C29R.A03("is_launch_restricted", "INTEGER", 0));
            mapA0q.put("max_group_launch_cap", C29R.A02("max_group_launch_cap", "INTEGER"));
            mapA0q.put("apk_size_bytes", C29R.A03("apk_size_bytes", "INTEGER", 0));
            mapA0q.put(InstallerAnalytics.Extras.TOTAL_DOWNLOAD_SIZE, C29R.A03(InstallerAnalytics.Extras.TOTAL_DOWNLOAD_SIZE, "INTEGER", 0));
            mapA0q.put("report_method", C29R.A03("report_method", "TEXT", 0));
            mapA0q.put("last_updated", C29R.A03("last_updated", "INTEGER", 0));
            mapA0q.put("app_binary_last_updated", C29R.A03("app_binary_last_updated", "INTEGER", 0));
            mapA0q.put("cloud_backup_enabled", C29R.A03("cloud_backup_enabled", "INTEGER", 0));
            C29R.A08("record_id", "INTEGER", mapA0q);
            mapA0q.put("user_id", C29R.A03("user_id", "TEXT", 0));
            mapA0q.put("entitlement_id", C29R.A03("entitlement_id", "TEXT", 0));
            mapA0q.put("package_name", C29R.A03("package_name", "TEXT", 0));
            mapA0q.put("entitlement_origin", C29R.A03("entitlement_origin", "TEXT", 0));
            mapA0q.put("display_name", C29R.A02("display_name", "TEXT"));
            mapA0q.put("latest_version_code", C29R.A03("latest_version_code", "INTEGER", 0));
            mapA0q.put("latest_version_name", C29R.A02("latest_version_name", "TEXT"));
            mapA0q.put("latest_target_sdk_version", C29R.A03("latest_target_sdk_version", "INTEGER", 0));
            mapA0q.put("latest_permissions", C29R.A03("latest_permissions", "TEXT", 0));
            mapA0q.put("is_installable_on_external_storage", C29R.A03("is_installable_on_external_storage", "INTEGER", 0));
            mapA0q.put("app_management_operation", C29R.A03("app_management_operation", "TEXT", 0));
            mapA0q.put("latest_binary_id", C29R.A02("latest_binary_id", "TEXT"));
            mapA0q.put("latest_binary_uri", C29R.A02("latest_binary_uri", "TEXT"));
            mapA0q.put("latest_binary_package_name", C29R.A02("latest_binary_package_name", "TEXT"));
            mapA0q.put("latest_binary_file_name", C29R.A02("latest_binary_file_name", "TEXT"));
            mapA0q.put("latest_binary_apk_cert_signature", C29R.A02("latest_binary_apk_cert_signature", "TEXT"));
            C23j c23j = new C23j("oculus_entitlement", mapA0q, C29R.A05("latest_binary_checksum_hash", C29R.A02("latest_binary_checksum_hash", "TEXT"), mapA0q, 0), new HashSet(0));
            C23j c23jA00 = C23j.A00(c29c, "oculus_entitlement");
            if (c23j.equals(c23jA00)) {
                HashMap mapA04 = C29R.A04("record_id", "INTEGER", 16);
                mapA04.put("entitlement_record_id", C29R.A03("entitlement_record_id", "INTEGER", 0));
                mapA04.put("asset_id", C29R.A03("asset_id", "TEXT", 0));
                mapA04.put(AssetContract.AssetTableColumns.INSTALLED_BINARY_ID, C29R.A03(AssetContract.AssetTableColumns.INSTALLED_BINARY_ID, "TEXT", 0));
                mapA04.put("package_name", C29R.A03("package_name", "TEXT", 0));
                mapA04.put("name", C29R.A03("name", "TEXT", 0));
                mapA04.put("type", C29R.A03("type", "TEXT", 0));
                mapA04.put("uri", C29R.A03("uri", "TEXT", 0));
                mapA04.put("size", C29R.A03("size", "INTEGER", 0));
                mapA04.put("iap_status", C29R.A03("iap_status", "TEXT", 0));
                mapA04.put("metadata", C29R.A02("metadata", "TEXT"));
                mapA04.put(LocalAssetDatabaseConstants.COLUMN_IS_REQUIRED, C29R.A03(LocalAssetDatabaseConstants.COLUMN_IS_REQUIRED, "INTEGER", 0));
                mapA04.put("is_deferred", C29R.A03("is_deferred", "INTEGER", 0));
                mapA04.put(AssetContract.AssetTableColumns.LANGUAGE_CODE, C29R.A02(AssetContract.AssetTableColumns.LANGUAGE_CODE, "TEXT"));
                mapA04.put(AssetContract.AssetTableColumns.LANGUAGE_ENGLISH_NAME, C29R.A02(AssetContract.AssetTableColumns.LANGUAGE_ENGLISH_NAME, "TEXT"));
                HashSet hashSetA05 = C29R.A05(AssetContract.AssetTableColumns.LANGUAGE_NATIVE_NAME, C29R.A02(AssetContract.AssetTableColumns.LANGUAGE_NATIVE_NAME, "TEXT"), mapA04, 1);
                HashSet hashSetA06 = C29R.A06(new C24N("oculus_entitlement", "CASCADE", "NO ACTION", C29R.A07("entitlement_record_id"), C29R.A07("record_id")), hashSetA05, 1);
                C29R.A09("index_asset_info_entitlement_record_id", hashSetA06, C29R.A07("entitlement_record_id"), false);
                C23j c23j2 = new C23j("asset_info", mapA04, hashSetA05, hashSetA06);
                C23j c23jA002 = C23j.A00(c29c, "asset_info");
                if (c23j2.equals(c23jA002)) {
                    HashMap mapA042 = C29R.A04("package_name", "TEXT", 16);
                    mapA042.put(LocalAppDatabaseConstants.COLUMN_LOCAL_APP_STATE, C29R.A03(LocalAppDatabaseConstants.COLUMN_LOCAL_APP_STATE, "TEXT", 0));
                    mapA042.put(LocalAppDatabaseConstants.COLUMN_IS_VERIFIED, C29R.A03(LocalAppDatabaseConstants.COLUMN_IS_VERIFIED, "INTEGER", 0));
                    mapA042.put(LocalAppDatabaseConstants.COLUMN_VERSION_CODE, C29R.A03(LocalAppDatabaseConstants.COLUMN_VERSION_CODE, "INTEGER", 0));
                    mapA042.put(LocalAppDatabaseConstants.COLUMN_VERSION_NAME, C29R.A02(LocalAppDatabaseConstants.COLUMN_VERSION_NAME, "TEXT"));
                    mapA042.put(LocalAppDatabaseConstants.COLUMN_IS_UNSEEN, C29R.A03(LocalAppDatabaseConstants.COLUMN_IS_UNSEEN, "INTEGER", 0));
                    mapA042.put(LocalAppDatabaseConstants.COLUMN_CURRENT_LANGUAGE_PACK, C29R.A02(LocalAppDatabaseConstants.COLUMN_CURRENT_LANGUAGE_PACK, "TEXT"));
                    mapA042.put(LocalAppDatabaseConstants.COLUMN_TRUSTED_BINARY_STATUS, C29R.A02(LocalAppDatabaseConstants.COLUMN_TRUSTED_BINARY_STATUS, "TEXT"));
                    mapA042.put(LocalAppDatabaseConstants.COLUMN_TRIAL_STARTED, C29R.A03(LocalAppDatabaseConstants.COLUMN_TRIAL_STARTED, "INTEGER", 0));
                    mapA042.put(LocalAppDatabaseConstants.COLUMN_RECENT_ACTIVITY_MSECS, C29R.A03(LocalAppDatabaseConstants.COLUMN_RECENT_ACTIVITY_MSECS, "INTEGER", 0));
                    mapA042.put(LocalAppDatabaseConstants.COLUMN_TOTAL_ACTIVITY_SECS, C29R.A03(LocalAppDatabaseConstants.COLUMN_TOTAL_ACTIVITY_SECS, "INTEGER", 0));
                    mapA042.put(LocalAppDatabaseConstants.COLUMN_DOWNLOAD_SIZE_BYTES, C29R.A03(LocalAppDatabaseConstants.COLUMN_DOWNLOAD_SIZE_BYTES, "INTEGER", 0));
                    mapA042.put(LocalAppDatabaseConstants.COLUMN_DOWNLOADED_SIZE_BYTES, C29R.A03(LocalAppDatabaseConstants.COLUMN_DOWNLOADED_SIZE_BYTES, "INTEGER", 0));
                    mapA042.put(LocalAppDatabaseConstants.COLUMN_MIN_CONTENT_DOWNLOAD_SIZE_BYTES, C29R.A03(LocalAppDatabaseConstants.COLUMN_MIN_CONTENT_DOWNLOAD_SIZE_BYTES, "INTEGER", 0));
                    mapA042.put(LocalAppDatabaseConstants.COLUMN_CLOUD_BACKUP_IN_PROGRESS, C29R.A03(LocalAppDatabaseConstants.COLUMN_CLOUD_BACKUP_IN_PROGRESS, "INTEGER", 0));
                    c23j2 = new C23j("local_app_data", mapA042, C29R.A05(LocalAppDatabaseConstants.COLUMN_CLOUD_BACKUP_STORAGE_STATUS, C29R.A03(LocalAppDatabaseConstants.COLUMN_CLOUD_BACKUP_STORAGE_STATUS, "TEXT", 0), mapA042, 0), new HashSet(0));
                    c23jA002 = C23j.A00(c29c, "local_app_data");
                    if (c23j2.equals(c23jA002)) {
                        HashMap mapA043 = C29R.A04("asset_id", "TEXT", 5);
                        mapA043.put(LocalAssetDatabaseConstants.COLUMN_ASSET_FILE_PATH, C29R.A03(LocalAssetDatabaseConstants.COLUMN_ASSET_FILE_PATH, "TEXT", 0));
                        mapA043.put(LocalAssetDatabaseConstants.COLUMN_ASSET_PACKAGE_NAME, C29R.A03(LocalAssetDatabaseConstants.COLUMN_ASSET_PACKAGE_NAME, "TEXT", 0));
                        mapA043.put(LocalAssetDatabaseConstants.COLUMN_IS_REQUIRED, C29R.A03(LocalAssetDatabaseConstants.COLUMN_IS_REQUIRED, "INTEGER", 0));
                        HashSet hashSetA052 = C29R.A05(LocalAssetDatabaseConstants.COLUMN_ASSET_SIZE_BYTES, C29R.A03(LocalAssetDatabaseConstants.COLUMN_ASSET_SIZE_BYTES, "INTEGER", 0), mapA043, 1);
                        c23j2 = new C23j("local_asset_data", mapA043, hashSetA052, C29R.A06(new C24N("local_app_data", "CASCADE", "NO ACTION", C29R.A07(LocalAssetDatabaseConstants.COLUMN_ASSET_PACKAGE_NAME), C29R.A07("package_name")), hashSetA052, 0));
                        c23jA002 = C23j.A00(c29c, "local_asset_data");
                        if (c23j2.equals(c23jA002)) {
                            return new C10352Ab(true, null);
                        }
                        str = "local_asset_data(com.oculus.ocms.entitlements.data.entitlement.LocalAssetData).\n Expected:\n";
                    } else {
                        str = "local_app_data(com.oculus.ocms.entitlements.data.entitlement.LocalAppData).\n Expected:\n";
                    }
                } else {
                    str = "asset_info(com.oculus.ocms.entitlements.data.entitlement.AssetInfo).\n Expected:\n";
                }
                strA0R = AnonymousClass000.A0R(c23jA002, "\n Found:\n", AnonymousClass000.A0d(c23j2, str));
            } else {
                strA0R = AnonymousClass000.A0R(c23jA00, "\n Found:\n", AnonymousClass000.A0d(c23j, "oculus_entitlement(com.oculus.ocms.entitlements.data.entitlement.OculusEntitlement).\n Expected:\n"));
            }
            return new C10352Ab(false, strA0R);
        }
    }
}
