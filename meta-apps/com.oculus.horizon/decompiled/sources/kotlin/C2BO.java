package kotlin;

import android.database.Cursor;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.2BO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2BO implements C2C2 {
    public final C23o<C2BQ> A00;
    public final AnonymousClass295 A01;
    public final AnonymousClass253 A02;
    public final AnonymousClass253 A03;
    public final AnonymousClass253 A04;
    public final AnonymousClass253 A05;
    public final AnonymousClass253 A06;
    public final AnonymousClass253 A07;
    public final AnonymousClass253 A08;
    public final AnonymousClass253 A09;

    @Override // kotlin.C2C2
    public final List<C2BQ> A2Y(int i) {
        C23n c23nA00 = C23n.A00("SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE state=0 ORDER BY period_start_time LIMIT ?", 1);
        c23nA00.A1I(1, i);
        AnonymousClass295 anonymousClass295 = this.A01;
        anonymousClass295.A06();
        Cursor cursorA00 = AnonymousClass295.A00(anonymousClass295, c23nA00);
        try {
            int iA00 = C1lS.A00(cursorA00, "required_network_type");
            int iA002 = C1lS.A00(cursorA00, "requires_charging");
            int iA003 = C1lS.A00(cursorA00, "requires_device_idle");
            int iA004 = C1lS.A00(cursorA00, "requires_battery_not_low");
            int iA005 = C1lS.A00(cursorA00, "requires_storage_not_low");
            int iA006 = C1lS.A00(cursorA00, "trigger_content_update_delay");
            int iA007 = C1lS.A00(cursorA00, "trigger_max_content_delay");
            int iA008 = C1lS.A00(cursorA00, "content_uri_triggers");
            int iA009 = C1lS.A00(cursorA00, "id");
            int iA0010 = C1lS.A00(cursorA00, "state");
            int iA0011 = C1lS.A00(cursorA00, "worker_class_name");
            int iA0012 = C1lS.A00(cursorA00, "input_merger_class_name");
            int iA0013 = C1lS.A00(cursorA00, "input");
            int iA0014 = C1lS.A00(cursorA00, "output");
            int iA0015 = C1lS.A00(cursorA00, "initial_delay");
            int iA0016 = C1lS.A00(cursorA00, "interval_duration");
            int iA0017 = C1lS.A00(cursorA00, "flex_duration");
            int iA0018 = C1lS.A00(cursorA00, "run_attempt_count");
            int iA0019 = C1lS.A00(cursorA00, "backoff_policy");
            int iA0020 = C1lS.A00(cursorA00, "backoff_delay_duration");
            int iA0021 = C1lS.A00(cursorA00, "period_start_time");
            int iA0022 = C1lS.A00(cursorA00, "minimum_retention_duration");
            int iA0023 = C1lS.A00(cursorA00, "schedule_requested_at");
            int iA0024 = C1lS.A00(cursorA00, "run_in_foreground");
            int iA0025 = C1lS.A00(cursorA00, "out_of_quota_policy");
            ArrayList arrayListA0p = C08520qb.A0p(cursorA00);
            while (cursorA00.moveToNext()) {
                String string = cursorA00.getString(iA009);
                String string2 = cursorA00.getString(iA0011);
                C2Bf c2BfA01 = C2BY.A01(cursorA00, iA00);
                c2BfA01.A04 = AnonymousClass000.A1M(cursorA00.getInt(iA002));
                c2BfA01.A05 = AnonymousClass000.A1M(cursorA00.getInt(iA003));
                c2BfA01.A03 = AnonymousClass000.A1M(cursorA00.getInt(iA004));
                c2BfA01.A06 = AnonymousClass000.A1M(cursorA00.getInt(iA005));
                C2BY.A06(cursorA00, c2BfA01, iA006, iA007, iA008);
                C2BQ c2bqA01 = C2BQ.A01(cursorA00, string, string2, iA0010, iA0012);
                C2BQ.A03(cursorA00, c2bqA01, iA0013, iA0014, iA0015);
                C2BQ.A05(cursorA00, c2bqA01, iA0016, iA0017, iA0018);
                C2BQ.A04(cursorA00, c2bqA01, iA0019, iA0020, iA0021);
                C2BQ.A02(cursorA00, c2BfA01, c2bqA01, iA0025, AnonymousClass000.A1M(C2BQ.A00(cursorA00, c2bqA01, iA0022, iA0023, iA0024)));
                arrayListA0p.add(c2bqA01);
            }
            return arrayListA0p;
        } finally {
            cursorA00.close();
            c23nA00.A01();
        }
    }

    @Override // kotlin.C2C2
    public final List<C2BQ> A3U() {
        C23n c23nA00 = C23n.A00("SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE state=1", 0);
        AnonymousClass295 anonymousClass295 = this.A01;
        anonymousClass295.A06();
        Cursor cursorA00 = AnonymousClass295.A00(anonymousClass295, c23nA00);
        try {
            int iA00 = C1lS.A00(cursorA00, "required_network_type");
            int iA002 = C1lS.A00(cursorA00, "requires_charging");
            int iA003 = C1lS.A00(cursorA00, "requires_device_idle");
            int iA004 = C1lS.A00(cursorA00, "requires_battery_not_low");
            int iA005 = C1lS.A00(cursorA00, "requires_storage_not_low");
            int iA006 = C1lS.A00(cursorA00, "trigger_content_update_delay");
            int iA007 = C1lS.A00(cursorA00, "trigger_max_content_delay");
            int iA008 = C1lS.A00(cursorA00, "content_uri_triggers");
            int iA009 = C1lS.A00(cursorA00, "id");
            int iA0010 = C1lS.A00(cursorA00, "state");
            int iA0011 = C1lS.A00(cursorA00, "worker_class_name");
            int iA0012 = C1lS.A00(cursorA00, "input_merger_class_name");
            int iA0013 = C1lS.A00(cursorA00, "input");
            int iA0014 = C1lS.A00(cursorA00, "output");
            int iA0015 = C1lS.A00(cursorA00, "initial_delay");
            int iA0016 = C1lS.A00(cursorA00, "interval_duration");
            int iA0017 = C1lS.A00(cursorA00, "flex_duration");
            int iA0018 = C1lS.A00(cursorA00, "run_attempt_count");
            int iA0019 = C1lS.A00(cursorA00, "backoff_policy");
            int iA0020 = C1lS.A00(cursorA00, "backoff_delay_duration");
            int iA0021 = C1lS.A00(cursorA00, "period_start_time");
            int iA0022 = C1lS.A00(cursorA00, "minimum_retention_duration");
            int iA0023 = C1lS.A00(cursorA00, "schedule_requested_at");
            int iA0024 = C1lS.A00(cursorA00, "run_in_foreground");
            int iA0025 = C1lS.A00(cursorA00, "out_of_quota_policy");
            ArrayList arrayListA0p = C08520qb.A0p(cursorA00);
            while (cursorA00.moveToNext()) {
                String string = cursorA00.getString(iA009);
                String string2 = cursorA00.getString(iA0011);
                C2Bf c2BfA01 = C2BY.A01(cursorA00, iA00);
                c2BfA01.A04 = AnonymousClass000.A1M(cursorA00.getInt(iA002));
                c2BfA01.A05 = AnonymousClass000.A1M(cursorA00.getInt(iA003));
                c2BfA01.A03 = AnonymousClass000.A1M(cursorA00.getInt(iA004));
                c2BfA01.A06 = AnonymousClass000.A1M(cursorA00.getInt(iA005));
                C2BY.A06(cursorA00, c2BfA01, iA006, iA007, iA008);
                C2BQ c2bqA01 = C2BQ.A01(cursorA00, string, string2, iA0010, iA0012);
                C2BQ.A03(cursorA00, c2bqA01, iA0013, iA0014, iA0015);
                C2BQ.A05(cursorA00, c2bqA01, iA0016, iA0017, iA0018);
                C2BQ.A04(cursorA00, c2bqA01, iA0019, iA0020, iA0021);
                C2BQ.A02(cursorA00, c2BfA01, c2bqA01, iA0025, AnonymousClass000.A1M(C2BQ.A00(cursorA00, c2bqA01, iA0022, iA0023, iA0024)));
                arrayListA0p.add(c2bqA01);
            }
            return arrayListA0p;
        } finally {
            cursorA00.close();
            c23nA00.A01();
        }
    }

    @Override // kotlin.C2C2
    public final List<C2BQ> A3V() {
        C23n c23nA00 = C23n.A00("SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE state=0 AND schedule_requested_at<>-1", 0);
        AnonymousClass295 anonymousClass295 = this.A01;
        anonymousClass295.A06();
        Cursor cursorA00 = AnonymousClass295.A00(anonymousClass295, c23nA00);
        try {
            int iA00 = C1lS.A00(cursorA00, "required_network_type");
            int iA002 = C1lS.A00(cursorA00, "requires_charging");
            int iA003 = C1lS.A00(cursorA00, "requires_device_idle");
            int iA004 = C1lS.A00(cursorA00, "requires_battery_not_low");
            int iA005 = C1lS.A00(cursorA00, "requires_storage_not_low");
            int iA006 = C1lS.A00(cursorA00, "trigger_content_update_delay");
            int iA007 = C1lS.A00(cursorA00, "trigger_max_content_delay");
            int iA008 = C1lS.A00(cursorA00, "content_uri_triggers");
            int iA009 = C1lS.A00(cursorA00, "id");
            int iA0010 = C1lS.A00(cursorA00, "state");
            int iA0011 = C1lS.A00(cursorA00, "worker_class_name");
            int iA0012 = C1lS.A00(cursorA00, "input_merger_class_name");
            int iA0013 = C1lS.A00(cursorA00, "input");
            int iA0014 = C1lS.A00(cursorA00, "output");
            int iA0015 = C1lS.A00(cursorA00, "initial_delay");
            int iA0016 = C1lS.A00(cursorA00, "interval_duration");
            int iA0017 = C1lS.A00(cursorA00, "flex_duration");
            int iA0018 = C1lS.A00(cursorA00, "run_attempt_count");
            int iA0019 = C1lS.A00(cursorA00, "backoff_policy");
            int iA0020 = C1lS.A00(cursorA00, "backoff_delay_duration");
            int iA0021 = C1lS.A00(cursorA00, "period_start_time");
            int iA0022 = C1lS.A00(cursorA00, "minimum_retention_duration");
            int iA0023 = C1lS.A00(cursorA00, "schedule_requested_at");
            int iA0024 = C1lS.A00(cursorA00, "run_in_foreground");
            int iA0025 = C1lS.A00(cursorA00, "out_of_quota_policy");
            ArrayList arrayListA0p = C08520qb.A0p(cursorA00);
            while (cursorA00.moveToNext()) {
                String string = cursorA00.getString(iA009);
                String string2 = cursorA00.getString(iA0011);
                C2Bf c2BfA01 = C2BY.A01(cursorA00, iA00);
                c2BfA01.A04 = AnonymousClass000.A1M(cursorA00.getInt(iA002));
                c2BfA01.A05 = AnonymousClass000.A1M(cursorA00.getInt(iA003));
                c2BfA01.A03 = AnonymousClass000.A1M(cursorA00.getInt(iA004));
                c2BfA01.A06 = AnonymousClass000.A1M(cursorA00.getInt(iA005));
                C2BY.A06(cursorA00, c2BfA01, iA006, iA007, iA008);
                C2BQ c2bqA01 = C2BQ.A01(cursorA00, string, string2, iA0010, iA0012);
                C2BQ.A03(cursorA00, c2bqA01, iA0013, iA0014, iA0015);
                C2BQ.A05(cursorA00, c2bqA01, iA0016, iA0017, iA0018);
                C2BQ.A04(cursorA00, c2bqA01, iA0019, iA0020, iA0021);
                C2BQ.A02(cursorA00, c2BfA01, c2bqA01, iA0025, AnonymousClass000.A1M(C2BQ.A00(cursorA00, c2bqA01, iA0022, iA0023, iA0024)));
                arrayListA0p.add(c2bqA01);
            }
            return arrayListA0p;
        } finally {
            cursorA00.close();
            c23nA00.A01();
        }
    }

    @Override // kotlin.C2C2
    public final C2CC A3d(String str) {
        C23n c23nA0M = C08520qb.A0M("SELECT state FROM workspec WHERE id=?", str);
        AnonymousClass295 anonymousClass295 = this.A01;
        anonymousClass295.A06();
        Cursor cursorA00 = AnonymousClass295.A00(anonymousClass295, c23nA0M);
        try {
            return cursorA00.moveToFirst() ? C2BY.A03(cursorA00.getInt(0)) : null;
        } finally {
            cursorA00.close();
            c23nA0M.A01();
        }
    }

    @Override // kotlin.C2C2
    public final C2BQ A3t(String str) {
        C2BQ c2bqA01;
        C23n c23nA0M = C08520qb.A0M("SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE id=?", str);
        AnonymousClass295 anonymousClass295 = this.A01;
        anonymousClass295.A06();
        Cursor cursorA00 = AnonymousClass295.A00(anonymousClass295, c23nA0M);
        try {
            int iA00 = C1lS.A00(cursorA00, "required_network_type");
            int iA002 = C1lS.A00(cursorA00, "requires_charging");
            int iA003 = C1lS.A00(cursorA00, "requires_device_idle");
            int iA004 = C1lS.A00(cursorA00, "requires_battery_not_low");
            int iA005 = C1lS.A00(cursorA00, "requires_storage_not_low");
            int iA006 = C1lS.A00(cursorA00, "trigger_content_update_delay");
            int iA007 = C1lS.A00(cursorA00, "trigger_max_content_delay");
            int iA008 = C1lS.A00(cursorA00, "content_uri_triggers");
            int iA009 = C1lS.A00(cursorA00, "id");
            int iA0010 = C1lS.A00(cursorA00, "state");
            int iA0011 = C1lS.A00(cursorA00, "worker_class_name");
            int iA0012 = C1lS.A00(cursorA00, "input_merger_class_name");
            int iA0013 = C1lS.A00(cursorA00, "input");
            int iA0014 = C1lS.A00(cursorA00, "output");
            int iA0015 = C1lS.A00(cursorA00, "initial_delay");
            int iA0016 = C1lS.A00(cursorA00, "interval_duration");
            int iA0017 = C1lS.A00(cursorA00, "flex_duration");
            int iA0018 = C1lS.A00(cursorA00, "run_attempt_count");
            int iA0019 = C1lS.A00(cursorA00, "backoff_policy");
            int iA0020 = C1lS.A00(cursorA00, "backoff_delay_duration");
            int iA0021 = C1lS.A00(cursorA00, "period_start_time");
            int iA0022 = C1lS.A00(cursorA00, "minimum_retention_duration");
            int iA0023 = C1lS.A00(cursorA00, "schedule_requested_at");
            int iA0024 = C1lS.A00(cursorA00, "run_in_foreground");
            int iA0025 = C1lS.A00(cursorA00, "out_of_quota_policy");
            if (cursorA00.moveToFirst()) {
                String string = cursorA00.getString(iA009);
                String string2 = cursorA00.getString(iA0011);
                C2Bf c2BfA01 = C2BY.A01(cursorA00, iA00);
                c2BfA01.A04 = AnonymousClass000.A1M(cursorA00.getInt(iA002));
                c2BfA01.A05 = AnonymousClass000.A1M(cursorA00.getInt(iA003));
                c2BfA01.A03 = AnonymousClass000.A1M(cursorA00.getInt(iA004));
                c2BfA01.A06 = AnonymousClass000.A1M(cursorA00.getInt(iA005));
                C2BY.A06(cursorA00, c2BfA01, iA006, iA007, iA008);
                c2bqA01 = C2BQ.A01(cursorA00, string, string2, iA0010, iA0012);
                C2BQ.A03(cursorA00, c2bqA01, iA0013, iA0014, iA0015);
                C2BQ.A05(cursorA00, c2bqA01, iA0016, iA0017, iA0018);
                C2BQ.A04(cursorA00, c2bqA01, iA0019, iA0020, iA0021);
                C2BQ.A02(cursorA00, c2BfA01, c2bqA01, iA0025, AnonymousClass000.A1M(C2BQ.A00(cursorA00, c2bqA01, iA0022, iA0023, iA0024)));
            } else {
                c2bqA01 = null;
            }
            return c2bqA01;
        } finally {
            cursorA00.close();
            c23nA0M.A01();
        }
    }

    @Override // kotlin.C2C2
    public final int A4n(String str, long j) {
        AnonymousClass295 anonymousClass295 = this.A01;
        anonymousClass295.A06();
        AnonymousClass253 anonymousClass253 = this.A07;
        C2Ej c2EjA07 = anonymousClass253.A07();
        c2EjA07.A1I(1, j);
        C08520qb.A12(c2EjA07, str, 2);
        anonymousClass295.A07();
        try {
            int iExecuteUpdateDelete = ((C21U) c2EjA07).A00.executeUpdateDelete();
            anonymousClass295.A0A();
            return iExecuteUpdateDelete;
        } finally {
            anonymousClass295.A09();
            anonymousClass253.A09(c2EjA07);
        }
    }

    @Override // kotlin.C2C2
    public final void A7h(C09321ui c09321ui, String str) {
        AnonymousClass295 anonymousClass295 = this.A01;
        anonymousClass295.A06();
        AnonymousClass253 anonymousClass253 = this.A09;
        C2Ej c2EjA07 = anonymousClass253.A07();
        byte[] bArrA01 = C09321ui.A01(c09321ui);
        if (bArrA01 == null) {
            c2EjA07.A1J(1);
        } else {
            c2EjA07.A1G(1, bArrA01);
        }
        C08520qb.A12(c2EjA07, str, 2);
        anonymousClass295.A07();
        try {
            C21U.A00(c2EjA07);
            anonymousClass295.A0A();
        } finally {
            anonymousClass295.A09();
            anonymousClass253.A09(c2EjA07);
        }
    }

    @Override // kotlin.C2C2
    public final int A7n(C2CC c2cc, String... strArr) {
        AnonymousClass295 anonymousClass295 = this.A01;
        anonymousClass295.A06();
        StringBuilder sbA0f = AnonymousClass000.A0f("UPDATE workspec SET state=");
        sbA0f.append("?");
        sbA0f.append(" WHERE id IN (");
        C1z9.A00(sbA0f, strArr.length);
        String strA0U = AnonymousClass000.A0U(")", sbA0f);
        anonymousClass295.A05();
        anonymousClass295.A06();
        C21U c21u = new C21U(C21S.A00(anonymousClass295).compileStatement(strA0U));
        c21u.A1I(1, C2BY.A00(c2cc));
        int i = 2;
        for (String str : strArr) {
            C08520qb.A12(c21u, str, i);
            i++;
        }
        anonymousClass295.A07();
        try {
            int iExecuteUpdateDelete = c21u.A00.executeUpdateDelete();
            anonymousClass295.A0A();
            return iExecuteUpdateDelete;
        } finally {
            anonymousClass295.A09();
        }
    }

    public C2BO(final AnonymousClass295 anonymousClass295) {
        this.A01 = anonymousClass295;
        this.A00 = new C23o<C2BQ>(anonymousClass295) { // from class: X.2BM
            /* JADX WARN: Can't wrap try/catch for region: R(10:41|87|84|46|(5:94|47|(2:50|48)|96|51)|86|92|62|65|(2:67|68)) */
            /* JADX WARN: Code restructure failed: missing block: B:63:0x018c, code lost:
            
                r0 = move-exception;
             */
            /* JADX WARN: Code restructure failed: missing block: B:64:0x018d, code lost:
            
                r0.printStackTrace();
             */
            /* JADX WARN: Removed duplicated region for block: B:42:0x012c A[PHI: r0
              0x012c: PHI (r0v31 int) = (r0v30 int), (r0v58 int), (r0v59 int) binds: [B:26:0x00db, B:30:0x00e1, B:34:0x00e7] A[DONT_GENERATE, DONT_INLINE]] */
            /* JADX WARN: Removed duplicated region for block: B:67:0x0196  */
            @Override // kotlin.C23o
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final /* bridge */ /* synthetic */ void A0C(kotlin.C2Ej r15, kotlin.C2BQ r16) throws java.lang.Throwable {
                /*
                    Method dump skipped, instructions count: 452
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C2BM.A0C(X.2Ej, java.lang.Object):void");
            }
        };
        this.A02 = new AnonymousClass253(anonymousClass295) { // from class: X.2Dx
        };
        this.A09 = new AnonymousClass253(anonymousClass295) { // from class: X.2Dw
        };
        this.A06 = new AnonymousClass253(anonymousClass295) { // from class: X.2Dv
        };
        this.A03 = new AnonymousClass253(anonymousClass295) { // from class: X.2Du
        };
        this.A05 = new AnonymousClass253(anonymousClass295) { // from class: X.2Dt
        };
        this.A07 = new AnonymousClass253(anonymousClass295) { // from class: X.2Ds
        };
        this.A04 = new AnonymousClass253(anonymousClass295) { // from class: X.2Dr
        };
        this.A08 = new AnonymousClass253(anonymousClass295) { // from class: X.2Dq
        };
    }
}
