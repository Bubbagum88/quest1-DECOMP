package kotlin;

import android.database.Cursor;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1Y0, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Y0 {
    public static final String A00 = C1WM.A01("Schedulers");

    public static void A00(@NonNull C1Vg c1Vg, @NonNull WorkDatabase workDatabase, List<C1iU> list) {
        if (list == null || list.size() == 0) {
            return;
        }
        C1Yw c1YwA0J = workDatabase.A0J();
        workDatabase.A08();
        try {
            int iA00 = c1Vg.A00();
            C1UX c1uxA00 = C1UX.A00("SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE state=0 AND schedule_requested_at=-1 ORDER BY period_start_time LIMIT (SELECT MAX(?-COUNT(*), 0) FROM workspec WHERE schedule_requested_at<>-1 AND state NOT IN (2, 3, 5))", 1);
            c1uxA00.A1K(1, iA00);
            C1XZ c1xz = ((C1Y2) c1YwA0J).A01;
            c1xz.A07();
            Cursor cursorA00 = C1XZ.A00(c1xz, c1uxA00);
            try {
                int iA002 = C1UY.A00(cursorA00, "required_network_type");
                int iA003 = C1UY.A00(cursorA00, "requires_charging");
                int iA004 = C1UY.A00(cursorA00, "requires_device_idle");
                int iA005 = C1UY.A00(cursorA00, "requires_battery_not_low");
                int iA006 = C1UY.A00(cursorA00, "requires_storage_not_low");
                int iA007 = C1UY.A00(cursorA00, "trigger_content_update_delay");
                int iA008 = C1UY.A00(cursorA00, "trigger_max_content_delay");
                int iA009 = C1UY.A00(cursorA00, "content_uri_triggers");
                int iA0010 = C1UY.A00(cursorA00, "id");
                int iA0011 = C1UY.A00(cursorA00, "state");
                int iA0012 = C1UY.A00(cursorA00, "worker_class_name");
                int iA0013 = C1UY.A00(cursorA00, "input_merger_class_name");
                int iA0014 = C1UY.A00(cursorA00, "input");
                int iA0015 = C1UY.A00(cursorA00, "output");
                int iA0016 = C1UY.A00(cursorA00, "initial_delay");
                int iA0017 = C1UY.A00(cursorA00, "interval_duration");
                int iA0018 = C1UY.A00(cursorA00, "flex_duration");
                int iA0019 = C1UY.A00(cursorA00, "run_attempt_count");
                int iA0020 = C1UY.A00(cursorA00, "backoff_policy");
                int iA0021 = C1UY.A00(cursorA00, "backoff_delay_duration");
                int iA0022 = C1UY.A00(cursorA00, "period_start_time");
                int iA0023 = C1UY.A00(cursorA00, "minimum_retention_duration");
                int iA0024 = C1UY.A00(cursorA00, "schedule_requested_at");
                int iA0025 = C1UY.A00(cursorA00, "run_in_foreground");
                int iA0026 = C1UY.A00(cursorA00, "out_of_quota_policy");
                ArrayList arrayListA0w = C04780kz.A0w(cursorA00);
                while (cursorA00.moveToNext()) {
                    String string = cursorA00.getString(iA0010);
                    String string2 = cursorA00.getString(iA0012);
                    C1Xd c1XdA00 = C1Xd.A00(cursorA00, iA002);
                    c1XdA00.A04 = AnonymousClass000.A1A(cursorA00.getInt(iA003));
                    c1XdA00.A05 = AnonymousClass000.A1A(cursorA00.getInt(iA004));
                    c1XdA00.A03 = AnonymousClass000.A1A(cursorA00.getInt(iA005));
                    c1XdA00.A06 = AnonymousClass000.A1A(cursorA00.getInt(iA006));
                    C1Xd.A01(cursorA00, c1XdA00, iA007, iA008, iA009);
                    C1Y4 c1y4A01 = C1Y4.A01(cursorA00, string, string2, iA0011, iA0013);
                    C1Y4.A03(cursorA00, c1y4A01, iA0014, iA0015, iA0016);
                    C1Y4.A05(cursorA00, c1y4A01, iA0017, iA0018, iA0019);
                    C1Y4.A04(cursorA00, c1y4A01, iA0020, iA0021, iA0022);
                    C1Y4.A02(cursorA00, c1XdA00, c1y4A01, iA0026, AnonymousClass000.A1A(C1Y4.A00(cursorA00, c1y4A01, iA0023, iA0024, iA0025)));
                    arrayListA0w.add(c1y4A01);
                }
                cursorA00.close();
                c1uxA00.A01();
                List<C1Y4> listA2a = c1YwA0J.A2a(200);
                if (arrayListA0w.size() > 0) {
                    long jCurrentTimeMillis = System.currentTimeMillis();
                    Iterator it = arrayListA0w.iterator();
                    while (it.hasNext()) {
                        c1YwA0J.A4I(((C1Y4) it.next()).A0E, jCurrentTimeMillis);
                    }
                }
                workDatabase.A0B();
                workDatabase.A0A();
                if (arrayListA0w.size() > 0) {
                    C1Y4[] c1y4Arr = (C1Y4[]) arrayListA0w.toArray(new C1Y4[arrayListA0w.size()]);
                    for (C1iU c1iU : list) {
                        if (c1iU.A3i()) {
                            c1iU.A5y(c1y4Arr);
                        }
                    }
                }
                if (listA2a == null || listA2a.size() <= 0) {
                    return;
                }
                C1Y4[] c1y4Arr2 = (C1Y4[]) listA2a.toArray(new C1Y4[listA2a.size()]);
                for (C1iU c1iU2 : list) {
                    if (!c1iU2.A3i()) {
                        c1iU2.A5y(c1y4Arr2);
                    }
                }
            } catch (Throwable th) {
                cursorA00.close();
                c1uxA00.A01();
                throw th;
            }
        } catch (Throwable th2) {
            workDatabase.A0A();
            throw th2;
        }
    }
}
