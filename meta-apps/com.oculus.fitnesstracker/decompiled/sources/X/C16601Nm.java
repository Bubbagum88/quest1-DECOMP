package X;

import android.database.Cursor;
import com.facebook.redex.IDxIAdapterShape1S0100000_1;
import com.facebook.redex.IDxLStatementShape2S0100000_1;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1Nm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16601Nm implements C1Os {
    public final C1NK A00;
    public final C1Me A01;
    public final C1N9 A02;
    public final C1N9 A03;
    public final C1N9 A04;
    public final C1N9 A05;
    public final C1N9 A06;
    public final C1N9 A07;
    public final C1N9 A08;
    public final C1N9 A09;

    @Override // X.C1Os
    public final List A2d(final int maxLimit) {
        C1LR A00 = C1LR.A00("SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE state=0 ORDER BY period_start_time LIMIT ?", 1);
        A00.A1O(1, maxLimit);
        C1Me c1Me = this.A01;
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
            return A0x;
        } finally {
            A002.close();
            A00.A01();
        }
    }

    @Override // X.C1Os
    public final List A3a() {
        C1LR A00 = C1LR.A00("SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE state=1", 0);
        C1Me c1Me = this.A01;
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
            return A0x;
        } finally {
            A002.close();
            A00.A01();
        }
    }

    @Override // X.C1Os
    public final List A3c() {
        C1LR A00 = C1LR.A00("SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE state=0 AND schedule_requested_at<>-1", 0);
        C1Me c1Me = this.A01;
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
            return A0x;
        } finally {
            A002.close();
            A00.A01();
        }
    }

    @Override // X.C1Os
    public final C1PJ A3i(final String id) {
        C1LR A0R = C06910gm.A0R("SELECT state FROM workspec WHERE id=?", id);
        C1Me c1Me = this.A01;
        c1Me.A01();
        Cursor A00 = C1Ms.A00(c1Me, A0R, false);
        try {
            return A00.moveToFirst() ? C16591Nl.A07(A00.getInt(0)) : null;
        } finally {
            A00.close();
            A0R.A01();
        }
    }

    @Override // X.C1Os
    public final C16691Ny A49(final String id) {
        C16691Ny c16691Ny;
        C1LR A0R = C06910gm.A0R("SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE id=?", id);
        C1Me c1Me = this.A01;
        c1Me.A01();
        Cursor A00 = C1Ms.A00(c1Me, A0R, false);
        try {
            int A01 = AnonymousClass172.A01(A00, "required_network_type");
            int A012 = AnonymousClass172.A01(A00, "requires_charging");
            int A013 = AnonymousClass172.A01(A00, "requires_device_idle");
            int A014 = AnonymousClass172.A01(A00, "requires_battery_not_low");
            int A015 = AnonymousClass172.A01(A00, "requires_storage_not_low");
            int A016 = AnonymousClass172.A01(A00, "trigger_content_update_delay");
            int A017 = AnonymousClass172.A01(A00, "trigger_max_content_delay");
            int A018 = AnonymousClass172.A01(A00, "content_uri_triggers");
            int A019 = AnonymousClass172.A01(A00, "id");
            int A0110 = AnonymousClass172.A01(A00, ApkUpdateInfoContract.EXTRA_STATE);
            int A0111 = AnonymousClass172.A01(A00, "worker_class_name");
            int A0112 = AnonymousClass172.A01(A00, "input_merger_class_name");
            int A0113 = AnonymousClass172.A01(A00, "input");
            int A0114 = AnonymousClass172.A01(A00, "output");
            int A0115 = AnonymousClass172.A01(A00, "initial_delay");
            int A0116 = AnonymousClass172.A01(A00, "interval_duration");
            int A0117 = AnonymousClass172.A01(A00, "flex_duration");
            int A0118 = AnonymousClass172.A01(A00, "run_attempt_count");
            int A0119 = AnonymousClass172.A01(A00, "backoff_policy");
            int A0120 = AnonymousClass172.A01(A00, "backoff_delay_duration");
            int A0121 = AnonymousClass172.A01(A00, "period_start_time");
            int A0122 = AnonymousClass172.A01(A00, "minimum_retention_duration");
            int A0123 = AnonymousClass172.A01(A00, "schedule_requested_at");
            int A0124 = AnonymousClass172.A01(A00, "run_in_foreground");
            int A0125 = AnonymousClass172.A01(A00, "out_of_quota_policy");
            if (A00.moveToFirst()) {
                String string = A00.getString(A019);
                String string2 = A00.getString(A0111);
                C1OV A04 = C16591Nl.A04(A00, A01);
                A04.A05 = AnonymousClass000.A1P(A00.getInt(A012));
                A04.A06 = AnonymousClass000.A1P(A00.getInt(A013));
                A04.A04 = AnonymousClass000.A1P(A00.getInt(A014));
                A04.A07 = AnonymousClass000.A1P(A00.getInt(A015));
                C16591Nl.A0B(A00, A04, A016, A017, A018);
                c16691Ny = C16591Nl.A08(A00, string, string2, A0110, A0112);
                C16691Ny.A01(A00, c16691Ny, A0113, A0114, A0115);
                C16691Ny.A02(A00, c16691Ny, A0116, A0117, A0118);
                C16591Nl.A0D(A00, c16691Ny, A0119, A0120, A0121);
                C16591Nl.A0C(A00, A04, c16691Ny, A0125, AnonymousClass000.A1P(C16691Ny.A00(A00, c16691Ny, A0122, A0123, A0124)));
            } else {
                c16691Ny = null;
            }
            return c16691Ny;
        } finally {
            A00.close();
            A0R.A01();
        }
    }

    @Override // X.C1Os
    public final int A4u(final String id, final long startTime) {
        C1Me c1Me = this.A01;
        c1Me.A01();
        C1N9 c1n9 = this.A07;
        C1NU A00 = c1n9.A00();
        A00.A1O(1, startTime);
        C1LS.A00(A00, id, 2);
        c1Me.A02();
        try {
            int executeUpdateDelete = ((C1MY) A00).A00.executeUpdateDelete();
            c1Me.A04();
            return executeUpdateDelete;
        } finally {
            c1Me.A03();
            c1n9.A02(A00);
        }
    }

    @Override // X.C1Os
    public final void A7g(final C148715a id, final String output) {
        C1Me c1Me = this.A01;
        c1Me.A01();
        C1N9 c1n9 = this.A09;
        C1NU A00 = c1n9.A00();
        byte[] A01 = C148715a.A01(id);
        if (A01 == null) {
            A00.A1P(1);
        } else {
            A00.A1M(1, A01);
        }
        C1LS.A00(A00, output, 2);
        c1Me.A02();
        try {
            C1MX.A00(c1Me, A00);
        } finally {
            c1Me.A03();
            c1n9.A02(A00);
        }
    }

    @Override // X.C1Os
    public final int A7r(final C1PJ state, final String... ids) {
        C1Me c1Me = this.A01;
        c1Me.A01();
        StringBuilder A0h = AnonymousClass000.A0h("UPDATE workspec SET state=");
        A0h.append("?");
        A0h.append(" WHERE id IN (");
        C1Mv.A00(A0h, ids.length);
        String A0P = AnonymousClass000.A0P(")", A0h);
        c1Me.A00();
        c1Me.A01();
        C1MY c1my = new C1MY(C1MZ.A00(c1Me).compileStatement(A0P));
        c1my.A1O(1, C16591Nl.A01(state));
        int i = 2;
        for (String str : ids) {
            C1LS.A00(c1my, str, i);
            i++;
        }
        c1Me.A02();
        try {
            int executeUpdateDelete = c1my.A00.executeUpdateDelete();
            c1Me.A04();
            return executeUpdateDelete;
        } finally {
            c1Me.A03();
        }
    }

    public C16601Nm(C1Me __db) {
        this.A01 = __db;
        this.A00 = new IDxIAdapterShape1S0100000_1(__db, this, 5);
        this.A02 = new IDxLStatementShape2S0100000_1(__db, this, 3);
        this.A09 = new IDxLStatementShape2S0100000_1(__db, this, 4);
        this.A06 = new IDxLStatementShape2S0100000_1(__db, this, 5);
        this.A03 = new IDxLStatementShape2S0100000_1(__db, this, 6);
        this.A05 = new IDxLStatementShape2S0100000_1(__db, this, 7);
        this.A07 = new IDxLStatementShape2S0100000_1(__db, this, 8);
        this.A04 = new IDxLStatementShape2S0100000_1(__db, this, 9);
        this.A08 = new IDxLStatementShape2S0100000_1(__db, this, 10);
    }
}
