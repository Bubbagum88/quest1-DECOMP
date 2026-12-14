package kotlin;

import android.database.Cursor;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2lZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10692lZ {
    static {
        AbstractC11092nF.A01("Schedulers");
    }

    public static void A00(@NonNull C10432jd configuration, @NonNull WorkDatabase workDatabase, List<InterfaceC10742lf> schedulers) {
        if (schedulers == null || schedulers.size() == 0) {
            return;
        }
        C2m5 A05 = workDatabase.A05();
        workDatabase.beginTransaction();
        try {
            int i = configuration.A01;
            C2lW A00 = C2lW.A00("SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE state=0 AND schedule_requested_at=-1 ORDER BY period_start_time LIMIT (SELECT MAX(?-COUNT(*), 0) FROM workspec WHERE schedule_requested_at<>-1 AND state NOT IN (2, 3, 5))", 1);
            A00.A1M(1, i);
            AbstractC10882mR abstractC10882mR = ((C10682lY) A05).A01;
            abstractC10882mR.assertNotSuspendingTransaction();
            Cursor A002 = AbstractC10882mR.A00(abstractC10882mR, A00);
            try {
                int A003 = C10722ld.A00(A002, "required_network_type");
                int A004 = C10722ld.A00(A002, "requires_charging");
                int A005 = C10722ld.A00(A002, "requires_device_idle");
                int A006 = C10722ld.A00(A002, "requires_battery_not_low");
                int A007 = C10722ld.A00(A002, "requires_storage_not_low");
                int A008 = C10722ld.A00(A002, "trigger_content_update_delay");
                int A009 = C10722ld.A00(A002, "trigger_max_content_delay");
                int A0010 = C10722ld.A00(A002, "content_uri_triggers");
                int A0011 = C10722ld.A00(A002, "id");
                int A0012 = C10722ld.A00(A002, "state");
                int A0013 = C10722ld.A00(A002, "worker_class_name");
                int A0014 = C10722ld.A00(A002, "input_merger_class_name");
                int A0015 = C10722ld.A00(A002, "input");
                int A0016 = C10722ld.A00(A002, "output");
                int A0017 = C10722ld.A00(A002, "initial_delay");
                int A0018 = C10722ld.A00(A002, "interval_duration");
                int A0019 = C10722ld.A00(A002, "flex_duration");
                int A0020 = C10722ld.A00(A002, "run_attempt_count");
                int A0021 = C10722ld.A00(A002, "backoff_policy");
                int A0022 = C10722ld.A00(A002, "backoff_delay_duration");
                int A0023 = C10722ld.A00(A002, "period_start_time");
                int A0024 = C10722ld.A00(A002, "minimum_retention_duration");
                int A0025 = C10722ld.A00(A002, "schedule_requested_at");
                int A0026 = C10722ld.A00(A002, "run_in_foreground");
                int A0027 = C10722ld.A00(A002, "out_of_quota_policy");
                ArrayList A0n = AnonymousClass001.A0n(A002.getCount());
                while (A002.moveToNext()) {
                    String string = A002.getString(A0011);
                    String string2 = A002.getString(A0013);
                    C10622lO A01 = C2lF.A01(A002, A003);
                    A01.A05 = AnonymousClass001.A1O(A002.getInt(A004));
                    A01.A06 = AnonymousClass001.A1O(A002.getInt(A005));
                    A01.A04 = AnonymousClass001.A1O(A002.getInt(A006));
                    A01.A07 = AnonymousClass001.A1O(A002.getInt(A007));
                    C2lF.A07(A002, A01, A008, A009, A0010);
                    C10612lN A04 = C2lF.A04(A002, string, string2, A0012, A0014);
                    C10612lN.A01(A002, A04, A0015, A0016, A0017);
                    C10612lN.A02(A002, A04, A0018, A0019, A0020);
                    C2lF.A09(A002, A04, A0021, A0022, A0023);
                    C2lF.A08(A002, A01, A04, A0027, AnonymousClass001.A1O(C10612lN.A00(A002, A04, A0024, A0025, A0026)));
                    A0n.add(A04);
                }
                A002.close();
                A00.A01();
                List<C10612lN> A2s = A05.A2s(200);
                if (A0n.size() > 0) {
                    long currentTimeMillis = System.currentTimeMillis();
                    Iterator it = A0n.iterator();
                    while (it.hasNext()) {
                        A05.A5Y(((C10612lN) it.next()).A0E, currentTimeMillis);
                    }
                }
                workDatabase.setTransactionSuccessful();
                workDatabase.endTransaction();
                if (A0n.size() > 0) {
                    C10612lN[] c10612lNArr = (C10612lN[]) A0n.toArray(new C10612lN[A0n.size()]);
                    for (InterfaceC10742lf interfaceC10742lf : schedulers) {
                        if (interfaceC10742lf.A4p()) {
                            interfaceC10742lf.A8J(c10612lNArr);
                        }
                    }
                }
                if (A2s == null || A2s.size() <= 0) {
                    return;
                }
                C10612lN[] c10612lNArr2 = (C10612lN[]) A2s.toArray(new C10612lN[A2s.size()]);
                for (InterfaceC10742lf interfaceC10742lf2 : schedulers) {
                    if (!interfaceC10742lf2.A4p()) {
                        interfaceC10742lf2.A8J(c10612lNArr2);
                    }
                }
            } catch (Throwable th) {
                A002.close();
                A00.A01();
                throw th;
            }
        } catch (Throwable th2) {
            workDatabase.endTransaction();
            throw th2;
        }
    }
}
