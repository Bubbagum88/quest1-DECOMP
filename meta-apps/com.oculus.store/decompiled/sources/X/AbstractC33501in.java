package X;

import java.util.AbstractCollection;
import java.util.AbstractMap;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;

/* renamed from: X.1in, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC33501in {
    public final int A00;
    public final String A01;
    public final String A02;

    public AbstractC33501in(int i, String str, String str2) {
        this.A00 = i;
        this.A01 = str;
        this.A02 = str2;
    }

    public static C11510es A00(String str, String str2, String str3, int i) {
        return new C11510es(str, str2, str3, i, 1, true);
    }

    public static LinkedHashSet A01(Object obj, AbstractCollection abstractCollection) {
        abstractCollection.add(new C11540ev("WorkSpec", "CASCADE", "CASCADE", Collections.singletonList(obj), Collections.singletonList("id")));
        return new LinkedHashSet();
    }

    public static void A02(String str, AbstractMap abstractMap) {
        abstractMap.put(str, new C11510es(str, "TEXT", null, 1, 1, true));
    }

    public final C34981lX A04(InterfaceC34541ko interfaceC34541ko) {
        String str;
        String str2;
        StringBuilder sbA0n;
        if (!(this instanceof C33831jN)) {
            throw AnonymousClass000.A0Y("NOP delegate should never be called");
        }
        LinkedHashMap linkedHashMapA0y = AnonymousClass000.A0y();
        A02("work_spec_id", linkedHashMapA0y);
        linkedHashMapA0y.put("prerequisite_id", A00("prerequisite_id", "TEXT", null, 2));
        LinkedHashSet linkedHashSetA0z = AnonymousClass000.A0z();
        linkedHashSetA0z.add(new C11540ev("WorkSpec", "CASCADE", "CASCADE", Collections.singletonList("work_spec_id"), Collections.singletonList("id")));
        LinkedHashSet linkedHashSetA01 = A01("prerequisite_id", linkedHashSetA0z);
        linkedHashSetA01.add(new C11530eu("index_Dependency_work_spec_id", Collections.singletonList("work_spec_id"), Collections.singletonList("ASC"), false));
        linkedHashSetA01.add(new C11530eu("index_Dependency_prerequisite_id", Collections.singletonList("prerequisite_id"), Collections.singletonList("ASC"), false));
        C11520et c11520et = new C11520et("Dependency", linkedHashMapA0y, linkedHashSetA0z, linkedHashSetA01);
        C11520et c11520etA03 = C33831jN.A03(interfaceC34541ko, "Dependency");
        if (c11520et.equals(c11520etA03)) {
            LinkedHashMap linkedHashMapA0y2 = AnonymousClass000.A0y();
            A02("id", linkedHashMapA0y2);
            linkedHashMapA0y2.put("state", A00("state", "INTEGER", null, 0));
            linkedHashMapA0y2.put("worker_class_name", A00("worker_class_name", "TEXT", null, 0));
            linkedHashMapA0y2.put("input_merger_class_name", A00("input_merger_class_name", "TEXT", null, 0));
            linkedHashMapA0y2.put("input", A00("input", "BLOB", null, 0));
            linkedHashMapA0y2.put("output", A00("output", "BLOB", null, 0));
            linkedHashMapA0y2.put("initial_delay", A00("initial_delay", "INTEGER", null, 0));
            linkedHashMapA0y2.put("interval_duration", A00("interval_duration", "INTEGER", null, 0));
            linkedHashMapA0y2.put("flex_duration", A00("flex_duration", "INTEGER", null, 0));
            linkedHashMapA0y2.put("run_attempt_count", A00("run_attempt_count", "INTEGER", null, 0));
            linkedHashMapA0y2.put("backoff_policy", A00("backoff_policy", "INTEGER", null, 0));
            linkedHashMapA0y2.put("backoff_delay_duration", A00("backoff_delay_duration", "INTEGER", null, 0));
            linkedHashMapA0y2.put("last_enqueue_time", A00("last_enqueue_time", "INTEGER", "-1", 0));
            linkedHashMapA0y2.put("minimum_retention_duration", A00("minimum_retention_duration", "INTEGER", null, 0));
            linkedHashMapA0y2.put("schedule_requested_at", A00("schedule_requested_at", "INTEGER", null, 0));
            linkedHashMapA0y2.put("run_in_foreground", A00("run_in_foreground", "INTEGER", null, 0));
            linkedHashMapA0y2.put("out_of_quota_policy", A00("out_of_quota_policy", "INTEGER", null, 0));
            linkedHashMapA0y2.put("period_count", A00("period_count", "INTEGER", "0", 0));
            linkedHashMapA0y2.put("generation", A00("generation", "INTEGER", "0", 0));
            linkedHashMapA0y2.put("next_schedule_time_override", A00("next_schedule_time_override", "INTEGER", "9223372036854775807", 0));
            linkedHashMapA0y2.put("next_schedule_time_override_generation", A00("next_schedule_time_override_generation", "INTEGER", "0", 0));
            linkedHashMapA0y2.put("stop_reason", A00("stop_reason", "INTEGER", "-256", 0));
            linkedHashMapA0y2.put("trace_tag", new C11510es("trace_tag", "TEXT", null, 0, 1, false));
            linkedHashMapA0y2.put("backoff_on_system_interruptions", new C11510es("backoff_on_system_interruptions", "INTEGER", null, 0, 1, false));
            linkedHashMapA0y2.put("required_network_type", A00("required_network_type", "INTEGER", null, 0));
            linkedHashMapA0y2.put("required_network_request", A00("required_network_request", "BLOB", "x''", 0));
            linkedHashMapA0y2.put("requires_charging", A00("requires_charging", "INTEGER", null, 0));
            linkedHashMapA0y2.put("requires_device_idle", A00("requires_device_idle", "INTEGER", null, 0));
            linkedHashMapA0y2.put("requires_battery_not_low", A00("requires_battery_not_low", "INTEGER", null, 0));
            linkedHashMapA0y2.put("requires_storage_not_low", A00("requires_storage_not_low", "INTEGER", null, 0));
            linkedHashMapA0y2.put("trigger_content_update_delay", A00("trigger_content_update_delay", "INTEGER", null, 0));
            linkedHashMapA0y2.put("trigger_max_content_delay", A00("trigger_max_content_delay", "INTEGER", null, 0));
            linkedHashMapA0y2.put("content_uri_triggers", A00("content_uri_triggers", "BLOB", null, 0));
            LinkedHashSet linkedHashSetA0z2 = AnonymousClass000.A0z();
            LinkedHashSet linkedHashSetA0z3 = AnonymousClass000.A0z();
            linkedHashSetA0z3.add(new C11530eu("index_WorkSpec_schedule_requested_at", Collections.singletonList("schedule_requested_at"), Collections.singletonList("ASC"), false));
            linkedHashSetA0z3.add(new C11530eu("index_WorkSpec_last_enqueue_time", Collections.singletonList("last_enqueue_time"), Collections.singletonList("ASC"), false));
            c11520et = new C11520et("WorkSpec", linkedHashMapA0y2, linkedHashSetA0z2, linkedHashSetA0z3);
            c11520etA03 = C33831jN.A03(interfaceC34541ko, "WorkSpec");
            if (c11520et.equals(c11520etA03)) {
                LinkedHashMap linkedHashMapA0y3 = AnonymousClass000.A0y();
                A02("tag", linkedHashMapA0y3);
                linkedHashMapA0y3.put("work_spec_id", A00("work_spec_id", "TEXT", null, 2));
                LinkedHashSet linkedHashSetA0z4 = AnonymousClass000.A0z();
                LinkedHashSet linkedHashSetA012 = A01("work_spec_id", linkedHashSetA0z4);
                linkedHashSetA012.add(new C11530eu("index_WorkTag_work_spec_id", Collections.singletonList("work_spec_id"), Collections.singletonList("ASC"), false));
                C11520et c11520et2 = new C11520et("WorkTag", linkedHashMapA0y3, linkedHashSetA0z4, linkedHashSetA012);
                C11520et c11520etA032 = C33831jN.A03(interfaceC34541ko, "WorkTag");
                if (c11520et2.equals(c11520etA032)) {
                    LinkedHashMap linkedHashMapA0y4 = AnonymousClass000.A0y();
                    A02("work_spec_id", linkedHashMapA0y4);
                    linkedHashMapA0y4.put("generation", A00("generation", "INTEGER", "0", 2));
                    linkedHashMapA0y4.put("system_id", A00("system_id", "INTEGER", null, 0));
                    LinkedHashSet linkedHashSetA0z5 = AnonymousClass000.A0z();
                    c11520et2 = new C11520et("SystemIdInfo", linkedHashMapA0y4, linkedHashSetA0z5, A01("work_spec_id", linkedHashSetA0z5));
                    c11520etA032 = C33831jN.A03(interfaceC34541ko, "SystemIdInfo");
                    if (c11520et2.equals(c11520etA032)) {
                        LinkedHashMap linkedHashMapA0y5 = AnonymousClass000.A0y();
                        A02("name", linkedHashMapA0y5);
                        linkedHashMapA0y5.put("work_spec_id", A00("work_spec_id", "TEXT", null, 2));
                        LinkedHashSet linkedHashSetA0z6 = AnonymousClass000.A0z();
                        LinkedHashSet linkedHashSetA013 = A01("work_spec_id", linkedHashSetA0z6);
                        linkedHashSetA013.add(new C11530eu("index_WorkName_work_spec_id", Collections.singletonList("work_spec_id"), Collections.singletonList("ASC"), false));
                        c11520et2 = new C11520et("WorkName", linkedHashMapA0y5, linkedHashSetA0z6, linkedHashSetA013);
                        c11520etA032 = C33831jN.A03(interfaceC34541ko, "WorkName");
                        if (c11520et2.equals(c11520etA032)) {
                            LinkedHashMap linkedHashMapA0y6 = AnonymousClass000.A0y();
                            A02("work_spec_id", linkedHashMapA0y6);
                            linkedHashMapA0y6.put("progress", A00("progress", "BLOB", null, 0));
                            LinkedHashSet linkedHashSetA0z7 = AnonymousClass000.A0z();
                            c11520et2 = new C11520et("WorkProgress", linkedHashMapA0y6, linkedHashSetA0z7, A01("work_spec_id", linkedHashSetA0z7));
                            c11520etA032 = C33831jN.A03(interfaceC34541ko, "WorkProgress");
                            if (c11520et2.equals(c11520etA032)) {
                                LinkedHashMap linkedHashMapA0y7 = AnonymousClass000.A0y();
                                A02("key", linkedHashMapA0y7);
                                linkedHashMapA0y7.put("long_value", new C11510es("long_value", "INTEGER", null, 0, 1, false));
                                c11520et = new C11520et("Preference", linkedHashMapA0y7, AnonymousClass000.A0z(), AnonymousClass000.A0z());
                                c11520etA03 = C33831jN.A03(interfaceC34541ko, "Preference");
                                if (c11520et.equals(c11520etA03)) {
                                    return new C34981lX(true, null);
                                }
                                str = "Preference(androidx.work.impl.model.Preference).\n Expected:\n";
                            } else {
                                str2 = "WorkProgress(androidx.work.impl.model.WorkProgress).\n Expected:\n";
                            }
                        } else {
                            str2 = "WorkName(androidx.work.impl.model.WorkName).\n Expected:\n";
                        }
                    } else {
                        str2 = "SystemIdInfo(androidx.work.impl.model.SystemIdInfo).\n Expected:\n";
                    }
                } else {
                    str2 = "WorkTag(androidx.work.impl.model.WorkTag).\n Expected:\n";
                }
                sbA0n = AnonymousClass000.A0n(c11520et2, str2);
                sbA0n.append("\n Found:\n");
                sbA0n.append(c11520etA032);
                return new C34981lX(false, sbA0n.toString());
            }
            str = "WorkSpec(androidx.work.impl.model.WorkSpec).\n Expected:\n";
        } else {
            str = "Dependency(androidx.work.impl.model.Dependency).\n Expected:\n";
        }
        sbA0n = AnonymousClass000.A0n(c11520et, str);
        sbA0n.append("\n Found:\n");
        sbA0n.append(c11520etA03);
        return new C34981lX(false, sbA0n.toString());
    }

    public final void A05(InterfaceC34541ko interfaceC34541ko) {
        if (!(this instanceof C33831jN)) {
            throw new IllegalStateException("NOP delegate should never be called");
        }
        AbstractC33671j6.A00(interfaceC34541ko, "CREATE TABLE IF NOT EXISTS `Dependency` (`work_spec_id` TEXT NOT NULL, `prerequisite_id` TEXT NOT NULL, PRIMARY KEY(`work_spec_id`, `prerequisite_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE , FOREIGN KEY(`prerequisite_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )");
        AbstractC33671j6.A00(interfaceC34541ko, "CREATE INDEX IF NOT EXISTS `index_Dependency_work_spec_id` ON `Dependency` (`work_spec_id`)");
        AbstractC33671j6.A00(interfaceC34541ko, "CREATE INDEX IF NOT EXISTS `index_Dependency_prerequisite_id` ON `Dependency` (`prerequisite_id`)");
        AbstractC33671j6.A00(interfaceC34541ko, "CREATE TABLE IF NOT EXISTS `WorkSpec` (`id` TEXT NOT NULL, `state` INTEGER NOT NULL, `worker_class_name` TEXT NOT NULL, `input_merger_class_name` TEXT NOT NULL, `input` BLOB NOT NULL, `output` BLOB NOT NULL, `initial_delay` INTEGER NOT NULL, `interval_duration` INTEGER NOT NULL, `flex_duration` INTEGER NOT NULL, `run_attempt_count` INTEGER NOT NULL, `backoff_policy` INTEGER NOT NULL, `backoff_delay_duration` INTEGER NOT NULL, `last_enqueue_time` INTEGER NOT NULL DEFAULT -1, `minimum_retention_duration` INTEGER NOT NULL, `schedule_requested_at` INTEGER NOT NULL, `run_in_foreground` INTEGER NOT NULL, `out_of_quota_policy` INTEGER NOT NULL, `period_count` INTEGER NOT NULL DEFAULT 0, `generation` INTEGER NOT NULL DEFAULT 0, `next_schedule_time_override` INTEGER NOT NULL DEFAULT 9223372036854775807, `next_schedule_time_override_generation` INTEGER NOT NULL DEFAULT 0, `stop_reason` INTEGER NOT NULL DEFAULT -256, `trace_tag` TEXT, `backoff_on_system_interruptions` INTEGER, `required_network_type` INTEGER NOT NULL, `required_network_request` BLOB NOT NULL DEFAULT x'', `requires_charging` INTEGER NOT NULL, `requires_device_idle` INTEGER NOT NULL, `requires_battery_not_low` INTEGER NOT NULL, `requires_storage_not_low` INTEGER NOT NULL, `trigger_content_update_delay` INTEGER NOT NULL, `trigger_max_content_delay` INTEGER NOT NULL, `content_uri_triggers` BLOB NOT NULL, PRIMARY KEY(`id`))");
        AbstractC33671j6.A00(interfaceC34541ko, "CREATE INDEX IF NOT EXISTS `index_WorkSpec_schedule_requested_at` ON `WorkSpec` (`schedule_requested_at`)");
        AbstractC33671j6.A00(interfaceC34541ko, "CREATE INDEX IF NOT EXISTS `index_WorkSpec_last_enqueue_time` ON `WorkSpec` (`last_enqueue_time`)");
        AbstractC33671j6.A00(interfaceC34541ko, "CREATE TABLE IF NOT EXISTS `WorkTag` (`tag` TEXT NOT NULL, `work_spec_id` TEXT NOT NULL, PRIMARY KEY(`tag`, `work_spec_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )");
        AbstractC33671j6.A00(interfaceC34541ko, "CREATE INDEX IF NOT EXISTS `index_WorkTag_work_spec_id` ON `WorkTag` (`work_spec_id`)");
        AbstractC33671j6.A00(interfaceC34541ko, "CREATE TABLE IF NOT EXISTS `SystemIdInfo` (`work_spec_id` TEXT NOT NULL, `generation` INTEGER NOT NULL DEFAULT 0, `system_id` INTEGER NOT NULL, PRIMARY KEY(`work_spec_id`, `generation`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )");
        AbstractC33671j6.A00(interfaceC34541ko, "CREATE TABLE IF NOT EXISTS `WorkName` (`name` TEXT NOT NULL, `work_spec_id` TEXT NOT NULL, PRIMARY KEY(`name`, `work_spec_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )");
        AbstractC33671j6.A00(interfaceC34541ko, "CREATE INDEX IF NOT EXISTS `index_WorkName_work_spec_id` ON `WorkName` (`work_spec_id`)");
        AbstractC33671j6.A00(interfaceC34541ko, "CREATE TABLE IF NOT EXISTS `WorkProgress` (`work_spec_id` TEXT NOT NULL, `progress` BLOB NOT NULL, PRIMARY KEY(`work_spec_id`), FOREIGN KEY(`work_spec_id`) REFERENCES `WorkSpec`(`id`) ON UPDATE CASCADE ON DELETE CASCADE )");
        AbstractC33671j6.A00(interfaceC34541ko, "CREATE TABLE IF NOT EXISTS `Preference` (`key` TEXT NOT NULL, `long_value` INTEGER, PRIMARY KEY(`key`))");
        AbstractC33671j6.A00(interfaceC34541ko, "CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
        AbstractC33671j6.A00(interfaceC34541ko, "INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, '08b926448d86528e697981ddd30459f7')");
    }

    public void A06(InterfaceC34541ko interfaceC34541ko) {
        throw new IllegalStateException("NOP delegate should never be called");
    }
}
