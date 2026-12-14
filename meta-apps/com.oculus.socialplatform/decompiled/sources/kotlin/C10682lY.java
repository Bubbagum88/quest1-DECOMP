package kotlin;

import android.database.Cursor;
import android.os.CancellationSignal;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.2lY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10682lY implements C2m5 {
    public final C2mY<C10612lN> A00;
    public final AbstractC10882mR A01;
    public final AbstractC11132nV A02;
    public final AbstractC11132nV A03;
    public final AbstractC11132nV A04;
    public final AbstractC11132nV A05;
    public final AbstractC11132nV A06;
    public final AbstractC11132nV A07;
    public final AbstractC11132nV A08;
    public final AbstractC11132nV A09;

    @Override // kotlin.C2m5
    public final List<C10612lN> A2s(final int maxLimit) {
        C2lW A00 = C2lW.A00("SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE state=0 ORDER BY period_start_time LIMIT ?", 1);
        A00.A1M(1, maxLimit);
        AbstractC10882mR abstractC10882mR = this.A01;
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
            return A0n;
        } finally {
            A002.close();
            A00.A01();
        }
    }

    @Override // kotlin.C2m5
    public final List<C10612lN> A4G() {
        C2lW A00 = C2lW.A00("SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE state=1", 0);
        AbstractC10882mR abstractC10882mR = this.A01;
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
            return A0n;
        } finally {
            A002.close();
            A00.A01();
        }
    }

    @Override // kotlin.C2m5
    public final List<C10612lN> A4H() {
        C2lW A00 = C2lW.A00("SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE state=0 AND schedule_requested_at<>-1", 0);
        AbstractC10882mR abstractC10882mR = this.A01;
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
            return A0n;
        } finally {
            A002.close();
            A00.A01();
        }
    }

    @Override // kotlin.C2m5
    public final C2lG A4Q(final String id) {
        C2lW A0P = C1Gc.A0P("SELECT state FROM workspec WHERE id=?", id);
        AbstractC10882mR abstractC10882mR = this.A01;
        abstractC10882mR.assertNotSuspendingTransaction();
        Cursor query = abstractC10882mR.query(A0P, (CancellationSignal) null);
        try {
            return query.moveToFirst() ? C2lF.A03(query.getInt(0)) : null;
        } finally {
            query.close();
            A0P.A01();
        }
    }

    @Override // kotlin.C2m5
    public final C10612lN A4l(final String id) {
        C10612lN c10612lN;
        C2lW A0P = C1Gc.A0P("SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE id=?", id);
        AbstractC10882mR abstractC10882mR = this.A01;
        abstractC10882mR.assertNotSuspendingTransaction();
        Cursor A00 = AbstractC10882mR.A00(abstractC10882mR, A0P);
        try {
            int A002 = C10722ld.A00(A00, "required_network_type");
            int A003 = C10722ld.A00(A00, "requires_charging");
            int A004 = C10722ld.A00(A00, "requires_device_idle");
            int A005 = C10722ld.A00(A00, "requires_battery_not_low");
            int A006 = C10722ld.A00(A00, "requires_storage_not_low");
            int A007 = C10722ld.A00(A00, "trigger_content_update_delay");
            int A008 = C10722ld.A00(A00, "trigger_max_content_delay");
            int A009 = C10722ld.A00(A00, "content_uri_triggers");
            int A0010 = C10722ld.A00(A00, "id");
            int A0011 = C10722ld.A00(A00, "state");
            int A0012 = C10722ld.A00(A00, "worker_class_name");
            int A0013 = C10722ld.A00(A00, "input_merger_class_name");
            int A0014 = C10722ld.A00(A00, "input");
            int A0015 = C10722ld.A00(A00, "output");
            int A0016 = C10722ld.A00(A00, "initial_delay");
            int A0017 = C10722ld.A00(A00, "interval_duration");
            int A0018 = C10722ld.A00(A00, "flex_duration");
            int A0019 = C10722ld.A00(A00, "run_attempt_count");
            int A0020 = C10722ld.A00(A00, "backoff_policy");
            int A0021 = C10722ld.A00(A00, "backoff_delay_duration");
            int A0022 = C10722ld.A00(A00, "period_start_time");
            int A0023 = C10722ld.A00(A00, "minimum_retention_duration");
            int A0024 = C10722ld.A00(A00, "schedule_requested_at");
            int A0025 = C10722ld.A00(A00, "run_in_foreground");
            int A0026 = C10722ld.A00(A00, "out_of_quota_policy");
            if (A00.moveToFirst()) {
                String string = A00.getString(A0010);
                String string2 = A00.getString(A0012);
                C10622lO A01 = C2lF.A01(A00, A002);
                A01.A05 = AnonymousClass001.A1O(A00.getInt(A003));
                A01.A06 = AnonymousClass001.A1O(A00.getInt(A004));
                A01.A04 = AnonymousClass001.A1O(A00.getInt(A005));
                A01.A07 = AnonymousClass001.A1O(A00.getInt(A006));
                C2lF.A07(A00, A01, A007, A008, A009);
                c10612lN = C2lF.A04(A00, string, string2, A0011, A0013);
                C10612lN.A01(A00, c10612lN, A0014, A0015, A0016);
                C10612lN.A02(A00, c10612lN, A0017, A0018, A0019);
                C2lF.A09(A00, c10612lN, A0020, A0021, A0022);
                C2lF.A08(A00, A01, c10612lN, A0026, AnonymousClass001.A1O(C10612lN.A00(A00, c10612lN, A0023, A0024, A0025)));
            } else {
                c10612lN = null;
            }
            return c10612lN;
        } finally {
            A00.close();
            A0P.A01();
        }
    }

    @Override // kotlin.C2m5
    public final int A5Y(final String id, final long startTime) {
        AbstractC10882mR abstractC10882mR = this.A01;
        abstractC10882mR.assertNotSuspendingTransaction();
        AbstractC11132nV abstractC11132nV = this.A07;
        C2pV A00 = InterfaceC10602lM.A00(abstractC11132nV, startTime);
        InterfaceC10602lM.A01(A00, id, 2);
        abstractC10882mR.beginTransaction();
        try {
            int A002 = C11492pM.A00(A00);
            abstractC10882mR.setTransactionSuccessful();
            return A002;
        } finally {
            abstractC10882mR.endTransaction();
            abstractC11132nV.release(A00);
        }
    }

    @Override // kotlin.C2m5
    public final void A8n(final C08842Pw id, final String output) {
        AbstractC10882mR abstractC10882mR = this.A01;
        abstractC10882mR.assertNotSuspendingTransaction();
        AbstractC11132nV abstractC11132nV = this.A09;
        C2pV acquire = abstractC11132nV.acquire();
        byte[] A01 = C08842Pw.A01(id);
        if (A01 == null) {
            acquire.A1N(1);
        } else {
            acquire.A1K(1, A01);
        }
        InterfaceC10602lM.A01(acquire, output, 2);
        abstractC10882mR.beginTransaction();
        try {
            AbstractC10882mR.A02(abstractC10882mR, acquire);
        } finally {
            abstractC10882mR.endTransaction();
            abstractC11132nV.release(acquire);
        }
    }

    @Override // kotlin.C2m5
    public final int A92(final C2lG state, final String... ids) {
        AbstractC10882mR abstractC10882mR = this.A01;
        abstractC10882mR.assertNotSuspendingTransaction();
        StringBuilder A0j = AnonymousClass001.A0j("UPDATE workspec SET state=");
        A0j.append("?");
        A0j.append(" WHERE id IN (");
        C10732le.A00(A0j, ids.length);
        C2pV compileStatement = abstractC10882mR.compileStatement(AnonymousClass001.A0Z(")", A0j));
        compileStatement.A1M(1, C2lF.A00(state));
        int i = 2;
        for (String str : ids) {
            InterfaceC10602lM.A01(compileStatement, str, i);
            i++;
        }
        abstractC10882mR.beginTransaction();
        try {
            int A00 = C11492pM.A00(compileStatement);
            abstractC10882mR.setTransactionSuccessful();
            return A00;
        } finally {
            abstractC10882mR.endTransaction();
        }
    }

    public C10682lY(final AbstractC10882mR __db) {
        this.A01 = __db;
        this.A00 = new C2mY<C10612lN>(__db) { // from class: X.2lK
            @Override // kotlin.AbstractC11132nV
            public final String createQuery() {
                return "INSERT OR IGNORE INTO `WorkSpec` (`id`,`state`,`worker_class_name`,`input_merger_class_name`,`input`,`output`,`initial_delay`,`interval_duration`,`flex_duration`,`run_attempt_count`,`backoff_policy`,`backoff_delay_duration`,`period_start_time`,`minimum_retention_duration`,`schedule_requested_at`,`run_in_foreground`,`out_of_quota_policy`,`required_network_type`,`requires_charging`,`requires_device_idle`,`requires_battery_not_low`,`requires_storage_not_low`,`trigger_content_update_delay`,`trigger_max_content_delay`,`content_uri_triggers`) VALUES (?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)";
            }

            /* JADX WARN: Can't wrap try/catch for region: R(10:42|43|44|45|(5:47|48|(2:51|49)|52|53)|54|56|57|58|(2:60|61)) */
            /* JADX WARN: Code restructure failed: missing block: B:63:0x018b, code lost:
            
                r0 = move-exception;
             */
            /* JADX WARN: Code restructure failed: missing block: B:64:0x018c, code lost:
            
                r0.printStackTrace();
             */
            /* JADX WARN: Code restructure failed: missing block: B:88:0x019a, code lost:
            
                if (r3 == null) goto L83;
             */
            /* JADX WARN: Removed duplicated region for block: B:42:0x0124  */
            /* JADX WARN: Removed duplicated region for block: B:60:0x0195  */
            @Override // kotlin.C2mY
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final /* bridge */ /* synthetic */ void bind(kotlin.C2pV r15, kotlin.C10612lN r16) {
                /*
                    Method dump skipped, instructions count: 450
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C10582lK.bind(X.2pV, java.lang.Object):void");
            }
        };
        this.A02 = new AbstractC11132nV(__db) { // from class: X.2lg
            @Override // kotlin.AbstractC11132nV
            public final String createQuery() {
                return "DELETE FROM workspec WHERE id=?";
            }
        };
        this.A09 = new AbstractC11132nV(__db) { // from class: X.2lh
            @Override // kotlin.AbstractC11132nV
            public final String createQuery() {
                return "UPDATE workspec SET output=? WHERE id=?";
            }
        };
        this.A06 = new AbstractC11132nV(__db) { // from class: X.2li
            @Override // kotlin.AbstractC11132nV
            public final String createQuery() {
                return "UPDATE workspec SET period_start_time=? WHERE id=?";
            }
        };
        this.A03 = new AbstractC11132nV(__db) { // from class: X.2lj
            @Override // kotlin.AbstractC11132nV
            public final String createQuery() {
                return "UPDATE workspec SET run_attempt_count=run_attempt_count+1 WHERE id=?";
            }
        };
        this.A05 = new AbstractC11132nV(__db) { // from class: X.2lk
            @Override // kotlin.AbstractC11132nV
            public final String createQuery() {
                return "UPDATE workspec SET run_attempt_count=0 WHERE id=?";
            }
        };
        this.A07 = new AbstractC11132nV(__db) { // from class: X.2ll
            @Override // kotlin.AbstractC11132nV
            public final String createQuery() {
                return "UPDATE workspec SET schedule_requested_at=? WHERE id=?";
            }
        };
        this.A04 = new AbstractC11132nV(__db) { // from class: X.2lm
            @Override // kotlin.AbstractC11132nV
            public final String createQuery() {
                return "UPDATE workspec SET schedule_requested_at=-1 WHERE state NOT IN (2, 3, 5)";
            }
        };
        this.A08 = new AbstractC11132nV(__db) { // from class: X.2ln
            @Override // kotlin.AbstractC11132nV
            public final String createQuery() {
                return "DELETE FROM workspec WHERE state IN (2, 3, 5) AND (SELECT COUNT(*)=0 FROM dependency WHERE     prerequisite_id=id AND     work_spec_id NOT IN         (SELECT id FROM workspec WHERE state IN (2, 3, 5)))";
            }
        };
    }
}
