package kotlin;

import android.database.Cursor;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2BP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2BP {
    static {
        C20A.A01("Schedulers");
    }

    public static void A00(@NonNull C1uy c1uy, @NonNull WorkDatabase workDatabase, List<C2DQ> list) {
        if (list == null || list.size() == 0) {
            return;
        }
        C2C2 c2c2A0H = workDatabase.A0H();
        workDatabase.A07();
        try {
            int iA00 = c1uy.A00();
            C23n c23nA00 = C23n.A00("SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE state=0 AND schedule_requested_at=-1 ORDER BY period_start_time LIMIT (SELECT MAX(?-COUNT(*), 0) FROM workspec WHERE schedule_requested_at<>-1 AND state NOT IN (2, 3, 5))", 1);
            c23nA00.A1I(1, iA00);
            AnonymousClass295 anonymousClass295 = ((C2BO) c2c2A0H).A01;
            anonymousClass295.A06();
            Cursor cursorA00 = AnonymousClass295.A00(anonymousClass295, c23nA00);
            try {
                int iA002 = C1lS.A00(cursorA00, "required_network_type");
                int iA003 = C1lS.A00(cursorA00, "requires_charging");
                int iA004 = C1lS.A00(cursorA00, "requires_device_idle");
                int iA005 = C1lS.A00(cursorA00, "requires_battery_not_low");
                int iA006 = C1lS.A00(cursorA00, "requires_storage_not_low");
                int iA007 = C1lS.A00(cursorA00, "trigger_content_update_delay");
                int iA008 = C1lS.A00(cursorA00, "trigger_max_content_delay");
                int iA009 = C1lS.A00(cursorA00, "content_uri_triggers");
                int iA0010 = C1lS.A00(cursorA00, "id");
                int iA0011 = C1lS.A00(cursorA00, "state");
                int iA0012 = C1lS.A00(cursorA00, "worker_class_name");
                int iA0013 = C1lS.A00(cursorA00, "input_merger_class_name");
                int iA0014 = C1lS.A00(cursorA00, "input");
                int iA0015 = C1lS.A00(cursorA00, "output");
                int iA0016 = C1lS.A00(cursorA00, "initial_delay");
                int iA0017 = C1lS.A00(cursorA00, "interval_duration");
                int iA0018 = C1lS.A00(cursorA00, "flex_duration");
                int iA0019 = C1lS.A00(cursorA00, "run_attempt_count");
                int iA0020 = C1lS.A00(cursorA00, "backoff_policy");
                int iA0021 = C1lS.A00(cursorA00, "backoff_delay_duration");
                int iA0022 = C1lS.A00(cursorA00, "period_start_time");
                int iA0023 = C1lS.A00(cursorA00, "minimum_retention_duration");
                int iA0024 = C1lS.A00(cursorA00, "schedule_requested_at");
                int iA0025 = C1lS.A00(cursorA00, "run_in_foreground");
                int iA0026 = C1lS.A00(cursorA00, "out_of_quota_policy");
                ArrayList arrayListA0p = C08520qb.A0p(cursorA00);
                while (cursorA00.moveToNext()) {
                    String string = cursorA00.getString(iA0010);
                    String string2 = cursorA00.getString(iA0012);
                    C2Bf c2BfA01 = C2BY.A01(cursorA00, iA002);
                    c2BfA01.A04 = AnonymousClass000.A1M(cursorA00.getInt(iA003));
                    c2BfA01.A05 = AnonymousClass000.A1M(cursorA00.getInt(iA004));
                    c2BfA01.A03 = AnonymousClass000.A1M(cursorA00.getInt(iA005));
                    c2BfA01.A06 = AnonymousClass000.A1M(cursorA00.getInt(iA006));
                    C2BY.A06(cursorA00, c2BfA01, iA007, iA008, iA009);
                    C2BQ c2bqA01 = C2BQ.A01(cursorA00, string, string2, iA0011, iA0013);
                    C2BQ.A03(cursorA00, c2bqA01, iA0014, iA0015, iA0016);
                    C2BQ.A05(cursorA00, c2bqA01, iA0017, iA0018, iA0019);
                    C2BQ.A04(cursorA00, c2bqA01, iA0020, iA0021, iA0022);
                    C2BQ.A02(cursorA00, c2BfA01, c2bqA01, iA0026, AnonymousClass000.A1M(C2BQ.A00(cursorA00, c2bqA01, iA0023, iA0024, iA0025)));
                    arrayListA0p.add(c2bqA01);
                }
                cursorA00.close();
                c23nA00.A01();
                List<C2BQ> listA2Y = c2c2A0H.A2Y(200);
                if (arrayListA0p.size() > 0) {
                    long jCurrentTimeMillis = System.currentTimeMillis();
                    Iterator it = arrayListA0p.iterator();
                    while (it.hasNext()) {
                        c2c2A0H.A4n(((C2BQ) it.next()).A0E, jCurrentTimeMillis);
                    }
                }
                workDatabase.A0A();
                workDatabase.A09();
                if (arrayListA0p.size() > 0) {
                    C2BQ[] c2bqArr = (C2BQ[]) arrayListA0p.toArray(new C2BQ[arrayListA0p.size()]);
                    for (C2DQ c2dq : list) {
                        if (c2dq.A3w()) {
                            c2dq.A7N(c2bqArr);
                        }
                    }
                }
                if (listA2Y == null || listA2Y.size() <= 0) {
                    return;
                }
                C2BQ[] c2bqArr2 = (C2BQ[]) listA2Y.toArray(new C2BQ[listA2Y.size()]);
                for (C2DQ c2dq2 : list) {
                    if (!c2dq2.A3w()) {
                        c2dq2.A7N(c2bqArr2);
                    }
                }
            } catch (Throwable th) {
                cursorA00.close();
                c23nA00.A01();
                throw th;
            }
        } catch (Throwable th2) {
            workDatabase.A09();
            throw th2;
        }
    }
}
