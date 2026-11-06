package kotlin;

import android.database.sqlite.SQLiteDatabase;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.library.q4b.Q4BAppDatabase_Impl;
import com.oculus.ocms.cloudbackup.dbschema.CloudBackupDatabase_Impl;
import com.oculus.ocms.cloudbackup.dbschema.DatabaseConstants;
import com.oculus.ocms.db_schema.ConstantKt;
import com.oculus.ocms.db_schema.InstallerDatabase_Impl;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDatabase_Impl;
import com.oculus.ocms.eventhub.db_schema.EventDatabaseConstants;
import com.oculus.ocms.eventhub.db_schema.EventDatabase_Impl;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.1Zo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC05761Zo {
    public final int version;

    public static C1Ig A02(String str, String str2) {
        return new C1Ig(str, str2, null, 0, 1, false);
    }

    public static C1Ig A03(String str, String str2, int i) {
        return new C1Ig(str, str2, null, i, 1, true);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static List A05(Object obj) {
        return Arrays.asList(obj);
    }

    public static void A06(String str, String str2, HashMap map) {
        map.put(str, new C1Ig(str, str2, null, 1, 1, true));
    }

    public static void A07(String str, HashSet hashSet, List list) {
        hashSet.add(new C1Tt(str, list, false));
    }

    public static int A00(C1XZ c1xz, int i) {
        c1xz.mCallbacks.get(i);
        return i + 1;
    }

    public static int A01(C1XZ c1xz, C1Xg c1Xg, int i) {
        c1xz.mCallbacks.get(i);
        SQLiteDatabase sQLiteDatabase = ((C1XV) c1Xg).A00;
        sQLiteDatabase.beginTransaction();
        try {
            sQLiteDatabase.execSQL(AnonymousClass008.A0B("DELETE FROM workspec WHERE state IN (2, 3, 5) AND (period_start_time + minimum_retention_duration) < ", " AND (SELECT COUNT(*)=0 FROM dependency WHERE     prerequisite_id=id AND     work_spec_id NOT IN         (SELECT id FROM workspec WHERE state IN (2, 3, 5)))", System.currentTimeMillis() - WorkDatabase.A00));
            sQLiteDatabase.setTransactionSuccessful();
            sQLiteDatabase.endTransaction();
            return i + 1;
        } catch (Throwable th) {
            sQLiteDatabase.endTransaction();
            throw th;
        }
    }

    @NonNull
    public C05181Sq A08(@NonNull C1Xg c1Xg) {
        boolean z;
        String str;
        StringBuilder sbA0Y;
        String str2;
        String str3;
        boolean z2;
        C1UW c1uw;
        C1UW c1uwA00;
        String str4;
        if (this instanceof EventDatabase_Impl.AnonymousClass1) {
            HashMap mapA0s = C04790l0.A0s(23);
            z = true;
            str = null;
            A06("record_id", "INTEGER", mapA0s);
            z2 = false;
            mapA0s.put("timestamp", A03("timestamp", "INTEGER", 0));
            mapA0s.put("event_type", A03("event_type", "TEXT", 0));
            mapA0s.put("package_name", A02("package_name", "TEXT"));
            mapA0s.put(EventDatabaseConstants.INSTALL_SCOPE_COLUMN, A02(EventDatabaseConstants.INSTALL_SCOPE_COLUMN, "TEXT"));
            mapA0s.put(EventDatabaseConstants.INSTALL_TASK_STATE_COLUMN, A02(EventDatabaseConstants.INSTALL_TASK_STATE_COLUMN, "TEXT"));
            mapA0s.put(EventDatabaseConstants.INSTALL_TASK_STATUS_CODE_COLUMN, A02(EventDatabaseConstants.INSTALL_TASK_STATUS_CODE_COLUMN, "TEXT"));
            mapA0s.put(EventDatabaseConstants.INSTALL_REQUEST_ACTION_COLUMN, A02(EventDatabaseConstants.INSTALL_REQUEST_ACTION_COLUMN, "TEXT"));
            mapA0s.put(EventDatabaseConstants.INSTALL_TASK_JOB_ID_COLUMN, A02(EventDatabaseConstants.INSTALL_TASK_JOB_ID_COLUMN, "TEXT"));
            mapA0s.put("file_name", A02("file_name", "TEXT"));
            mapA0s.put(EventDatabaseConstants.COMPLETED_PROGRESS_COLUMN, A02(EventDatabaseConstants.COMPLETED_PROGRESS_COLUMN, "INTEGER"));
            mapA0s.put(EventDatabaseConstants.TOTAL_PROGRESS_COLUMN, A02(EventDatabaseConstants.TOTAL_PROGRESS_COLUMN, "INTEGER"));
            mapA0s.put(EventDatabaseConstants.DOWNLOAD_SPEED_COLUMN, A02(EventDatabaseConstants.DOWNLOAD_SPEED_COLUMN, "INTEGER"));
            mapA0s.put("stop_reason", A02("stop_reason", "TEXT"));
            mapA0s.put(EventDatabaseConstants.DESTINATION_INCLUDE_UI_COLUMN, A03(EventDatabaseConstants.DESTINATION_INCLUDE_UI_COLUMN, "INTEGER", 0));
            mapA0s.put(EventDatabaseConstants.TELEMETRY_EVENT_TYPE_COLUMN, A02(EventDatabaseConstants.TELEMETRY_EVENT_TYPE_COLUMN, "TEXT"));
            mapA0s.put("app_id", A02("app_id", "TEXT"));
            mapA0s.put(EventDatabaseConstants.DETAILS_COLUMN, A02(EventDatabaseConstants.DETAILS_COLUMN, "TEXT"));
            mapA0s.put(EventDatabaseConstants.BACKUP_ID_COLUMN, A02(EventDatabaseConstants.BACKUP_ID_COLUMN, "TEXT"));
            mapA0s.put(EventDatabaseConstants.BACKUP_PACKAGES_COLUMN, A02(EventDatabaseConstants.BACKUP_PACKAGES_COLUMN, "TEXT"));
            mapA0s.put(EventDatabaseConstants.CLOUD_BACKUP_STATUS_COLUMN, A02(EventDatabaseConstants.CLOUD_BACKUP_STATUS_COLUMN, "TEXT"));
            mapA0s.put(EventDatabaseConstants.CLOUD_BACKUP_RESULT_CODE_COLUMN, A02(EventDatabaseConstants.CLOUD_BACKUP_RESULT_CODE_COLUMN, "INTEGER"));
            c1uw = new C1UW(EventDatabaseConstants.EVENT_RECORD_TABLE, mapA0s, A04("request_origin", A02("request_origin", "TEXT"), mapA0s, 0), new HashSet(0));
            c1uwA00 = C1UW.A00(c1Xg, EventDatabaseConstants.EVENT_RECORD_TABLE);
            if (!c1uw.equals(c1uwA00)) {
                str4 = "event_records(com.oculus.ocms.eventhub.db_schema.EventRecord).\n Expected:\n";
                return new C05181Sq(z2, AnonymousClass000.A0N(c1uwA00, "\n Found:\n", AnonymousClass000.A0W(c1uw, str4)));
            }
            return new C05181Sq(z, str);
        }
        if (this instanceof InstallerDatabase_Impl.AnonymousClass1) {
            HashMap mapA0s2 = C04790l0.A0s(27);
            z = true;
            A06("record_id", "INTEGER", mapA0s2);
            z2 = false;
            str = null;
            mapA0s2.put(ConstantKt.colJobId, A02(ConstantKt.colJobId, "TEXT"));
            mapA0s2.put(ConstantKt.colBinaryId, A03(ConstantKt.colBinaryId, "TEXT", 0));
            mapA0s2.put(ConstantKt.colSourceBinaryId, A03(ConstantKt.colSourceBinaryId, "TEXT", 0));
            mapA0s2.put(ConstantKt.colDownloadUrl, A03(ConstantKt.colDownloadUrl, "TEXT", 0));
            mapA0s2.put("package_name", A03("package_name", "TEXT", 0));
            mapA0s2.put(ConstantKt.colDownloadableFilename, A03(ConstantKt.colDownloadableFilename, "TEXT", 0));
            mapA0s2.put(ConstantKt.colRealFilename, A03(ConstantKt.colRealFilename, "TEXT", 0));
            mapA0s2.put(ConstantKt.colTaskFileType, A03(ConstantKt.colTaskFileType, "INTEGER", 0));
            mapA0s2.put(ConstantKt.colPatchedInstall, A03(ConstantKt.colPatchedInstall, "INTEGER", 0));
            mapA0s2.put(ConstantKt.colApkCertSignature, A03(ConstantKt.colApkCertSignature, "TEXT", 0));
            mapA0s2.put(ConstantKt.colExternalSignature, A03(ConstantKt.colExternalSignature, "TEXT", 0));
            mapA0s2.put("checksum", A03("checksum", "TEXT", 0));
            mapA0s2.put(ConstantKt.colEtag, A03(ConstantKt.colEtag, "TEXT", 0));
            mapA0s2.put(ConstantKt.colFailureCount, A03(ConstantKt.colFailureCount, "INTEGER", 0));
            mapA0s2.put("created_ts", A03("created_ts", "INTEGER", 0));
            mapA0s2.put(ConstantKt.colRecentUpdateTs, A03(ConstantKt.colRecentUpdateTs, "INTEGER", 0));
            mapA0s2.put(ConstantKt.colDownloadableTotalBytes, A03(ConstantKt.colDownloadableTotalBytes, "INTEGER", 0));
            mapA0s2.put(ConstantKt.colRealTotalBytes, A03(ConstantKt.colRealTotalBytes, "INTEGER", 0));
            mapA0s2.put(ConstantKt.colDownloadedBytes, A03(ConstantKt.colDownloadedBytes, "INTEGER", 0));
            mapA0s2.put(ConstantKt.colTaskPriority, A03(ConstantKt.colTaskPriority, "INTEGER", 0));
            mapA0s2.put(ConstantKt.colTaskState, A03(ConstantKt.colTaskState, "INTEGER", 0));
            mapA0s2.put(ConstantKt.colTaskStatusCode, A03(ConstantKt.colTaskStatusCode, "INTEGER", 0));
            mapA0s2.put("is_update", A03("is_update", "INTEGER", 0));
            mapA0s2.put("request_origin", A02("request_origin", "TEXT"));
            mapA0s2.put(ConstantKt.colInstallUuid, A02(ConstantKt.colInstallUuid, "TEXT"));
            c1uw = new C1UW(ConstantKt.tableInstallerTaskRecord, mapA0s2, A04(ConstantKt.colCustomHeaders, A02(ConstantKt.colCustomHeaders, "TEXT"), mapA0s2, 0), new HashSet(0));
            c1uwA00 = C1UW.A00(c1Xg, ConstantKt.tableInstallerTaskRecord);
            if (!c1uw.equals(c1uwA00)) {
                str4 = "installer_task_record(com.oculus.ocms.db_schema.InstallerTaskRecord).\n Expected:\n";
                return new C05181Sq(z2, AnonymousClass000.A0N(c1uwA00, "\n Found:\n", AnonymousClass000.A0W(c1uw, str4)));
            }
            return new C05181Sq(z, str);
        }
        if (!(this instanceof CloudBackupDatabase_Impl.AnonymousClass1)) {
            if (this instanceof Q4BAppDatabase_Impl.AnonymousClass1) {
                HashMap mapA0s3 = C04790l0.A0s(9);
                z = true;
                A06("app_id", "TEXT", mapA0s3);
                mapA0s3.put("package_name", A03("package_name", "TEXT", 0));
                str = null;
                mapA0s3.put(ConstantKt.colDownloadUrl, A03(ConstantKt.colDownloadUrl, "TEXT", 0));
                mapA0s3.put("file_name", A03("file_name", "TEXT", 0));
                mapA0s3.put("content_hash", A03("content_hash", "TEXT", 0));
                mapA0s3.put("last_updated", A03("last_updated", "INTEGER", 0));
                mapA0s3.put("headers", A03("headers", "TEXT", 0));
                mapA0s3.put("app_binary_last_updated", A03("app_binary_last_updated", "INTEGER", 0));
                C1UW c1uw2 = new C1UW("app_update_info", mapA0s3, A04(InstallerAnalytics.Extras.UPDATE_TYPE, A03(InstallerAnalytics.Extras.UPDATE_TYPE, "INTEGER", 0), mapA0s3, 0), new HashSet(0));
                C1UW c1uwA002 = C1UW.A00(c1Xg, "app_update_info");
                if (c1uw2.equals(c1uwA002)) {
                    HashMap mapA0s4 = C04790l0.A0s(7);
                    A06("asset_id", "TEXT", mapA0s4);
                    mapA0s4.put("app_id", A03("app_id", "TEXT", 0));
                    mapA0s4.put("last_updated_on_backend", A03("last_updated_on_backend", "INTEGER", 0));
                    mapA0s4.put(OCMSLibraryContract.ASSETS_PATH_BY_FILENAME, A03(OCMSLibraryContract.ASSETS_PATH_BY_FILENAME, "TEXT", 0));
                    mapA0s4.put(ConstantKt.colDownloadUrl, A03(ConstantKt.colDownloadUrl, "TEXT", 0));
                    mapA0s4.put("content_hash", A03("content_hash", "TEXT", 0));
                    c1uw2 = new C1UW("asset_info", mapA0s4, A04("headers", A03("headers", "TEXT", 0), mapA0s4, 0), new HashSet(0));
                    c1uwA002 = C1UW.A00(c1Xg, "asset_info");
                    if (c1uw2.equals(c1uwA002)) {
                        HashMap mapA0s5 = C04790l0.A0s(2);
                        A06("temp_package_name", "TEXT", mapA0s5);
                        c1uw2 = new C1UW("app_identifier_map", mapA0s5, A04("real_package_name", A03("real_package_name", "TEXT", 0), mapA0s5, 0), new HashSet(0));
                        c1uwA002 = C1UW.A00(c1Xg, "app_identifier_map");
                        if (!c1uw2.equals(c1uwA002)) {
                            str3 = "app_identifier_map(com.oculus.library.q4b.Q4BAppPackageId).\n Expected:\n";
                        }
                    } else {
                        str3 = "asset_info(com.oculus.library.q4b.Q4BAppAssetInfo).\n Expected:\n";
                    }
                } else {
                    str3 = "app_update_info(com.oculus.library.q4b.Q4BAppInfo).\n Expected:\n";
                }
                return new C05181Sq(false, AnonymousClass000.A0N(c1uwA002, "\n Found:\n", AnonymousClass000.A0W(c1uw2, str3)));
            }
            HashMap mapA0s6 = C04790l0.A0s(2);
            z = true;
            A06("work_spec_id", "TEXT", mapA0s6);
            HashSet hashSetA04 = A04("prerequisite_id", A03("prerequisite_id", "TEXT", 2), mapA0s6, 2);
            hashSetA04.add(new C05231Ts("WorkSpec", "CASCADE", "CASCADE", Arrays.asList("work_spec_id"), Arrays.asList("id")));
            hashSetA04.add(new C05231Ts("WorkSpec", "CASCADE", "CASCADE", A05("prerequisite_id"), A05("id")));
            HashSet hashSet = new HashSet(2);
            A07("index_Dependency_work_spec_id", hashSet, A05("work_spec_id"));
            A07("index_Dependency_prerequisite_id", hashSet, A05("prerequisite_id"));
            C1UW c1uw3 = new C1UW("Dependency", mapA0s6, hashSetA04, hashSet);
            C1UW c1uwA003 = C1UW.A00(c1Xg, "Dependency");
            if (c1uw3.equals(c1uwA003)) {
                HashMap mapA0s7 = C04790l0.A0s(25);
                str = null;
                A06("id", "TEXT", mapA0s7);
                mapA0s7.put("state", A03("state", "INTEGER", 0));
                mapA0s7.put("worker_class_name", A03("worker_class_name", "TEXT", 0));
                mapA0s7.put("input_merger_class_name", A02("input_merger_class_name", "TEXT"));
                mapA0s7.put("input", A03("input", "BLOB", 0));
                mapA0s7.put("output", A03("output", "BLOB", 0));
                mapA0s7.put("initial_delay", A03("initial_delay", "INTEGER", 0));
                mapA0s7.put("interval_duration", A03("interval_duration", "INTEGER", 0));
                mapA0s7.put("flex_duration", A03("flex_duration", "INTEGER", 0));
                mapA0s7.put("run_attempt_count", A03("run_attempt_count", "INTEGER", 0));
                mapA0s7.put("backoff_policy", A03("backoff_policy", "INTEGER", 0));
                mapA0s7.put("backoff_delay_duration", A03("backoff_delay_duration", "INTEGER", 0));
                mapA0s7.put("period_start_time", A03("period_start_time", "INTEGER", 0));
                mapA0s7.put("minimum_retention_duration", A03("minimum_retention_duration", "INTEGER", 0));
                mapA0s7.put("schedule_requested_at", A03("schedule_requested_at", "INTEGER", 0));
                mapA0s7.put("run_in_foreground", A03("run_in_foreground", "INTEGER", 0));
                mapA0s7.put("out_of_quota_policy", A03("out_of_quota_policy", "INTEGER", 0));
                mapA0s7.put("required_network_type", A02("required_network_type", "INTEGER"));
                mapA0s7.put("requires_charging", A03("requires_charging", "INTEGER", 0));
                mapA0s7.put("requires_device_idle", A03("requires_device_idle", "INTEGER", 0));
                mapA0s7.put("requires_battery_not_low", A03("requires_battery_not_low", "INTEGER", 0));
                mapA0s7.put("requires_storage_not_low", A03("requires_storage_not_low", "INTEGER", 0));
                mapA0s7.put("trigger_content_update_delay", A03("trigger_content_update_delay", "INTEGER", 0));
                mapA0s7.put("trigger_max_content_delay", A03("trigger_max_content_delay", "INTEGER", 0));
                HashSet hashSetA042 = A04("content_uri_triggers", A02("content_uri_triggers", "BLOB"), mapA0s7, 0);
                HashSet hashSet2 = new HashSet(2);
                A07("index_WorkSpec_schedule_requested_at", hashSet2, A05("schedule_requested_at"));
                A07("index_WorkSpec_period_start_time", hashSet2, A05("period_start_time"));
                c1uw3 = new C1UW("WorkSpec", mapA0s7, hashSetA042, hashSet2);
                c1uwA003 = C1UW.A00(c1Xg, "WorkSpec");
                if (c1uw3.equals(c1uwA003)) {
                    HashMap mapA0s8 = C04790l0.A0s(2);
                    A06("tag", "TEXT", mapA0s8);
                    HashSet hashSetA043 = A04("work_spec_id", A03("work_spec_id", "TEXT", 2), mapA0s8, 1);
                    hashSetA043.add(new C05231Ts("WorkSpec", "CASCADE", "CASCADE", A05("work_spec_id"), A05("id")));
                    HashSet hashSet3 = new HashSet(1);
                    A07("index_WorkTag_work_spec_id", hashSet3, A05("work_spec_id"));
                    c1uw3 = new C1UW("WorkTag", mapA0s8, hashSetA043, hashSet3);
                    c1uwA003 = C1UW.A00(c1Xg, "WorkTag");
                    if (c1uw3.equals(c1uwA003)) {
                        HashMap mapA0s9 = C04790l0.A0s(2);
                        A06("work_spec_id", "TEXT", mapA0s9);
                        HashSet hashSetA044 = A04("system_id", A03("system_id", "INTEGER", 0), mapA0s9, 1);
                        hashSetA044.add(new C05231Ts("WorkSpec", "CASCADE", "CASCADE", A05("work_spec_id"), A05("id")));
                        c1uw3 = new C1UW("SystemIdInfo", mapA0s9, hashSetA044, new HashSet(0));
                        c1uwA003 = C1UW.A00(c1Xg, "SystemIdInfo");
                        if (c1uw3.equals(c1uwA003)) {
                            HashMap mapA0s10 = C04790l0.A0s(2);
                            A06("name", "TEXT", mapA0s10);
                            HashSet hashSetA045 = A04("work_spec_id", A03("work_spec_id", "TEXT", 2), mapA0s10, 1);
                            hashSetA045.add(new C05231Ts("WorkSpec", "CASCADE", "CASCADE", A05("work_spec_id"), A05("id")));
                            HashSet hashSet4 = new HashSet(1);
                            A07("index_WorkName_work_spec_id", hashSet4, A05("work_spec_id"));
                            c1uw3 = new C1UW("WorkName", mapA0s10, hashSetA045, hashSet4);
                            c1uwA003 = C1UW.A00(c1Xg, "WorkName");
                            if (c1uw3.equals(c1uwA003)) {
                                HashMap mapA0s11 = C04790l0.A0s(2);
                                A06("work_spec_id", "TEXT", mapA0s11);
                                HashSet hashSetA046 = A04("progress", A03("progress", "BLOB", 0), mapA0s11, 1);
                                hashSetA046.add(new C05231Ts("WorkSpec", "CASCADE", "CASCADE", A05("work_spec_id"), A05("id")));
                                c1uw3 = new C1UW("WorkProgress", mapA0s11, hashSetA046, new HashSet(0));
                                c1uwA003 = C1UW.A00(c1Xg, "WorkProgress");
                                if (c1uw3.equals(c1uwA003)) {
                                    HashMap mapA0s12 = C04790l0.A0s(2);
                                    A06("key", "TEXT", mapA0s12);
                                    c1uw3 = new C1UW("Preference", mapA0s12, A04("long_value", A02("long_value", "INTEGER"), mapA0s12, 0), new HashSet(0));
                                    c1uwA003 = C1UW.A00(c1Xg, "Preference");
                                    if (!c1uw3.equals(c1uwA003)) {
                                        sbA0Y = AnonymousClass000.A0Y("Preference(androidx.work.impl.model.Preference).\n Expected:\n");
                                        sbA0Y.append(c1uw3);
                                        return new C05181Sq(false, AnonymousClass000.A0N(c1uwA003, "\n Found:\n", sbA0Y));
                                    }
                                } else {
                                    sbA0Y = AnonymousClass000.A0U();
                                    str2 = "WorkProgress(androidx.work.impl.model.WorkProgress).\n Expected:\n";
                                }
                            } else {
                                sbA0Y = AnonymousClass000.A0U();
                                str2 = "WorkName(androidx.work.impl.model.WorkName).\n Expected:\n";
                            }
                        } else {
                            sbA0Y = AnonymousClass000.A0U();
                            str2 = "SystemIdInfo(androidx.work.impl.model.SystemIdInfo).\n Expected:\n";
                        }
                    } else {
                        sbA0Y = AnonymousClass000.A0U();
                        str2 = "WorkTag(androidx.work.impl.model.WorkTag).\n Expected:\n";
                    }
                } else {
                    sbA0Y = AnonymousClass000.A0U();
                    str2 = "WorkSpec(androidx.work.impl.model.WorkSpec).\n Expected:\n";
                }
            } else {
                sbA0Y = AnonymousClass000.A0U();
                str2 = "Dependency(androidx.work.impl.model.Dependency).\n Expected:\n";
            }
            sbA0Y.append(str2);
            sbA0Y.append(c1uw3);
            return new C05181Sq(false, AnonymousClass000.A0N(c1uwA003, "\n Found:\n", sbA0Y));
        }
        HashMap mapA0s13 = C04790l0.A0s(3);
        z = true;
        A06("record_id", "INTEGER", mapA0s13);
        z2 = false;
        str = null;
        mapA0s13.put("package_name", A03("package_name", "TEXT", 0));
        c1uw = new C1UW(DatabaseConstants.CLOUD_BACKUP_TABLE, mapA0s13, A04("timestamp", A03("timestamp", "INTEGER", 0), mapA0s13, 0), new HashSet(0));
        c1uwA00 = C1UW.A00(c1Xg, DatabaseConstants.CLOUD_BACKUP_TABLE);
        if (!c1uw.equals(c1uwA00)) {
            str4 = "cloud_backups(com.oculus.ocms.cloudbackup.dbschema.CloudBackupRecord).\n Expected:\n";
            return new C05181Sq(z2, AnonymousClass000.A0N(c1uwA00, "\n Found:\n", AnonymousClass000.A0W(c1uw, str4)));
        }
        return new C05181Sq(z, str);
    }

    public final void A09(C1Xg c1Xg) {
        SQLiteDatabase sQLiteDatabaseA01;
        String str;
        if (this instanceof EventDatabase_Impl.AnonymousClass1) {
            sQLiteDatabaseA01 = C1XV.A01(c1Xg, "CREATE TABLE IF NOT EXISTS `event_records` (`record_id` INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL, `timestamp` INTEGER NOT NULL, `event_type` TEXT NOT NULL, `package_name` TEXT, `install_scope` TEXT, `install_task_state` TEXT, `install_task_status_code` TEXT, `install_request_action` TEXT, `install_task_job_id` TEXT, `file_name` TEXT, `completed_progress` INTEGER, `total_progress` INTEGER, `download_speed` INTEGER, `stop_reason` TEXT, `destination_include_ui` INTEGER NOT NULL, `telemetry_event_type` TEXT, `app_id` TEXT, `details` TEXT, `backup_id` TEXT, `backup_packages` TEXT, `cloud_backup_status` TEXT, `cloud_backup_result_code` INTEGER, `request_origin` TEXT)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
            str = "INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, '2f378063e03cefc75001ccd344c2673f')";
        } else if (this instanceof OculusEntitlementDatabase_Impl.AnonymousClass1) {
            sQLiteDatabaseA01 = C1XV.A01(c1Xg, "CREATE TABLE IF NOT EXISTS `oculus_entitlement` (`entitlement_hash` TEXT NOT NULL, `input_devices` TEXT NOT NULL, `grant_reason` TEXT NOT NULL, `grant_time_ms` INTEGER, `grant_expiration_ms` INTEGER, `comfort_rating` TEXT, `category` TEXT, `recent_activity_secs` INTEGER NOT NULL, `total_activity_secs` INTEGER NOT NULL, `app_grouping_id` TEXT, `app_org_id` TEXT, `is_cloud_stg_enabled` INTEGER NOT NULL, `cover_square_uri` TEXT, `cover_landscape_uri` TEXT, `small_landscape_uri` TEXT, `medium_landscape_uri` TEXT, `thumbnail_uri` TEXT, `hero_uri` TEXT, `logo_transparent_uri` TEXT, `head_tracking` TEXT, `app_scoped_user_id` TEXT, `mic_usage` TEXT, `min_rec_ver_code` INTEGER, `min_req_ver_code` INTEGER, `is_demo_of` TEXT, `platform` TEXT, `share_capabilities` TEXT NOT NULL, `player_modes` TEXT NOT NULL, `internet_connection` TEXT, `is_concept` INTEGER NOT NULL, `is_pwa` INTEGER NOT NULL, `is_tv_app` INTEGER NOT NULL, `is_test` INTEGER NOT NULL, `sys_ui_as_overlay_mode` TEXT NOT NULL, `auto_update_mode` TEXT NOT NULL, `is_duc_non_compliant` INTEGER NOT NULL, `can_access_feature_keys` TEXT NOT NULL, `env_source_id` TEXT, `env_source_name` TEXT, `app_2d_mode` TEXT NOT NULL, `interaction_modes` TEXT NOT NULL, `is_launch_restricted` INTEGER NOT NULL, `max_group_launch_cap` INTEGER, `apk_size_bytes` INTEGER NOT NULL, `total_download_size_bytes` INTEGER NOT NULL, `report_method` TEXT NOT NULL, `last_updated` INTEGER NOT NULL, `app_binary_last_updated` INTEGER NOT NULL, `cloud_backup_enabled` INTEGER NOT NULL, `record_id` INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL, `user_id` TEXT NOT NULL, `entitlement_id` TEXT NOT NULL, `package_name` TEXT NOT NULL, `entitlement_origin` TEXT NOT NULL, `display_name` TEXT, `latest_version_code` INTEGER NOT NULL, `latest_version_name` TEXT, `latest_target_sdk_version` INTEGER NOT NULL, `latest_permissions` TEXT NOT NULL, `is_installable_on_external_storage` INTEGER NOT NULL, `app_management_operation` TEXT NOT NULL, `latest_binary_id` TEXT, `latest_binary_uri` TEXT, `latest_binary_package_name` TEXT, `latest_binary_file_name` TEXT, `latest_binary_apk_cert_signature` TEXT, `latest_binary_checksum_hash` TEXT)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `asset_info` (`record_id` INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL, `entitlement_record_id` INTEGER NOT NULL, `asset_id` TEXT NOT NULL, `installed_binary_id` TEXT NOT NULL, `package_name` TEXT NOT NULL, `name` TEXT NOT NULL, `type` TEXT NOT NULL, `uri` TEXT NOT NULL, `size` INTEGER NOT NULL, `iap_status` TEXT NOT NULL, `metadata` TEXT, `is_required` INTEGER NOT NULL, `is_deferred` INTEGER NOT NULL, `language_code` TEXT, `language_english_name` TEXT, `language_native_name` TEXT, FOREIGN KEY(`entitlement_record_id`) REFERENCES `oculus_entitlement`(`record_id`) ON UPDATE NO ACTION ON DELETE CASCADE )");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_asset_info_entitlement_record_id` ON `asset_info` (`entitlement_record_id`)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `local_app_data` (`package_name` TEXT NOT NULL, `local_app_state` TEXT NOT NULL, `is_verified` INTEGER NOT NULL, `version_code` INTEGER NOT NULL, `version_name` TEXT, `is_unseen` INTEGER NOT NULL, `current_language_pack` TEXT, `trusted_binary_status` TEXT, `trial_started` INTEGER NOT NULL, `recent_activity_msecs` INTEGER NOT NULL, `total_activity_secs` INTEGER NOT NULL, `download_size_bytes` INTEGER NOT NULL, `downloaded_size_bytes` INTEGER NOT NULL, `min_content_download_size_bytes` INTEGER NOT NULL, `cloud_backup_in_progress` INTEGER NOT NULL, `cloud_storage_status` TEXT NOT NULL, PRIMARY KEY(`package_name`))");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `local_asset_data` (`asset_id` TEXT NOT NULL, `asset_file_path` TEXT NOT NULL, `asset_package_name` TEXT NOT NULL, `is_required` INTEGER NOT NULL, `asset_size_bytes` INTEGER NOT NULL, PRIMARY KEY(`asset_id`), FOREIGN KEY(`asset_package_name`) REFERENCES `local_app_data`(`package_name`) ON UPDATE NO ACTION ON DELETE CASCADE )");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
            str = "INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, 'e8b5f654b9836055aa514ef6c244d7df')";
        } else if (this instanceof InstallerDatabase_Impl.AnonymousClass1) {
            sQLiteDatabaseA01 = C1XV.A01(c1Xg, "CREATE TABLE IF NOT EXISTS `installer_task_record` (`record_id` INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL, `job_id` TEXT, `binary_id` TEXT NOT NULL, `source_binary_id` TEXT NOT NULL, `download_url` TEXT NOT NULL, `package_name` TEXT NOT NULL, `downloadable_filename` TEXT NOT NULL, `real_filename` TEXT NOT NULL, `task_file_type` INTEGER NOT NULL, `patched_install` INTEGER NOT NULL, `apk_cert_signature` TEXT NOT NULL, `external_signature` TEXT NOT NULL, `checksum` TEXT NOT NULL, `etag` TEXT NOT NULL, `failure_count` INTEGER NOT NULL, `created_ts` INTEGER NOT NULL, `recent_update_ts` INTEGER NOT NULL, `downloadable_total_bytes` INTEGER NOT NULL, `real_total_bytes` INTEGER NOT NULL, `downloaded_bytes` INTEGER NOT NULL, `task_priority` INTEGER NOT NULL, `task_state` INTEGER NOT NULL, `task_status_code` INTEGER NOT NULL, `is_update` INTEGER NOT NULL, `request_origin` TEXT, `install_uuid` TEXT, `custom_headers` TEXT)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
            str = "INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, '6257f7d632dc6b261c690b5dfb177358')";
        } else if (this instanceof CloudBackupDatabase_Impl.AnonymousClass1) {
            sQLiteDatabaseA01 = C1XV.A01(c1Xg, "CREATE TABLE IF NOT EXISTS `cloud_backups` (`record_id` INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL, `package_name` TEXT NOT NULL, `timestamp` INTEGER NOT NULL)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
            str = "INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, 'ee773e5881dcad42038fe16242f27966')";
        } else if (this instanceof Q4BAppDatabase_Impl.AnonymousClass1) {
            sQLiteDatabaseA01 = C1XV.A01(c1Xg, "CREATE TABLE IF NOT EXISTS `app_update_info` (`app_id` TEXT NOT NULL, `package_name` TEXT NOT NULL, `download_url` TEXT NOT NULL, `file_name` TEXT NOT NULL, `content_hash` TEXT NOT NULL, `last_updated` INTEGER NOT NULL, `headers` TEXT NOT NULL, `app_binary_last_updated` INTEGER NOT NULL, `update_type` INTEGER NOT NULL, PRIMARY KEY(`app_id`))");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `asset_info` (`asset_id` TEXT NOT NULL, `app_id` TEXT NOT NULL, `last_updated_on_backend` INTEGER NOT NULL, `filename` TEXT NOT NULL, `download_url` TEXT NOT NULL, `content_hash` TEXT NOT NULL, `headers` TEXT NOT NULL, PRIMARY KEY(`asset_id`))");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `app_identifier_map` (`temp_package_name` TEXT NOT NULL, `real_package_name` TEXT NOT NULL, PRIMARY KEY(`temp_package_name`))");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
            str = "INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, 'cbc1c89885957ce63331f61afcc5579b')";
        } else {
            sQLiteDatabaseA01 = C1XV.A01(c1Xg, "CREATE TABLE IF NOT EXISTS `Dependency` (`work_spec_id` TEXT NOT NULL, `prerequisite_id` TEXT NOT NULL, PRIMARY KEY(`work_spec_id`, `prerequisite_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE , FOREIGN KEY(`prerequisite_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_Dependency_work_spec_id` ON `Dependency` (`work_spec_id`)");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_Dependency_prerequisite_id` ON `Dependency` (`prerequisite_id`)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `WorkSpec` (`id` TEXT NOT NULL, `state` INTEGER NOT NULL, `worker_class_name` TEXT NOT NULL, `input_merger_class_name` TEXT, `input` BLOB NOT NULL, `output` BLOB NOT NULL, `initial_delay` INTEGER NOT NULL, `interval_duration` INTEGER NOT NULL, `flex_duration` INTEGER NOT NULL, `run_attempt_count` INTEGER NOT NULL, `backoff_policy` INTEGER NOT NULL, `backoff_delay_duration` INTEGER NOT NULL, `period_start_time` INTEGER NOT NULL, `minimum_retention_duration` INTEGER NOT NULL, `schedule_requested_at` INTEGER NOT NULL, `run_in_foreground` INTEGER NOT NULL, `out_of_quota_policy` INTEGER NOT NULL, `required_network_type` INTEGER, `requires_charging` INTEGER NOT NULL, `requires_device_idle` INTEGER NOT NULL, `requires_battery_not_low` INTEGER NOT NULL, `requires_storage_not_low` INTEGER NOT NULL, `trigger_content_update_delay` INTEGER NOT NULL, `trigger_max_content_delay` INTEGER NOT NULL, `content_uri_triggers` BLOB, PRIMARY KEY(`id`))");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_WorkSpec_schedule_requested_at` ON `WorkSpec` (`schedule_requested_at`)");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_WorkSpec_period_start_time` ON `WorkSpec` (`period_start_time`)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `WorkTag` (`tag` TEXT NOT NULL, `work_spec_id` TEXT NOT NULL, PRIMARY KEY(`tag`, `work_spec_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_WorkTag_work_spec_id` ON `WorkTag` (`work_spec_id`)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `SystemIdInfo` (`work_spec_id` TEXT NOT NULL, `system_id` INTEGER NOT NULL, PRIMARY KEY(`work_spec_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `WorkName` (`name` TEXT NOT NULL, `work_spec_id` TEXT NOT NULL, PRIMARY KEY(`name`, `work_spec_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_WorkName_work_spec_id` ON `WorkName` (`work_spec_id`)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `WorkProgress` (`work_spec_id` TEXT NOT NULL, `progress` BLOB NOT NULL, PRIMARY KEY(`work_spec_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `Preference` (`key` TEXT NOT NULL, `long_value` INTEGER, PRIMARY KEY(`key`))");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
            str = "INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, 'c103703e120ae8cc73c9248622f3cd1e')";
        }
        sQLiteDatabaseA01.execSQL(str);
    }

    public AbstractC05761Zo(int i) {
        this.version = i;
    }

    public static HashSet A04(Object obj, Object obj2, HashMap map, int i) {
        map.put(obj, obj2);
        return new HashSet(i);
    }
}
