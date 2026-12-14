package X;

import android.database.Cursor;
import androidx.work.impl.WorkDatabase;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1Np, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16621Np {
    static {
        C16v.A01("Schedulers");
    }

    public static void A00(C16q configuration, WorkDatabase workDatabase, List schedulers) {
        if (schedulers == null || schedulers.size() == 0) {
            return;
        }
        C1Os A0A = workDatabase.A0A();
        workDatabase.A02();
        try {
            int i = configuration.A02;
            C1LR A00 = C1LR.A00("SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE state=0 AND schedule_requested_at=-1 ORDER BY period_start_time LIMIT (SELECT MAX(?-COUNT(*), 0) FROM workspec WHERE schedule_requested_at<>-1 AND state NOT IN (2, 3, 5))", 1);
            A00.A1O(1, i);
            C1Me c1Me = ((C16601Nm) A0A).A01;
            c1Me.A01();
            Cursor A002 = C1Ms.A00(c1Me, A00, false);
            try {
                int A01 = AnonymousClass172.A01(A002, "required_network_type");
                int A012 = AnonymousClass172.A01(A002, "requires_charging");
                int A013 = AnonymousClass172.A01(A002, "requires_device_idle");
                int A014 = AnonymousClass172.A01(A002, "requires_battery_not_low");
                int A015 = AnonymousClass172.A01(A002, "requires_storage_not_low");
                int A016 = AnonymousClass172.A01(A002, "trigger_content_update_delay");
                int A017 = AnonymousClass172.A01(A002, "trigger_max_content_delay");
                int A018 = AnonymousClass172.A01(A002, "content_uri_triggers");
                int A019 = AnonymousClass172.A01(A002, "id");
                int A0110 = AnonymousClass172.A01(A002, ApkUpdateInfoContract.EXTRA_STATE);
                int A0111 = AnonymousClass172.A01(A002, "worker_class_name");
                int A0112 = AnonymousClass172.A01(A002, "input_merger_class_name");
                int A0113 = AnonymousClass172.A01(A002, "input");
                int A0114 = AnonymousClass172.A01(A002, "output");
                int A0115 = AnonymousClass172.A01(A002, "initial_delay");
                int A0116 = AnonymousClass172.A01(A002, "interval_duration");
                int A0117 = AnonymousClass172.A01(A002, "flex_duration");
                int A0118 = AnonymousClass172.A01(A002, "run_attempt_count");
                int A0119 = AnonymousClass172.A01(A002, "backoff_policy");
                int A0120 = AnonymousClass172.A01(A002, "backoff_delay_duration");
                int A0121 = AnonymousClass172.A01(A002, "period_start_time");
                int A0122 = AnonymousClass172.A01(A002, "minimum_retention_duration");
                int A0123 = AnonymousClass172.A01(A002, "schedule_requested_at");
                int A0124 = AnonymousClass172.A01(A002, "run_in_foreground");
                int A0125 = AnonymousClass172.A01(A002, "out_of_quota_policy");
                ArrayList A0x = C06910gm.A0x(A002);
                while (A002.moveToNext()) {
                    String string = A002.getString(A019);
                    String string2 = A002.getString(A0111);
                    C1OV A04 = C16591Nl.A04(A002, A01);
                    A04.A05 = AnonymousClass000.A1P(A002.getInt(A012));
                    A04.A06 = AnonymousClass000.A1P(A002.getInt(A013));
                    A04.A04 = AnonymousClass000.A1P(A002.getInt(A014));
                    A04.A07 = AnonymousClass000.A1P(A002.getInt(A015));
                    C16591Nl.A0B(A002, A04, A016, A017, A018);
                    C16691Ny A08 = C16591Nl.A08(A002, string, string2, A0110, A0112);
                    C16691Ny.A01(A002, A08, A0113, A0114, A0115);
                    C16691Ny.A02(A002, A08, A0116, A0117, A0118);
                    C16591Nl.A0D(A002, A08, A0119, A0120, A0121);
                    C16591Nl.A0C(A002, A04, A08, A0125, AnonymousClass000.A1P(C16691Ny.A00(A002, A08, A0122, A0123, A0124)));
                    A0x.add(A08);
                }
                A002.close();
                A00.A01();
                List A2d = A0A.A2d(200);
                if (A0x.size() > 0) {
                    long currentTimeMillis = System.currentTimeMillis();
                    Iterator it = A0x.iterator();
                    while (it.hasNext()) {
                        A0A.A4u(((C16691Ny) it.next()).A0E, currentTimeMillis);
                    }
                }
                workDatabase.A04();
                workDatabase.A03();
                if (A0x.size() > 0) {
                    C16691Ny[] c16691NyArr = (C16691Ny[]) A0x.toArray(new C16691Ny[A0x.size()]);
                    Iterator it2 = schedulers.iterator();
                    while (it2.hasNext()) {
                        C1SC c1sc = (C1SC) it2.next();
                        if (c1sc.A4I()) {
                            c1sc.A7H(c16691NyArr);
                        }
                    }
                }
                if (A2d == null || A2d.size() <= 0) {
                    return;
                }
                C16691Ny[] c16691NyArr2 = (C16691Ny[]) A2d.toArray(new C16691Ny[A2d.size()]);
                Iterator it3 = schedulers.iterator();
                while (it3.hasNext()) {
                    C1SC c1sc2 = (C1SC) it3.next();
                    if (!c1sc2.A4I()) {
                        c1sc2.A7H(c16691NyArr2);
                    }
                }
            } catch (Throwable th) {
                A002.close();
                A00.A01();
                throw th;
            }
        } catch (Throwable th2) {
            workDatabase.A03();
            throw th2;
        }
    }
}
