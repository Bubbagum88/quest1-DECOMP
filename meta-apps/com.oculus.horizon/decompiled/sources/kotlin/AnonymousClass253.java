package kotlin;

import androidx.annotation.RestrictTo;
import com.oculus.identitymanagement.capabilities.database.AccountApplicationCapability;
import com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao_Impl;
import com.oculus.identitymanagement.capabilities.database.AccountCapability;
import com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao_Impl;
import com.oculus.identitymanagement.capabilities.database.AccountDao_Impl;
import com.oculus.identitymanagement.capabilities.database.ActiveUserDao_Impl;
import com.oculus.identitymanagement.capabilities.database.CapabilityDao_Impl;
import com.oculus.library.q4b.Q4BAppAssetInfoDao_Impl;
import com.oculus.library.q4b.Q4BAppInfoDao_Impl;
import com.oculus.ocms.cloudbackup.dbschema.CloudBackupRecordDao_Impl;
import com.oculus.ocms.db_schema.InstallerTaskRecord;
import com.oculus.ocms.db_schema.InstallerTaskRecordDao_Impl;
import com.oculus.ocms.entitlements.data.entitlement.AssetInfoDao_Impl;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppDataDao_Impl;
import com.oculus.ocms.entitlements.data.entitlement.LocalAssetDataDao_Impl;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDao_Impl;
import com.oculus.ocms.eventhub.db_schema.EventRecordDao_Impl;
import com.oculus.ocms.installer2.common.InstallTaskPriority;
import java.util.concurrent.atomic.AtomicBoolean;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.253, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class AnonymousClass253 {
    public final AnonymousClass295 mDatabase;
    public final AtomicBoolean mLock = C08540qd.A0y();
    public volatile C2Ej mStmt;

    public static InstallTaskPriority A03(C2AL c2al, InstallerTaskRecord installerTaskRecord) {
        c2al.A1I(15, installerTaskRecord.failure_count);
        c2al.A1I(16, installerTaskRecord.created_ts);
        c2al.A1I(17, installerTaskRecord.recent_update_ts);
        c2al.A1I(18, installerTaskRecord.downloadable_total_bytes);
        c2al.A1I(19, installerTaskRecord.real_total_bytes);
        c2al.A1I(20, installerTaskRecord.downloaded_bytes);
        InstallTaskPriority installTaskPriority = installerTaskRecord.task_priority;
        C03900dT.A01(0, installTaskPriority);
        return installTaskPriority;
    }

    public static String A06(C2AL c2al, InstallerTaskRecord installerTaskRecord, int i) {
        c2al.A1I(21, i);
        C03900dT.A01(0, installerTaskRecord.task_state);
        c2al.A1I(22, r0.getValue());
        C03900dT.A01(0, installerTaskRecord.task_status_code);
        c2al.A1I(23, r0.getCode());
        c2al.A1I(24, installerTaskRecord.is_update ? 1L : 0L);
        return installerTaskRecord.request_origin;
    }

    public static String A04(C2AL c2al, AccountApplicationCapability accountApplicationCapability) {
        c2al.A1I(1, accountApplicationCapability.accountId);
        c2al.A1I(2, accountApplicationCapability.applicationId);
        c2al.A1I(3, accountApplicationCapability.capabilityId);
        c2al.A1I(4, accountApplicationCapability.isEnabled ? 1L : 0L);
        c2al.A1I(5, accountApplicationCapability.expirationTime);
        return accountApplicationCapability.reasonCode;
    }

    public static String A05(C2AL c2al, AccountCapability accountCapability) {
        c2al.A1I(1, accountCapability.accountId);
        c2al.A1I(2, accountCapability.capabilityId);
        c2al.A1I(3, accountCapability.expirationTime);
        c2al.A1I(4, accountCapability.isEnabled ? 1L : 0L);
        return accountCapability.reasonCode;
    }

    public final C2Ej A07() {
        this.mDatabase.A05();
        if (!C08540qd.A1Y(this.mLock)) {
            String strA08 = A08();
            AnonymousClass295 anonymousClass295 = this.mDatabase;
            anonymousClass295.A05();
            anonymousClass295.A06();
            return new C21U(C21S.A00(anonymousClass295).compileStatement(strA08));
        }
        if (this.mStmt == null) {
            String strA082 = A08();
            AnonymousClass295 anonymousClass2952 = this.mDatabase;
            anonymousClass2952.A05();
            anonymousClass2952.A06();
            this.mStmt = new C21U(C21S.A00(anonymousClass2952).compileStatement(strA082));
        }
        return this.mStmt;
    }

    public String A08() {
        return this instanceof EventRecordDao_Impl.AnonymousClass2 ? "DELETE FROM event_records WHERE timestamp < ?" : this instanceof OculusEntitlementDao_Impl.AnonymousClass2 ? "DELETE FROM oculus_entitlement WHERE user_id = ?" : this instanceof LocalAssetDataDao_Impl.AnonymousClass5 ? "DELETE FROM local_asset_data WHERE asset_id = ?" : this instanceof LocalAssetDataDao_Impl.AnonymousClass4 ? "DELETE FROM local_asset_data WHERE asset_package_name = ? AND asset_file_path = ?" : this instanceof LocalAssetDataDao_Impl.AnonymousClass3 ? "DELETE FROM local_asset_data WHERE asset_package_name = ?" : this instanceof LocalAssetDataDao_Impl.AnonymousClass2 ? "DELETE FROM local_asset_data" : this instanceof LocalAppDataDao_Impl.AnonymousClass6 ? "\n    UPDATE local_app_data SET cloud_storage_status = ? WHERE package_name = ?\n  " : this instanceof LocalAppDataDao_Impl.AnonymousClass5 ? "\n    UPDATE local_app_data SET cloud_backup_in_progress = ? WHERE package_name = ?\n  " : this instanceof LocalAppDataDao_Impl.AnonymousClass4 ? "\n        UPDATE local_app_data SET local_app_state = ?, downloaded_size_bytes = ?, download_size_bytes = ? WHERE package_name = ?\n      " : this instanceof LocalAppDataDao_Impl.AnonymousClass3 ? "\n        UPDATE local_app_data SET local_app_state = ? WHERE package_name = ?\n      " : this instanceof LocalAppDataDao_Impl.AnonymousClass2 ? "DELETE FROM local_app_data" : !(this instanceof AssetInfoDao_Impl.AnonymousClass2) ? this instanceof InstallerTaskRecordDao_Impl.AnonymousClass3 ? "DELETE FROM installer_task_record" : this instanceof CloudBackupRecordDao_Impl.AnonymousClass2 ? "DELETE FROM cloud_backups WHERE timestamp < ?" : this instanceof Q4BAppInfoDao_Impl.AnonymousClass2 ? "DELETE FROM app_update_info" : !(this instanceof Q4BAppAssetInfoDao_Impl.AnonymousClass3) ? this instanceof Q4BAppAssetInfoDao_Impl.AnonymousClass2 ? "DELETE FROM asset_info WHERE app_id = ?" : this instanceof CapabilityDao_Impl.AnonymousClass3 ? "DELETE FROM capabilities WHERE _id = ?" : this instanceof ActiveUserDao_Impl.AnonymousClass3 ? "DELETE FROM active_user WHERE _id = 0" : this instanceof AccountDao_Impl.AnonymousClass3 ? "DELETE FROM accounts WHERE _id = ?" : this instanceof AccountCapabilityDao_Impl.AnonymousClass3 ? "DELETE FROM account_capabilities WHERE account_id = ? AND capability_id = ?" : this instanceof AccountApplicationCapabilityDao_Impl.AnonymousClass3 ? "DELETE FROM account_application_capabilities WHERE account_id = ? AND capability_id = ?" : this instanceof C10632Dq ? "DELETE FROM workspec WHERE state IN (2, 3, 5) AND (SELECT COUNT(*)=0 FROM dependency WHERE     prerequisite_id=id AND     work_spec_id NOT IN         (SELECT id FROM workspec WHERE state IN (2, 3, 5)))" : this instanceof C10642Dr ? "UPDATE workspec SET schedule_requested_at=-1 WHERE state NOT IN (2, 3, 5)" : this instanceof C10652Ds ? "UPDATE workspec SET schedule_requested_at=? WHERE id=?" : this instanceof C10662Dt ? "UPDATE workspec SET run_attempt_count=0 WHERE id=?" : this instanceof C10672Du ? "UPDATE workspec SET run_attempt_count=run_attempt_count+1 WHERE id=?" : this instanceof C10682Dv ? "UPDATE workspec SET period_start_time=? WHERE id=?" : this instanceof C2Dw ? "UPDATE workspec SET output=? WHERE id=?" : this instanceof C10692Dx ? "DELETE FROM workspec WHERE id=?" : this instanceof C2Dy ? "DELETE FROM WorkProgress" : this instanceof C10702Dz ? "DELETE from WorkProgress where work_spec_id=?" : this instanceof C2E0 ? "DELETE FROM SystemIdInfo where work_spec_id=?" : this instanceof EventRecordDao_Impl.AnonymousClass1 ? "INSERT OR REPLACE INTO `event_records` (`record_id`,`timestamp`,`event_type`,`package_name`,`install_scope`,`install_task_state`,`install_task_status_code`,`install_request_action`,`install_task_job_id`,`file_name`,`completed_progress`,`total_progress`,`download_speed`,`stop_reason`,`destination_include_ui`,`telemetry_event_type`,`app_id`,`details`,`backup_id`,`backup_packages`,`cloud_backup_status`,`cloud_backup_result_code`,`request_origin`) VALUES (nullif(?, 0),?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)" : this instanceof OculusEntitlementDao_Impl.AnonymousClass1 ? "INSERT OR REPLACE INTO `oculus_entitlement` (`entitlement_hash`,`input_devices`,`grant_reason`,`grant_time_ms`,`grant_expiration_ms`,`comfort_rating`,`category`,`recent_activity_secs`,`total_activity_secs`,`app_grouping_id`,`app_org_id`,`is_cloud_stg_enabled`,`cover_square_uri`,`cover_landscape_uri`,`small_landscape_uri`,`medium_landscape_uri`,`thumbnail_uri`,`hero_uri`,`logo_transparent_uri`,`head_tracking`,`app_scoped_user_id`,`mic_usage`,`min_rec_ver_code`,`min_req_ver_code`,`is_demo_of`,`platform`,`share_capabilities`,`player_modes`,`internet_connection`,`is_concept`,`is_pwa`,`is_tv_app`,`is_test`,`sys_ui_as_overlay_mode`,`auto_update_mode`,`is_duc_non_compliant`,`can_access_feature_keys`,`env_source_id`,`env_source_name`,`app_2d_mode`,`interaction_modes`,`is_launch_restricted`,`max_group_launch_cap`,`apk_size_bytes`,`total_download_size_bytes`,`report_method`,`last_updated`,`app_binary_last_updated`,`cloud_backup_enabled`,`record_id`,`user_id`,`entitlement_id`,`package_name`,`entitlement_origin`,`display_name`,`latest_version_code`,`latest_version_name`,`latest_target_sdk_version`,`latest_permissions`,`is_installable_on_external_storage`,`app_management_operation`,`latest_binary_id`,`latest_binary_uri`,`latest_binary_package_name`,`latest_binary_file_name`,`latest_binary_apk_cert_signature`,`latest_binary_checksum_hash`) VALUES (?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,nullif(?, 0),?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)" : this instanceof LocalAssetDataDao_Impl.AnonymousClass1 ? "INSERT OR REPLACE INTO `local_asset_data` (`asset_id`,`asset_file_path`,`asset_package_name`,`is_required`,`asset_size_bytes`) VALUES (?,?,?,?,?)" : this instanceof LocalAppDataDao_Impl.AnonymousClass1 ? "INSERT OR REPLACE INTO `local_app_data` (`package_name`,`local_app_state`,`is_verified`,`version_code`,`version_name`,`is_unseen`,`current_language_pack`,`trusted_binary_status`,`trial_started`,`recent_activity_msecs`,`total_activity_secs`,`download_size_bytes`,`downloaded_size_bytes`,`min_content_download_size_bytes`,`cloud_backup_in_progress`,`cloud_storage_status`) VALUES (?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)" : this instanceof AssetInfoDao_Impl.AnonymousClass1 ? "INSERT OR REPLACE INTO `asset_info` (`record_id`,`entitlement_record_id`,`asset_id`,`installed_binary_id`,`package_name`,`name`,`type`,`uri`,`size`,`iap_status`,`metadata`,`is_required`,`is_deferred`,`language_code`,`language_english_name`,`language_native_name`) VALUES (nullif(?, 0),?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)" : this instanceof InstallerTaskRecordDao_Impl.AnonymousClass1 ? "INSERT OR REPLACE INTO `installer_task_record` (`record_id`,`job_id`,`binary_id`,`source_binary_id`,`download_url`,`package_name`,`downloadable_filename`,`real_filename`,`task_file_type`,`patched_install`,`apk_cert_signature`,`external_signature`,`checksum`,`etag`,`failure_count`,`created_ts`,`recent_update_ts`,`downloadable_total_bytes`,`real_total_bytes`,`downloaded_bytes`,`task_priority`,`task_state`,`task_status_code`,`is_update`,`request_origin`,`install_uuid`,`custom_headers`) VALUES (nullif(?, 0),?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)" : this instanceof CloudBackupRecordDao_Impl.AnonymousClass1 ? "INSERT OR REPLACE INTO `cloud_backups` (`record_id`,`package_name`,`timestamp`) VALUES (nullif(?, 0),?,?)" : this instanceof Q4BAppInfoDao_Impl.AnonymousClass1 ? "INSERT OR REPLACE INTO `app_update_info` (`app_id`,`package_name`,`download_url`,`file_name`,`content_hash`,`last_updated`,`headers`,`app_binary_last_updated`,`update_type`) VALUES (?,?,?,?,?,?,?,?,?)" : this instanceof Q4BAppAssetInfoDao_Impl.AnonymousClass1 ? "INSERT OR REPLACE INTO `asset_info` (`asset_id`,`app_id`,`last_updated_on_backend`,`filename`,`download_url`,`content_hash`,`headers`) VALUES (?,?,?,?,?,?,?)" : this instanceof CapabilityDao_Impl.AnonymousClass1 ? "INSERT OR REPLACE INTO `capabilities` (`_id`,`name`,`description`,`default_value`) VALUES (?,?,?,?)" : this instanceof ActiveUserDao_Impl.AnonymousClass1 ? "INSERT OR REPLACE INTO `active_user` (`_id`,`account_id`,`profile_id`) VALUES (?,?,?)" : this instanceof AccountDao_Impl.AnonymousClass1 ? "INSERT OR REPLACE INTO `accounts` (`_id`,`name`,`is_developer`) VALUES (?,?,?)" : this instanceof AccountCapabilityDao_Impl.AnonymousClass1 ? "INSERT OR REPLACE INTO `account_capabilities` (`account_id`,`capability_id`,`expiration_time`,`is_enabled`,`reason_code`,`reason_notes`) VALUES (?,?,?,?,?,?)" : this instanceof AccountApplicationCapabilityDao_Impl.AnonymousClass1 ? "INSERT OR REPLACE INTO `account_application_capabilities` (`account_id`,`application_id`,`capability_id`,`is_enabled`,`expiration_time`,`reason_code`,`reason_notes`) VALUES (?,?,?,?,?,?,?)" : this instanceof C2CP ? "INSERT OR IGNORE INTO `WorkTag` (`tag`,`work_spec_id`) VALUES (?,?)" : this instanceof C2BM ? "INSERT OR IGNORE INTO `WorkSpec` (`id`,`state`,`worker_class_name`,`input_merger_class_name`,`input`,`output`,`initial_delay`,`interval_duration`,`flex_duration`,`run_attempt_count`,`backoff_policy`,`backoff_delay_duration`,`period_start_time`,`minimum_retention_duration`,`schedule_requested_at`,`run_in_foreground`,`out_of_quota_policy`,`required_network_type`,`requires_charging`,`requires_device_idle`,`requires_battery_not_low`,`requires_storage_not_low`,`trigger_content_update_delay`,`trigger_max_content_delay`,`content_uri_triggers`) VALUES (?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)" : this instanceof C10622Cm ? "INSERT OR REPLACE INTO `WorkProgress` (`work_spec_id`,`progress`) VALUES (?,?)" : this instanceof C2CX ? "INSERT OR IGNORE INTO `WorkName` (`name`,`work_spec_id`) VALUES (?,?)" : this instanceof C2CM ? "INSERT OR REPLACE INTO `SystemIdInfo` (`work_spec_id`,`system_id`) VALUES (?,?)" : this instanceof C29U ? "INSERT OR REPLACE INTO `Preference` (`key`,`long_value`) VALUES (?,?)" : "INSERT OR IGNORE INTO `Dependency` (`work_spec_id`,`prerequisite_id`) VALUES (?,?)" : "DELETE FROM asset_info" : "DELETE FROM asset_info";
    }

    public final void A09(C2Ej c2Ej) {
        if (c2Ej == this.mStmt) {
            this.mLock.set(false);
        }
    }

    public AnonymousClass253(AnonymousClass295 anonymousClass295) {
        this.mDatabase = anonymousClass295;
    }
}
