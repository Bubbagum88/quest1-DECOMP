package X;

import android.database.sqlite.SQLiteDatabase;
import androidx.work.impl.WorkDatabase_Impl;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.systemdialog.DialogProgressIndicator;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.AbstractMap;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;

/* renamed from: X.1Mh, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Mh {
    public final /* synthetic */ WorkDatabase_Impl A00;

    public static HashSet A00() {
        HashSet hashSet = new HashSet(1);
        hashSet.add(new C148815b("WorkSpec", "CASCADE", "CASCADE", Arrays.asList("work_spec_id"), Arrays.asList("id")));
        return hashSet;
    }

    public final C1Mp A03(C1Mf _db) {
        StringBuilder A0h;
        String str;
        String str2;
        HashMap hashMap = new HashMap(2);
        A02("work_spec_id", hashMap);
        hashMap.put("prerequisite_id", new C16c("prerequisite_id", "TEXT", null, 2, 1, true));
        HashSet hashSet = new HashSet(2);
        hashSet.add(new C148815b("WorkSpec", "CASCADE", "CASCADE", A01("work_spec_id"), A01("id")));
        hashSet.add(new C148815b("WorkSpec", "CASCADE", "CASCADE", A01("prerequisite_id"), A01("id")));
        HashSet hashSet2 = new HashSet(2);
        hashSet2.add(new C16Z("index_Dependency_work_spec_id", A01("work_spec_id"), false));
        hashSet2.add(new C16Z("index_Dependency_prerequisite_id", A01("prerequisite_id"), false));
        C16a c16a = new C16a("Dependency", hashMap, hashSet, hashSet2);
        C16a A00 = C16a.A00(_db, "Dependency");
        if (c16a.equals(A00)) {
            HashMap hashMap2 = new HashMap(25);
            A02("id", hashMap2);
            hashMap2.put(ApkUpdateInfoContract.EXTRA_STATE, new C16c(ApkUpdateInfoContract.EXTRA_STATE, "INTEGER", null, 0, 1, true));
            hashMap2.put("worker_class_name", new C16c("worker_class_name", "TEXT", null, 0, 1, true));
            hashMap2.put("input_merger_class_name", new C16c("input_merger_class_name", "TEXT", null, 0, 1, false));
            hashMap2.put("input", new C16c("input", "BLOB", null, 0, 1, true));
            hashMap2.put("output", new C16c("output", "BLOB", null, 0, 1, true));
            hashMap2.put("initial_delay", new C16c("initial_delay", "INTEGER", null, 0, 1, true));
            hashMap2.put("interval_duration", new C16c("interval_duration", "INTEGER", null, 0, 1, true));
            hashMap2.put("flex_duration", new C16c("flex_duration", "INTEGER", null, 0, 1, true));
            hashMap2.put("run_attempt_count", new C16c("run_attempt_count", "INTEGER", null, 0, 1, true));
            hashMap2.put("backoff_policy", new C16c("backoff_policy", "INTEGER", null, 0, 1, true));
            hashMap2.put("backoff_delay_duration", new C16c("backoff_delay_duration", "INTEGER", null, 0, 1, true));
            hashMap2.put("period_start_time", new C16c("period_start_time", "INTEGER", null, 0, 1, true));
            hashMap2.put("minimum_retention_duration", new C16c("minimum_retention_duration", "INTEGER", null, 0, 1, true));
            hashMap2.put("schedule_requested_at", new C16c("schedule_requested_at", "INTEGER", null, 0, 1, true));
            hashMap2.put("run_in_foreground", new C16c("run_in_foreground", "INTEGER", null, 0, 1, true));
            hashMap2.put("out_of_quota_policy", new C16c("out_of_quota_policy", "INTEGER", null, 0, 1, true));
            hashMap2.put("required_network_type", new C16c("required_network_type", "INTEGER", null, 0, 1, false));
            hashMap2.put("requires_charging", new C16c("requires_charging", "INTEGER", null, 0, 1, true));
            hashMap2.put("requires_device_idle", new C16c("requires_device_idle", "INTEGER", null, 0, 1, true));
            hashMap2.put("requires_battery_not_low", new C16c("requires_battery_not_low", "INTEGER", null, 0, 1, true));
            hashMap2.put("requires_storage_not_low", new C16c("requires_storage_not_low", "INTEGER", null, 0, 1, true));
            hashMap2.put("trigger_content_update_delay", new C16c("trigger_content_update_delay", "INTEGER", null, 0, 1, true));
            hashMap2.put("trigger_max_content_delay", new C16c("trigger_max_content_delay", "INTEGER", null, 0, 1, true));
            hashMap2.put("content_uri_triggers", new C16c("content_uri_triggers", "BLOB", null, 0, 1, false));
            HashSet hashSet3 = new HashSet(0);
            HashSet hashSet4 = new HashSet(2);
            hashSet4.add(new C16Z("index_WorkSpec_schedule_requested_at", A01("schedule_requested_at"), false));
            hashSet4.add(new C16Z("index_WorkSpec_period_start_time", A01("period_start_time"), false));
            c16a = new C16a("WorkSpec", hashMap2, hashSet3, hashSet4);
            A00 = C16a.A00(_db, "WorkSpec");
            if (c16a.equals(A00)) {
                HashMap hashMap3 = new HashMap(2);
                A02(AndroidPanelApp.IPC_COMMAND_AUTOMATION_IDTYPE_TAG, hashMap3);
                hashMap3.put("work_spec_id", new C16c("work_spec_id", "TEXT", null, 2, 1, true));
                HashSet A002 = A00();
                HashSet hashSet5 = new HashSet(1);
                hashSet5.add(new C16Z("index_WorkTag_work_spec_id", A01("work_spec_id"), false));
                C16a c16a2 = new C16a("WorkTag", hashMap3, A002, hashSet5);
                A00 = C16a.A00(_db, "WorkTag");
                if (c16a2.equals(A00)) {
                    HashMap hashMap4 = new HashMap(2);
                    A02("work_spec_id", hashMap4);
                    hashMap4.put("system_id", new C16c("system_id", "INTEGER", null, 0, 1, true));
                    c16a2 = new C16a("SystemIdInfo", hashMap4, A00(), new HashSet(0));
                    A00 = C16a.A00(_db, "SystemIdInfo");
                    if (c16a2.equals(A00)) {
                        HashMap hashMap5 = new HashMap(2);
                        A02("name", hashMap5);
                        hashMap5.put("work_spec_id", new C16c("work_spec_id", "TEXT", null, 2, 1, true));
                        HashSet A003 = A00();
                        HashSet hashSet6 = new HashSet(1);
                        hashSet6.add(new C16Z("index_WorkName_work_spec_id", A01("work_spec_id"), false));
                        c16a2 = new C16a("WorkName", hashMap5, A003, hashSet6);
                        A00 = C16a.A00(_db, "WorkName");
                        if (c16a2.equals(A00)) {
                            HashMap hashMap6 = new HashMap(2);
                            A02("work_spec_id", hashMap6);
                            hashMap6.put(DialogProgressIndicator.DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY, new C16c(DialogProgressIndicator.DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY, "BLOB", null, 0, 1, true));
                            c16a = new C16a("WorkProgress", hashMap6, A00(), new HashSet(0));
                            A00 = C16a.A00(_db, "WorkProgress");
                            if (c16a.equals(A00)) {
                                HashMap hashMap7 = new HashMap(2);
                                A02("key", hashMap7);
                                hashMap7.put("long_value", new C16c("long_value", "INTEGER", null, 0, 1, false));
                                c16a2 = new C16a("Preference", hashMap7, new HashSet(0), new HashSet(0));
                                A00 = C16a.A00(_db, "Preference");
                                if (c16a2.equals(A00)) {
                                    return new C1Mp(true, null);
                                }
                                A0h = AnonymousClass000.A0h("Preference(androidx.work.impl.model.Preference).\n Expected:\n");
                                A0h.append(c16a2);
                                return new C1Mp(false, C06910gm.A0j(A00, "\n Found:\n", A0h));
                            }
                            A0h = AnonymousClass000.A0e();
                            str = "WorkProgress(androidx.work.impl.model.WorkProgress).\n Expected:\n";
                        } else {
                            A0h = AnonymousClass000.A0e();
                            str2 = "WorkName(androidx.work.impl.model.WorkName).\n Expected:\n";
                        }
                    } else {
                        A0h = AnonymousClass000.A0e();
                        str2 = "SystemIdInfo(androidx.work.impl.model.SystemIdInfo).\n Expected:\n";
                    }
                } else {
                    A0h = AnonymousClass000.A0e();
                    str2 = "WorkTag(androidx.work.impl.model.WorkTag).\n Expected:\n";
                }
                A0h.append(str2);
                A0h.append(c16a2);
                return new C1Mp(false, C06910gm.A0j(A00, "\n Found:\n", A0h));
            }
            A0h = AnonymousClass000.A0e();
            str = "WorkSpec(androidx.work.impl.model.WorkSpec).\n Expected:\n";
        } else {
            A0h = AnonymousClass000.A0e();
            str = "Dependency(androidx.work.impl.model.Dependency).\n Expected:\n";
        }
        A0h.append(str);
        A0h.append(c16a);
        return new C1Mp(false, C06910gm.A0j(A00, "\n Found:\n", A0h));
    }

    public C1Mh(WorkDatabase_Impl workDatabase_Impl) {
        this.A00 = workDatabase_Impl;
    }

    public static void A02(String str, AbstractMap abstractMap) {
        abstractMap.put(str, new C16c(str, "TEXT", null, 1, 1, true));
    }

    public final void A04(C1Mf _db) {
        SQLiteDatabase sQLiteDatabase = ((C1MZ) _db).A00;
        sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `Dependency` (`work_spec_id` TEXT NOT NULL, `prerequisite_id` TEXT NOT NULL, PRIMARY KEY(`work_spec_id`, `prerequisite_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE , FOREIGN KEY(`prerequisite_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )");
        sQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_Dependency_work_spec_id` ON `Dependency` (`work_spec_id`)");
        sQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_Dependency_prerequisite_id` ON `Dependency` (`prerequisite_id`)");
        sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `WorkSpec` (`id` TEXT NOT NULL, `state` INTEGER NOT NULL, `worker_class_name` TEXT NOT NULL, `input_merger_class_name` TEXT, `input` BLOB NOT NULL, `output` BLOB NOT NULL, `initial_delay` INTEGER NOT NULL, `interval_duration` INTEGER NOT NULL, `flex_duration` INTEGER NOT NULL, `run_attempt_count` INTEGER NOT NULL, `backoff_policy` INTEGER NOT NULL, `backoff_delay_duration` INTEGER NOT NULL, `period_start_time` INTEGER NOT NULL, `minimum_retention_duration` INTEGER NOT NULL, `schedule_requested_at` INTEGER NOT NULL, `run_in_foreground` INTEGER NOT NULL, `out_of_quota_policy` INTEGER NOT NULL, `required_network_type` INTEGER, `requires_charging` INTEGER NOT NULL, `requires_device_idle` INTEGER NOT NULL, `requires_battery_not_low` INTEGER NOT NULL, `requires_storage_not_low` INTEGER NOT NULL, `trigger_content_update_delay` INTEGER NOT NULL, `trigger_max_content_delay` INTEGER NOT NULL, `content_uri_triggers` BLOB, PRIMARY KEY(`id`))");
        sQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_WorkSpec_schedule_requested_at` ON `WorkSpec` (`schedule_requested_at`)");
        sQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_WorkSpec_period_start_time` ON `WorkSpec` (`period_start_time`)");
        sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `WorkTag` (`tag` TEXT NOT NULL, `work_spec_id` TEXT NOT NULL, PRIMARY KEY(`tag`, `work_spec_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )");
        sQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_WorkTag_work_spec_id` ON `WorkTag` (`work_spec_id`)");
        sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `SystemIdInfo` (`work_spec_id` TEXT NOT NULL, `system_id` INTEGER NOT NULL, PRIMARY KEY(`work_spec_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )");
        sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `WorkName` (`name` TEXT NOT NULL, `work_spec_id` TEXT NOT NULL, PRIMARY KEY(`name`, `work_spec_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )");
        sQLiteDatabase.execSQL("CREATE INDEX IF NOT EXISTS `index_WorkName_work_spec_id` ON `WorkName` (`work_spec_id`)");
        sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `WorkProgress` (`work_spec_id` TEXT NOT NULL, `progress` BLOB NOT NULL, PRIMARY KEY(`work_spec_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )");
        sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS `Preference` (`key` TEXT NOT NULL, `long_value` INTEGER, PRIMARY KEY(`key`))");
        sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
        sQLiteDatabase.execSQL("INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, 'c103703e120ae8cc73c9248622f3cd1e')");
    }

    public static List A01(String str) {
        return Arrays.asList(str);
    }
}
