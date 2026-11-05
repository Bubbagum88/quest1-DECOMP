package kotlin;

import android.database.sqlite.SQLiteDatabase;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import com.facebook.internal.FileLruCache;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase_Impl;
import com.oculus.library.q4b.Q4BAppDatabase_Impl;
import com.oculus.library.sync.LibrarySyncMutationParams;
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
/* renamed from: X.29R, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C29R {
    public final int version;

    public static C1zF A02(String str, String str2) {
        return new C1zF(str, str2, null, 0, 1, false);
    }

    public static C1zF A03(String str, String str2, int i) {
        return new C1zF(str, str2, null, i, 1, true);
    }

    public static HashMap A04(String str, String str2, int i) {
        HashMap map = new HashMap(i);
        map.put(str, new C1zF(str, str2, null, 1, 1, true));
        return map;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static List A07(Object obj) {
        return Arrays.asList(obj);
    }

    public static void A08(String str, String str2, HashMap map) {
        map.put(str, new C1zF(str, str2, null, 1, 1, true));
    }

    public static int A00(AnonymousClass295 anonymousClass295, int i) {
        anonymousClass295.mCallbacks.get(i);
        return i + 1;
    }

    public static int A01(AnonymousClass295 anonymousClass295, C29C c29c, int i) {
        anonymousClass295.mCallbacks.get(i);
        SQLiteDatabase sQLiteDatabase = ((C21S) c29c).A00;
        sQLiteDatabase.beginTransaction();
        try {
            sQLiteDatabase.execSQL(C003303x.A08("DELETE FROM workspec WHERE state IN (2, 3, 5) AND (period_start_time + minimum_retention_duration) < ", " AND (SELECT COUNT(*)=0 FROM dependency WHERE     prerequisite_id=id AND     work_spec_id NOT IN         (SELECT id FROM workspec WHERE state IN (2, 3, 5)))", System.currentTimeMillis() - WorkDatabase.A00));
            sQLiteDatabase.setTransactionSuccessful();
            sQLiteDatabase.endTransaction();
            return i + 1;
        } catch (Throwable th) {
            sQLiteDatabase.endTransaction();
            throw th;
        }
    }

    public static void A09(String str, HashSet hashSet, List list, boolean z) {
        hashSet.add(new C24O(str, list, z));
    }

    @NonNull
    public C10352Ab A0A(@NonNull C29C c29c) {
        boolean z;
        String str;
        StringBuilder sbA0f;
        String str2;
        String str3;
        boolean z2;
        C23j c23j;
        C23j c23jA00;
        String str4;
        if (this instanceof EventDatabase_Impl.AnonymousClass1) {
            HashMap mapA0q = C08540qd.A0q(23);
            z = true;
            str = null;
            A08("record_id", "INTEGER", mapA0q);
            z2 = false;
            mapA0q.put("timestamp", A03("timestamp", "INTEGER", 0));
            mapA0q.put("event_type", A03("event_type", "TEXT", 0));
            mapA0q.put("package_name", A02("package_name", "TEXT"));
            mapA0q.put(EventDatabaseConstants.INSTALL_SCOPE_COLUMN, A02(EventDatabaseConstants.INSTALL_SCOPE_COLUMN, "TEXT"));
            mapA0q.put(EventDatabaseConstants.INSTALL_TASK_STATE_COLUMN, A02(EventDatabaseConstants.INSTALL_TASK_STATE_COLUMN, "TEXT"));
            mapA0q.put(EventDatabaseConstants.INSTALL_TASK_STATUS_CODE_COLUMN, A02(EventDatabaseConstants.INSTALL_TASK_STATUS_CODE_COLUMN, "TEXT"));
            mapA0q.put(EventDatabaseConstants.INSTALL_REQUEST_ACTION_COLUMN, A02(EventDatabaseConstants.INSTALL_REQUEST_ACTION_COLUMN, "TEXT"));
            mapA0q.put(EventDatabaseConstants.INSTALL_TASK_JOB_ID_COLUMN, A02(EventDatabaseConstants.INSTALL_TASK_JOB_ID_COLUMN, "TEXT"));
            mapA0q.put("file_name", A02("file_name", "TEXT"));
            mapA0q.put(EventDatabaseConstants.COMPLETED_PROGRESS_COLUMN, A02(EventDatabaseConstants.COMPLETED_PROGRESS_COLUMN, "INTEGER"));
            mapA0q.put(EventDatabaseConstants.TOTAL_PROGRESS_COLUMN, A02(EventDatabaseConstants.TOTAL_PROGRESS_COLUMN, "INTEGER"));
            mapA0q.put(EventDatabaseConstants.DOWNLOAD_SPEED_COLUMN, A02(EventDatabaseConstants.DOWNLOAD_SPEED_COLUMN, "INTEGER"));
            mapA0q.put(EventDatabaseConstants.STOP_REASON_COLUMN, A02(EventDatabaseConstants.STOP_REASON_COLUMN, "TEXT"));
            mapA0q.put(EventDatabaseConstants.DESTINATION_INCLUDE_UI_COLUMN, A03(EventDatabaseConstants.DESTINATION_INCLUDE_UI_COLUMN, "INTEGER", 0));
            mapA0q.put(EventDatabaseConstants.TELEMETRY_EVENT_TYPE_COLUMN, A02(EventDatabaseConstants.TELEMETRY_EVENT_TYPE_COLUMN, "TEXT"));
            mapA0q.put("app_id", A02("app_id", "TEXT"));
            mapA0q.put(EventDatabaseConstants.DETAILS_COLUMN, A02(EventDatabaseConstants.DETAILS_COLUMN, "TEXT"));
            mapA0q.put(EventDatabaseConstants.BACKUP_ID_COLUMN, A02(EventDatabaseConstants.BACKUP_ID_COLUMN, "TEXT"));
            mapA0q.put(EventDatabaseConstants.BACKUP_PACKAGES_COLUMN, A02(EventDatabaseConstants.BACKUP_PACKAGES_COLUMN, "TEXT"));
            mapA0q.put(EventDatabaseConstants.CLOUD_BACKUP_STATUS_COLUMN, A02(EventDatabaseConstants.CLOUD_BACKUP_STATUS_COLUMN, "TEXT"));
            mapA0q.put(EventDatabaseConstants.CLOUD_BACKUP_RESULT_CODE_COLUMN, A02(EventDatabaseConstants.CLOUD_BACKUP_RESULT_CODE_COLUMN, "INTEGER"));
            c23j = new C23j(EventDatabaseConstants.EVENT_RECORD_TABLE, mapA0q, A05("request_origin", A02("request_origin", "TEXT"), mapA0q, 0), new HashSet(0));
            c23jA00 = C23j.A00(c29c, EventDatabaseConstants.EVENT_RECORD_TABLE);
            if (!c23j.equals(c23jA00)) {
                str4 = "event_records(com.oculus.ocms.eventhub.db_schema.EventRecord).\n Expected:\n";
                return new C10352Ab(z2, AnonymousClass000.A0R(c23jA00, "\n Found:\n", AnonymousClass000.A0d(c23j, str4)));
            }
            return new C10352Ab(z, str);
        }
        if (this instanceof InstallerDatabase_Impl.AnonymousClass1) {
            HashMap mapA0q2 = C08540qd.A0q(27);
            z = true;
            A08("record_id", "INTEGER", mapA0q2);
            z2 = false;
            str = null;
            mapA0q2.put(ConstantKt.colJobId, A02(ConstantKt.colJobId, "TEXT"));
            mapA0q2.put(ConstantKt.colBinaryId, A03(ConstantKt.colBinaryId, "TEXT", 0));
            mapA0q2.put(ConstantKt.colSourceBinaryId, A03(ConstantKt.colSourceBinaryId, "TEXT", 0));
            mapA0q2.put(ConstantKt.colDownloadUrl, A03(ConstantKt.colDownloadUrl, "TEXT", 0));
            mapA0q2.put("package_name", A03("package_name", "TEXT", 0));
            mapA0q2.put(ConstantKt.colDownloadableFilename, A03(ConstantKt.colDownloadableFilename, "TEXT", 0));
            mapA0q2.put(ConstantKt.colRealFilename, A03(ConstantKt.colRealFilename, "TEXT", 0));
            mapA0q2.put(ConstantKt.colTaskFileType, A03(ConstantKt.colTaskFileType, "INTEGER", 0));
            mapA0q2.put(ConstantKt.colPatchedInstall, A03(ConstantKt.colPatchedInstall, "INTEGER", 0));
            mapA0q2.put(ConstantKt.colApkCertSignature, A03(ConstantKt.colApkCertSignature, "TEXT", 0));
            mapA0q2.put(ConstantKt.colExternalSignature, A03(ConstantKt.colExternalSignature, "TEXT", 0));
            mapA0q2.put(ConstantKt.colChecksum, A03(ConstantKt.colChecksum, "TEXT", 0));
            mapA0q2.put(ConstantKt.colEtag, A03(ConstantKt.colEtag, "TEXT", 0));
            mapA0q2.put(ConstantKt.colFailureCount, A03(ConstantKt.colFailureCount, "INTEGER", 0));
            mapA0q2.put("created_ts", A03("created_ts", "INTEGER", 0));
            mapA0q2.put(ConstantKt.colRecentUpdateTs, A03(ConstantKt.colRecentUpdateTs, "INTEGER", 0));
            mapA0q2.put(ConstantKt.colDownloadableTotalBytes, A03(ConstantKt.colDownloadableTotalBytes, "INTEGER", 0));
            mapA0q2.put(ConstantKt.colRealTotalBytes, A03(ConstantKt.colRealTotalBytes, "INTEGER", 0));
            mapA0q2.put(ConstantKt.colDownloadedBytes, A03(ConstantKt.colDownloadedBytes, "INTEGER", 0));
            mapA0q2.put(ConstantKt.colTaskPriority, A03(ConstantKt.colTaskPriority, "INTEGER", 0));
            mapA0q2.put(ConstantKt.colTaskState, A03(ConstantKt.colTaskState, "INTEGER", 0));
            mapA0q2.put(ConstantKt.colTaskStatusCode, A03(ConstantKt.colTaskStatusCode, "INTEGER", 0));
            mapA0q2.put("is_update", A03("is_update", "INTEGER", 0));
            mapA0q2.put("request_origin", A02("request_origin", "TEXT"));
            mapA0q2.put(ConstantKt.colInstallUuid, A02(ConstantKt.colInstallUuid, "TEXT"));
            c23j = new C23j(ConstantKt.tableInstallerTaskRecord, mapA0q2, A05(ConstantKt.colCustomHeaders, A02(ConstantKt.colCustomHeaders, "TEXT"), mapA0q2, 0), new HashSet(0));
            c23jA00 = C23j.A00(c29c, ConstantKt.tableInstallerTaskRecord);
            if (!c23j.equals(c23jA00)) {
                str4 = "installer_task_record(com.oculus.ocms.db_schema.InstallerTaskRecord).\n Expected:\n";
                return new C10352Ab(z2, AnonymousClass000.A0R(c23jA00, "\n Found:\n", AnonymousClass000.A0d(c23j, str4)));
            }
            return new C10352Ab(z, str);
        }
        if (!(this instanceof CloudBackupDatabase_Impl.AnonymousClass1)) {
            if (this instanceof Q4BAppDatabase_Impl.AnonymousClass1) {
                HashMap mapA0q3 = C08540qd.A0q(9);
                z = true;
                A08("app_id", "TEXT", mapA0q3);
                mapA0q3.put("package_name", A03("package_name", "TEXT", 0));
                str = null;
                mapA0q3.put(ConstantKt.colDownloadUrl, A03(ConstantKt.colDownloadUrl, "TEXT", 0));
                mapA0q3.put("file_name", A03("file_name", "TEXT", 0));
                mapA0q3.put("content_hash", A03("content_hash", "TEXT", 0));
                mapA0q3.put("last_updated", A03("last_updated", "INTEGER", 0));
                mapA0q3.put("headers", A03("headers", "TEXT", 0));
                mapA0q3.put("app_binary_last_updated", A03("app_binary_last_updated", "INTEGER", 0));
                C23j c23j2 = new C23j("app_update_info", mapA0q3, A05(InstallerAnalytics.Extras.UPDATE_TYPE, A03(InstallerAnalytics.Extras.UPDATE_TYPE, "INTEGER", 0), mapA0q3, 0), new HashSet(0));
                C23j c23jA002 = C23j.A00(c29c, "app_update_info");
                if (c23j2.equals(c23jA002)) {
                    HashMap mapA0q4 = C08540qd.A0q(7);
                    A08("asset_id", "TEXT", mapA0q4);
                    mapA0q4.put("app_id", A03("app_id", "TEXT", 0));
                    mapA0q4.put("last_updated_on_backend", A03("last_updated_on_backend", "INTEGER", 0));
                    mapA0q4.put(OCMSLibraryContract.ASSETS_PATH_BY_FILENAME, A03(OCMSLibraryContract.ASSETS_PATH_BY_FILENAME, "TEXT", 0));
                    mapA0q4.put(ConstantKt.colDownloadUrl, A03(ConstantKt.colDownloadUrl, "TEXT", 0));
                    mapA0q4.put("content_hash", A03("content_hash", "TEXT", 0));
                    c23j2 = new C23j("asset_info", mapA0q4, A05("headers", A03("headers", "TEXT", 0), mapA0q4, 0), new HashSet(0));
                    c23jA002 = C23j.A00(c29c, "asset_info");
                    if (c23j2.equals(c23jA002)) {
                        HashMap mapA0q5 = C08540qd.A0q(2);
                        A08("temp_package_name", "TEXT", mapA0q5);
                        c23j2 = new C23j("app_identifier_map", mapA0q5, A05("real_package_name", A03("real_package_name", "TEXT", 0), mapA0q5, 0), new HashSet(0));
                        c23jA002 = C23j.A00(c29c, "app_identifier_map");
                        if (!c23j2.equals(c23jA002)) {
                            str3 = "app_identifier_map(com.oculus.library.q4b.Q4BAppPackageId).\n Expected:\n";
                        }
                    } else {
                        str3 = "asset_info(com.oculus.library.q4b.Q4BAppAssetInfo).\n Expected:\n";
                    }
                } else {
                    str3 = "app_update_info(com.oculus.library.q4b.Q4BAppInfo).\n Expected:\n";
                }
                return new C10352Ab(false, AnonymousClass000.A0R(c23jA002, "\n Found:\n", AnonymousClass000.A0d(c23j2, str3)));
            }
            HashMap mapA0q6 = C08540qd.A0q(2);
            z = true;
            A08("work_spec_id", "TEXT", mapA0q6);
            HashSet hashSetA05 = A05("prerequisite_id", A03("prerequisite_id", "TEXT", 2), mapA0q6, 2);
            hashSetA05.add(new C24N("WorkSpec", "CASCADE", "CASCADE", C08540qd.A0v("work_spec_id", new String[1], 0), C08540qd.A0v("id", new String[1], 0)));
            HashSet hashSetA06 = A06(new C24N("WorkSpec", "CASCADE", "CASCADE", A07("prerequisite_id"), A07("id")), hashSetA05, 2);
            A09("index_Dependency_work_spec_id", hashSetA06, A07("work_spec_id"), false);
            A09("index_Dependency_prerequisite_id", hashSetA06, A07("prerequisite_id"), false);
            C23j c23j3 = new C23j("Dependency", mapA0q6, hashSetA05, hashSetA06);
            C23j c23jA003 = C23j.A00(c29c, "Dependency");
            if (c23j3.equals(c23jA003)) {
                HashMap mapA0q7 = C08540qd.A0q(25);
                str = null;
                A08("id", "TEXT", mapA0q7);
                mapA0q7.put("state", A03("state", "INTEGER", 0));
                mapA0q7.put("worker_class_name", A03("worker_class_name", "TEXT", 0));
                mapA0q7.put("input_merger_class_name", A02("input_merger_class_name", "TEXT"));
                mapA0q7.put("input", A03("input", "BLOB", 0));
                mapA0q7.put("output", A03("output", "BLOB", 0));
                mapA0q7.put("initial_delay", A03("initial_delay", "INTEGER", 0));
                mapA0q7.put("interval_duration", A03("interval_duration", "INTEGER", 0));
                mapA0q7.put("flex_duration", A03("flex_duration", "INTEGER", 0));
                mapA0q7.put("run_attempt_count", A03("run_attempt_count", "INTEGER", 0));
                mapA0q7.put("backoff_policy", A03("backoff_policy", "INTEGER", 0));
                mapA0q7.put("backoff_delay_duration", A03("backoff_delay_duration", "INTEGER", 0));
                mapA0q7.put("period_start_time", A03("period_start_time", "INTEGER", 0));
                mapA0q7.put("minimum_retention_duration", A03("minimum_retention_duration", "INTEGER", 0));
                mapA0q7.put("schedule_requested_at", A03("schedule_requested_at", "INTEGER", 0));
                mapA0q7.put("run_in_foreground", A03("run_in_foreground", "INTEGER", 0));
                mapA0q7.put("out_of_quota_policy", A03("out_of_quota_policy", "INTEGER", 0));
                mapA0q7.put("required_network_type", A02("required_network_type", "INTEGER"));
                mapA0q7.put("requires_charging", A03("requires_charging", "INTEGER", 0));
                mapA0q7.put("requires_device_idle", A03("requires_device_idle", "INTEGER", 0));
                mapA0q7.put("requires_battery_not_low", A03("requires_battery_not_low", "INTEGER", 0));
                mapA0q7.put("requires_storage_not_low", A03("requires_storage_not_low", "INTEGER", 0));
                mapA0q7.put("trigger_content_update_delay", A03("trigger_content_update_delay", "INTEGER", 0));
                mapA0q7.put("trigger_max_content_delay", A03("trigger_max_content_delay", "INTEGER", 0));
                HashSet hashSetA052 = A05("content_uri_triggers", A02("content_uri_triggers", "BLOB"), mapA0q7, 0);
                HashSet hashSet = new HashSet(2);
                A09("index_WorkSpec_schedule_requested_at", hashSet, A07("schedule_requested_at"), false);
                A09("index_WorkSpec_period_start_time", hashSet, A07("period_start_time"), false);
                c23j3 = new C23j("WorkSpec", mapA0q7, hashSetA052, hashSet);
                c23jA003 = C23j.A00(c29c, "WorkSpec");
                if (c23j3.equals(c23jA003)) {
                    HashMap mapA0q8 = C08540qd.A0q(2);
                    A08("tag", "TEXT", mapA0q8);
                    HashSet hashSetA053 = A05("work_spec_id", A03("work_spec_id", "TEXT", 2), mapA0q8, 1);
                    HashSet hashSetA062 = A06(new C24N("WorkSpec", "CASCADE", "CASCADE", A07("work_spec_id"), A07("id")), hashSetA053, 1);
                    A09("index_WorkTag_work_spec_id", hashSetA062, A07("work_spec_id"), false);
                    c23j3 = new C23j("WorkTag", mapA0q8, hashSetA053, hashSetA062);
                    c23jA003 = C23j.A00(c29c, "WorkTag");
                    if (c23j3.equals(c23jA003)) {
                        HashMap mapA04 = A04("work_spec_id", "TEXT", 2);
                        HashSet hashSetA054 = A05("system_id", A03("system_id", "INTEGER", 0), mapA04, 1);
                        c23j3 = new C23j("SystemIdInfo", mapA04, hashSetA054, A06(new C24N("WorkSpec", "CASCADE", "CASCADE", A07("work_spec_id"), A07("id")), hashSetA054, 0));
                        c23jA003 = C23j.A00(c29c, "SystemIdInfo");
                        if (c23j3.equals(c23jA003)) {
                            HashMap mapA0q9 = C08540qd.A0q(2);
                            A08("name", "TEXT", mapA0q9);
                            HashSet hashSetA055 = A05("work_spec_id", A03("work_spec_id", "TEXT", 2), mapA0q9, 1);
                            HashSet hashSetA063 = A06(new C24N("WorkSpec", "CASCADE", "CASCADE", A07("work_spec_id"), A07("id")), hashSetA055, 1);
                            A09("index_WorkName_work_spec_id", hashSetA063, A07("work_spec_id"), false);
                            c23j3 = new C23j("WorkName", mapA0q9, hashSetA055, hashSetA063);
                            c23jA003 = C23j.A00(c29c, "WorkName");
                            if (c23j3.equals(c23jA003)) {
                                HashMap mapA042 = A04("work_spec_id", "TEXT", 2);
                                HashSet hashSetA056 = A05(LibrarySyncMutationParams.PARAM_PROGRESS, A03(LibrarySyncMutationParams.PARAM_PROGRESS, "BLOB", 0), mapA042, 1);
                                c23j3 = new C23j("WorkProgress", mapA042, hashSetA056, A06(new C24N("WorkSpec", "CASCADE", "CASCADE", A07("work_spec_id"), A07("id")), hashSetA056, 0));
                                c23jA003 = C23j.A00(c29c, "WorkProgress");
                                if (c23j3.equals(c23jA003)) {
                                    HashMap mapA0q10 = C08540qd.A0q(2);
                                    A08(FileLruCache.HEADER_CACHEKEY_KEY, "TEXT", mapA0q10);
                                    c23j3 = new C23j("Preference", mapA0q10, A05("long_value", A02("long_value", "INTEGER"), mapA0q10, 0), new HashSet(0));
                                    c23jA003 = C23j.A00(c29c, "Preference");
                                    if (!c23j3.equals(c23jA003)) {
                                        sbA0f = AnonymousClass000.A0f("Preference(androidx.work.impl.model.Preference).\n Expected:\n");
                                        sbA0f.append(c23j3);
                                        return new C10352Ab(false, AnonymousClass000.A0R(c23jA003, "\n Found:\n", sbA0f));
                                    }
                                } else {
                                    sbA0f = AnonymousClass000.A0b();
                                    str2 = "WorkProgress(androidx.work.impl.model.WorkProgress).\n Expected:\n";
                                }
                            } else {
                                sbA0f = AnonymousClass000.A0b();
                                str2 = "WorkName(androidx.work.impl.model.WorkName).\n Expected:\n";
                            }
                        } else {
                            sbA0f = AnonymousClass000.A0b();
                            str2 = "SystemIdInfo(androidx.work.impl.model.SystemIdInfo).\n Expected:\n";
                        }
                    } else {
                        sbA0f = AnonymousClass000.A0b();
                        str2 = "WorkTag(androidx.work.impl.model.WorkTag).\n Expected:\n";
                    }
                } else {
                    sbA0f = AnonymousClass000.A0b();
                    str2 = "WorkSpec(androidx.work.impl.model.WorkSpec).\n Expected:\n";
                }
            } else {
                sbA0f = AnonymousClass000.A0b();
                str2 = "Dependency(androidx.work.impl.model.Dependency).\n Expected:\n";
            }
            sbA0f.append(str2);
            sbA0f.append(c23j3);
            return new C10352Ab(false, AnonymousClass000.A0R(c23jA003, "\n Found:\n", sbA0f));
        }
        HashMap mapA0q11 = C08540qd.A0q(3);
        z = true;
        A08("record_id", "INTEGER", mapA0q11);
        z2 = false;
        str = null;
        mapA0q11.put("package_name", A03("package_name", "TEXT", 0));
        c23j = new C23j(DatabaseConstants.CLOUD_BACKUP_TABLE, mapA0q11, A05("timestamp", A03("timestamp", "INTEGER", 0), mapA0q11, 0), new HashSet(0));
        c23jA00 = C23j.A00(c29c, DatabaseConstants.CLOUD_BACKUP_TABLE);
        if (!c23j.equals(c23jA00)) {
            str4 = "cloud_backups(com.oculus.ocms.cloudbackup.dbschema.CloudBackupRecord).\n Expected:\n";
            return new C10352Ab(z2, AnonymousClass000.A0R(c23jA00, "\n Found:\n", AnonymousClass000.A0d(c23j, str4)));
        }
        return new C10352Ab(z, str);
    }

    public final void A0B(C29C c29c) {
        SQLiteDatabase sQLiteDatabaseA01;
        String str;
        if (this instanceof EventDatabase_Impl.AnonymousClass1) {
            sQLiteDatabaseA01 = C21S.A01(c29c, "CREATE TABLE IF NOT EXISTS `event_records` (`record_id` INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL, `timestamp` INTEGER NOT NULL, `event_type` TEXT NOT NULL, `package_name` TEXT, `install_scope` TEXT, `install_task_state` TEXT, `install_task_status_code` TEXT, `install_request_action` TEXT, `install_task_job_id` TEXT, `file_name` TEXT, `completed_progress` INTEGER, `total_progress` INTEGER, `download_speed` INTEGER, `stop_reason` TEXT, `destination_include_ui` INTEGER NOT NULL, `telemetry_event_type` TEXT, `app_id` TEXT, `details` TEXT, `backup_id` TEXT, `backup_packages` TEXT, `cloud_backup_status` TEXT, `cloud_backup_result_code` INTEGER, `request_origin` TEXT)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
            str = "INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, '2f378063e03cefc75001ccd344c2673f')";
        } else if (this instanceof OculusEntitlementDatabase_Impl.AnonymousClass1) {
            sQLiteDatabaseA01 = C21S.A01(c29c, "CREATE TABLE IF NOT EXISTS `oculus_entitlement` (`entitlement_hash` TEXT NOT NULL, `input_devices` TEXT NOT NULL, `grant_reason` TEXT NOT NULL, `grant_time_ms` INTEGER, `grant_expiration_ms` INTEGER, `comfort_rating` TEXT, `category` TEXT, `recent_activity_secs` INTEGER NOT NULL, `total_activity_secs` INTEGER NOT NULL, `app_grouping_id` TEXT, `app_org_id` TEXT, `is_cloud_stg_enabled` INTEGER NOT NULL, `cover_square_uri` TEXT, `cover_landscape_uri` TEXT, `small_landscape_uri` TEXT, `medium_landscape_uri` TEXT, `thumbnail_uri` TEXT, `hero_uri` TEXT, `logo_transparent_uri` TEXT, `head_tracking` TEXT, `app_scoped_user_id` TEXT, `mic_usage` TEXT, `min_rec_ver_code` INTEGER, `min_req_ver_code` INTEGER, `is_demo_of` TEXT, `platform` TEXT, `share_capabilities` TEXT NOT NULL, `player_modes` TEXT NOT NULL, `internet_connection` TEXT, `is_concept` INTEGER NOT NULL, `is_pwa` INTEGER NOT NULL, `is_tv_app` INTEGER NOT NULL, `is_test` INTEGER NOT NULL, `sys_ui_as_overlay_mode` TEXT NOT NULL, `auto_update_mode` TEXT NOT NULL, `is_duc_non_compliant` INTEGER NOT NULL, `can_access_feature_keys` TEXT NOT NULL, `env_source_id` TEXT, `env_source_name` TEXT, `app_2d_mode` TEXT NOT NULL, `interaction_modes` TEXT NOT NULL, `is_launch_restricted` INTEGER NOT NULL, `max_group_launch_cap` INTEGER, `apk_size_bytes` INTEGER NOT NULL, `total_download_size_bytes` INTEGER NOT NULL, `report_method` TEXT NOT NULL, `last_updated` INTEGER NOT NULL, `app_binary_last_updated` INTEGER NOT NULL, `cloud_backup_enabled` INTEGER NOT NULL, `record_id` INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL, `user_id` TEXT NOT NULL, `entitlement_id` TEXT NOT NULL, `package_name` TEXT NOT NULL, `entitlement_origin` TEXT NOT NULL, `display_name` TEXT, `latest_version_code` INTEGER NOT NULL, `latest_version_name` TEXT, `latest_target_sdk_version` INTEGER NOT NULL, `latest_permissions` TEXT NOT NULL, `is_installable_on_external_storage` INTEGER NOT NULL, `app_management_operation` TEXT NOT NULL, `latest_binary_id` TEXT, `latest_binary_uri` TEXT, `latest_binary_package_name` TEXT, `latest_binary_file_name` TEXT, `latest_binary_apk_cert_signature` TEXT, `latest_binary_checksum_hash` TEXT)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `asset_info` (`record_id` INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL, `entitlement_record_id` INTEGER NOT NULL, `asset_id` TEXT NOT NULL, `installed_binary_id` TEXT NOT NULL, `package_name` TEXT NOT NULL, `name` TEXT NOT NULL, `type` TEXT NOT NULL, `uri` TEXT NOT NULL, `size` INTEGER NOT NULL, `iap_status` TEXT NOT NULL, `metadata` TEXT, `is_required` INTEGER NOT NULL, `is_deferred` INTEGER NOT NULL, `language_code` TEXT, `language_english_name` TEXT, `language_native_name` TEXT, FOREIGN KEY(`entitlement_record_id`) REFERENCES `oculus_entitlement`(`record_id`) ON UPDATE NO ACTION ON DELETE CASCADE )");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_asset_info_entitlement_record_id` ON `asset_info` (`entitlement_record_id`)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `local_app_data` (`package_name` TEXT NOT NULL, `local_app_state` TEXT NOT NULL, `is_verified` INTEGER NOT NULL, `version_code` INTEGER NOT NULL, `version_name` TEXT, `is_unseen` INTEGER NOT NULL, `current_language_pack` TEXT, `trusted_binary_status` TEXT, `trial_started` INTEGER NOT NULL, `recent_activity_msecs` INTEGER NOT NULL, `total_activity_secs` INTEGER NOT NULL, `download_size_bytes` INTEGER NOT NULL, `downloaded_size_bytes` INTEGER NOT NULL, `min_content_download_size_bytes` INTEGER NOT NULL, `cloud_backup_in_progress` INTEGER NOT NULL, `cloud_storage_status` TEXT NOT NULL, PRIMARY KEY(`package_name`))");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `local_asset_data` (`asset_id` TEXT NOT NULL, `asset_file_path` TEXT NOT NULL, `asset_package_name` TEXT NOT NULL, `is_required` INTEGER NOT NULL, `asset_size_bytes` INTEGER NOT NULL, PRIMARY KEY(`asset_id`), FOREIGN KEY(`asset_package_name`) REFERENCES `local_app_data`(`package_name`) ON UPDATE NO ACTION ON DELETE CASCADE )");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
            str = "INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, 'e8b5f654b9836055aa514ef6c244d7df')";
        } else if (this instanceof InstallerDatabase_Impl.AnonymousClass1) {
            sQLiteDatabaseA01 = C21S.A01(c29c, "CREATE TABLE IF NOT EXISTS `installer_task_record` (`record_id` INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL, `job_id` TEXT, `binary_id` TEXT NOT NULL, `source_binary_id` TEXT NOT NULL, `download_url` TEXT NOT NULL, `package_name` TEXT NOT NULL, `downloadable_filename` TEXT NOT NULL, `real_filename` TEXT NOT NULL, `task_file_type` INTEGER NOT NULL, `patched_install` INTEGER NOT NULL, `apk_cert_signature` TEXT NOT NULL, `external_signature` TEXT NOT NULL, `checksum` TEXT NOT NULL, `etag` TEXT NOT NULL, `failure_count` INTEGER NOT NULL, `created_ts` INTEGER NOT NULL, `recent_update_ts` INTEGER NOT NULL, `downloadable_total_bytes` INTEGER NOT NULL, `real_total_bytes` INTEGER NOT NULL, `downloaded_bytes` INTEGER NOT NULL, `task_priority` INTEGER NOT NULL, `task_state` INTEGER NOT NULL, `task_status_code` INTEGER NOT NULL, `is_update` INTEGER NOT NULL, `request_origin` TEXT, `install_uuid` TEXT, `custom_headers` TEXT)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
            str = "INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, '6257f7d632dc6b261c690b5dfb177358')";
        } else if (this instanceof CloudBackupDatabase_Impl.AnonymousClass1) {
            sQLiteDatabaseA01 = C21S.A01(c29c, "CREATE TABLE IF NOT EXISTS `cloud_backups` (`record_id` INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL, `package_name` TEXT NOT NULL, `timestamp` INTEGER NOT NULL)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
            str = "INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, 'ee773e5881dcad42038fe16242f27966')";
        } else if (this instanceof Q4BAppDatabase_Impl.AnonymousClass1) {
            sQLiteDatabaseA01 = C21S.A01(c29c, "CREATE TABLE IF NOT EXISTS `app_update_info` (`app_id` TEXT NOT NULL, `package_name` TEXT NOT NULL, `download_url` TEXT NOT NULL, `file_name` TEXT NOT NULL, `content_hash` TEXT NOT NULL, `last_updated` INTEGER NOT NULL, `headers` TEXT NOT NULL, `app_binary_last_updated` INTEGER NOT NULL, `update_type` INTEGER NOT NULL, PRIMARY KEY(`app_id`))");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `asset_info` (`asset_id` TEXT NOT NULL, `app_id` TEXT NOT NULL, `last_updated_on_backend` INTEGER NOT NULL, `filename` TEXT NOT NULL, `download_url` TEXT NOT NULL, `content_hash` TEXT NOT NULL, `headers` TEXT NOT NULL, PRIMARY KEY(`asset_id`))");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `app_identifier_map` (`temp_package_name` TEXT NOT NULL, `real_package_name` TEXT NOT NULL, PRIMARY KEY(`temp_package_name`))");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
            str = "INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, 'cbc1c89885957ce63331f61afcc5579b')";
        } else if (this instanceof CapabilitiesDatabase_Impl.AnonymousClass1) {
            sQLiteDatabaseA01 = C21S.A01(c29c, "CREATE TABLE IF NOT EXISTS `accounts` (`_id` INTEGER NOT NULL, `name` TEXT, `is_developer` INTEGER NOT NULL, PRIMARY KEY(`_id`))");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_accounts__id` ON `accounts` (`_id`)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `active_user` (`_id` INTEGER NOT NULL, `account_id` INTEGER NOT NULL, `profile_id` INTEGER NOT NULL, PRIMARY KEY(`_id`), FOREIGN KEY(`account_id`) REFERENCES `accounts`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE )");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_active_user__id` ON `active_user` (`_id`)");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_active_user_account_id` ON `active_user` (`account_id`)");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_active_user_profile_id` ON `active_user` (`profile_id`)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `applications` (`_id` INTEGER NOT NULL, `name` TEXT NOT NULL, `application_grouping_id` INTEGER NOT NULL, PRIMARY KEY(`_id`))");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_applications__id` ON `applications` (`_id`)");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_applications_name` ON `applications` (`name`)");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_applications_application_grouping_id` ON `applications` (`application_grouping_id`)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `account_application_capabilities` (`account_id` INTEGER NOT NULL, `application_id` INTEGER NOT NULL, `capability_id` INTEGER NOT NULL, `is_enabled` INTEGER NOT NULL, `expiration_time` INTEGER NOT NULL, `reason_code` TEXT NOT NULL, `reason_notes` TEXT, PRIMARY KEY(`account_id`, `application_id`, `capability_id`), FOREIGN KEY(`account_id`) REFERENCES `accounts`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE , FOREIGN KEY(`application_id`) REFERENCES `applications`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE , FOREIGN KEY(`capability_id`) REFERENCES `capabilities`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE )");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_account_application_capabilities_account_id` ON `account_application_capabilities` (`account_id`)");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_account_application_capabilities_application_id` ON `account_application_capabilities` (`application_id`)");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_account_application_capabilities_capability_id` ON `account_application_capabilities` (`capability_id`)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `account_capabilities` (`account_id` INTEGER NOT NULL, `capability_id` INTEGER NOT NULL, `expiration_time` INTEGER NOT NULL, `is_enabled` INTEGER NOT NULL, `reason_code` TEXT, `reason_notes` TEXT, PRIMARY KEY(`account_id`, `capability_id`), FOREIGN KEY(`account_id`) REFERENCES `accounts`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE , FOREIGN KEY(`capability_id`) REFERENCES `capabilities`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE )");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_account_capabilities_account_id` ON `account_capabilities` (`account_id`)");
            sQLiteDatabaseA01.execSQL("CREATE INDEX IF NOT EXISTS `index_account_capabilities_capability_id` ON `account_capabilities` (`capability_id`)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `capabilities` (`_id` INTEGER NOT NULL, `name` TEXT NOT NULL, `description` TEXT NOT NULL, `default_value` INTEGER NOT NULL, PRIMARY KEY(`_id`))");
            sQLiteDatabaseA01.execSQL("CREATE UNIQUE INDEX IF NOT EXISTS `index_capabilities_name` ON `capabilities` (`name`)");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS `capabilities_tags` (`capability_id` INTEGER NOT NULL, `tag` TEXT NOT NULL, PRIMARY KEY(`capability_id`, `tag`), FOREIGN KEY(`capability_id`) REFERENCES `capabilities`(`_id`) ON UPDATE NO ACTION ON DELETE CASCADE )");
            sQLiteDatabaseA01.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
            str = "INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, '24aadf8385f43f7f945d342e6f901990')";
        } else {
            sQLiteDatabaseA01 = C21S.A01(c29c, "CREATE TABLE IF NOT EXISTS `Dependency` (`work_spec_id` TEXT NOT NULL, `prerequisite_id` TEXT NOT NULL, PRIMARY KEY(`work_spec_id`, `prerequisite_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE , FOREIGN KEY(`prerequisite_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )");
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

    public C29R(int i) {
        this.version = i;
    }

    public static HashSet A05(Object obj, Object obj2, HashMap map, int i) {
        map.put(obj, obj2);
        return new HashSet(i);
    }

    public static HashSet A06(Object obj, HashSet hashSet, int i) {
        hashSet.add(obj);
        return new HashSet(i);
    }
}
