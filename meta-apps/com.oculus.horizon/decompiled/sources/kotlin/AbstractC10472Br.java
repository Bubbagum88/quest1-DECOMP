package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.database.Cursor;
import android.text.TextUtils;
import androidx.annotation.Keep;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.CoroutineWorker;
import androidx.work.CoroutineWorker$startWork$1;
import androidx.work.Worker;
import androidx.work.WorkerParameters;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.workers.ConstraintTrackingWorker;
import androidx.work.impl.workers.DiagnosticsWorker;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.concurrent.TimeUnit;

/* renamed from: X.2Br, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC10472Br {

    @NonNull
    public Context mAppContext;
    public boolean mRunInForeground;
    public volatile boolean mStopped;
    public boolean mUsed;

    @NonNull
    public WorkerParameters mWorkerParams;

    @NonNull
    @MainThread
    public ListenableFuture<C1jx> A01() {
        if (this instanceof ConstraintTrackingWorker) {
            final ConstraintTrackingWorker constraintTrackingWorker = (ConstraintTrackingWorker) this;
            constraintTrackingWorker.mWorkerParams.A06.execute(new Runnable() { // from class: X.2BZ
                public static final String __redex_internal_original_name = "ConstraintTrackingWorker$1";

                @Override // java.lang.Runnable
                public final void run() {
                    final ConstraintTrackingWorker constraintTrackingWorker2 = constraintTrackingWorker;
                    Object obj = constraintTrackingWorker2.mWorkerParams.A01.A00.get("androidx.work.impl.workers.ConstraintTrackingWorker.ARGUMENT_CLASS_NAME");
                    String str = obj instanceof String ? (String) obj : null;
                    if (TextUtils.isEmpty(str)) {
                        C20A.A00().A03(ConstraintTrackingWorker.A05, "No worker to delegate to.", new Throwable[0]);
                    } else {
                        AbstractC10472Br abstractC10472BrA00 = constraintTrackingWorker2.mWorkerParams.A03.A00(constraintTrackingWorker2.mAppContext, constraintTrackingWorker2.A01, str);
                        constraintTrackingWorker2.A00 = abstractC10472BrA00;
                        if (abstractC10472BrA00 == null) {
                            C20A.A00();
                        } else {
                            C2BQ c2bqA3t = C2BI.A00(constraintTrackingWorker2.mAppContext).A04.A0H().A3t(constraintTrackingWorker2.mWorkerParams.A05.toString());
                            if (c2bqA3t != null) {
                                Context context = constraintTrackingWorker2.mAppContext;
                                C2J0 c2j0 = new C2J0(context, constraintTrackingWorker2, C2BI.A00(context).A06);
                                c2j0.A01(Collections.singletonList(c2bqA3t));
                                boolean zA02 = c2j0.A02(constraintTrackingWorker2.mWorkerParams.A05.toString());
                                C20A.A00();
                                if (!zA02) {
                                    constraintTrackingWorker2.A02.A06(new C1jw());
                                    return;
                                }
                                try {
                                    final ListenableFuture<C1jx> listenableFutureA01 = constraintTrackingWorker2.A00.A01();
                                    listenableFutureA01.addListener(new Runnable() { // from class: X.2CV
                                        public static final String __redex_internal_original_name = "ConstraintTrackingWorker$2";

                                        @Override // java.lang.Runnable
                                        public final void run() {
                                            ConstraintTrackingWorker constraintTrackingWorker3 = constraintTrackingWorker2;
                                            synchronized (constraintTrackingWorker3.A03) {
                                                if (constraintTrackingWorker3.A04) {
                                                    constraintTrackingWorker3.A02.A06(new C1jw());
                                                } else {
                                                    constraintTrackingWorker3.A02.A05(listenableFutureA01);
                                                }
                                            }
                                        }
                                    }, constraintTrackingWorker2.mWorkerParams.A06);
                                    return;
                                } catch (Throwable unused) {
                                    C20A.A00();
                                    synchronized (constraintTrackingWorker2.A03) {
                                        if (constraintTrackingWorker2.A04) {
                                            C20A.A00();
                                            constraintTrackingWorker2.A02.A06(new C1jw());
                                        } else {
                                            constraintTrackingWorker2.A02.A06(new C1uk());
                                        }
                                        return;
                                    }
                                }
                            }
                        }
                    }
                    constraintTrackingWorker2.A02.A06(new C1uk());
                }
            });
            return constraintTrackingWorker.A02;
        }
        if (this instanceof Worker) {
            final Worker worker = (Worker) this;
            worker.A00 = new C102828u<>();
            worker.mWorkerParams.A06.execute(new Runnable() { // from class: X.2CU
                public static final String __redex_internal_original_name = "Worker$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C09331uj c09331uj;
                    try {
                        Worker worker2 = worker;
                        if (worker2 instanceof DiagnosticsWorker) {
                            WorkDatabase workDatabase = C2BI.A00(worker2.mAppContext).A04;
                            C2C2 c2c2A0H = workDatabase.A0H();
                            C2F2 c2f2A0F = workDatabase.A0F();
                            C2Da c2DaA0I = workDatabase.A0I();
                            InterfaceC10552Cd interfaceC10552CdA0E = workDatabase.A0E();
                            long jCurrentTimeMillis = System.currentTimeMillis() - TimeUnit.DAYS.toMillis(1L);
                            C23n c23nA00 = C23n.A00("SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE period_start_time >= ? AND state IN (2, 3, 5) ORDER BY period_start_time DESC", 1);
                            c23nA00.A1I(1, jCurrentTimeMillis);
                            AnonymousClass295 anonymousClass295 = ((C2BO) c2c2A0H).A01;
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
                                cursorA00.close();
                                c23nA00.A01();
                                List<C2BQ> listA3U = c2c2A0H.A3U();
                                List<C2BQ> listA2Y = c2c2A0H.A2Y(200);
                                if (!arrayListA0p.isEmpty()) {
                                    C20A c20aA00 = C20A.A00();
                                    String str = DiagnosticsWorker.A00;
                                    c20aA00.A04(str, "Recently completed work:\n\n", new Throwable[0]);
                                    C20A.A00().A04(str, DiagnosticsWorker.A00(interfaceC10552CdA0E, c2f2A0F, c2DaA0I, arrayListA0p), new Throwable[0]);
                                }
                                if (listA3U != null && !listA3U.isEmpty()) {
                                    C20A c20aA002 = C20A.A00();
                                    String str2 = DiagnosticsWorker.A00;
                                    c20aA002.A04(str2, "Running work:\n\n", new Throwable[0]);
                                    C20A.A00().A04(str2, DiagnosticsWorker.A00(interfaceC10552CdA0E, c2f2A0F, c2DaA0I, listA3U), new Throwable[0]);
                                }
                                if (listA2Y != null && !listA2Y.isEmpty()) {
                                    C20A c20aA003 = C20A.A00();
                                    String str3 = DiagnosticsWorker.A00;
                                    c20aA003.A04(str3, "Enqueued work:\n\n", new Throwable[0]);
                                    C20A.A00().A04(str3, DiagnosticsWorker.A00(interfaceC10552CdA0E, c2f2A0F, c2DaA0I, listA2Y), new Throwable[0]);
                                }
                                c09331uj = new C09331uj();
                            } catch (Throwable th) {
                                cursorA00.close();
                                c23nA00.A01();
                                throw th;
                            }
                        } else {
                            c09331uj = new C09331uj(worker2.mWorkerParams.A01);
                        }
                        worker2.A00.A06(c09331uj);
                    } catch (Throwable th2) {
                        worker.A00.A07(th2);
                    }
                }
            });
            return worker.A00;
        }
        CoroutineWorker coroutineWorker = (CoroutineWorker) this;
        C26F.A02(new CoroutineWorker$startWork$1(coroutineWorker, null), C26M.A01(C03300bc.A02(coroutineWorker.coroutineContext, coroutineWorker.job)));
        return coroutineWorker.future;
    }

    public final void A02() {
        if (!(this instanceof ConstraintTrackingWorker)) {
            if (this instanceof CoroutineWorker) {
                ((CoroutineWorker) this).future.cancel(false);
                return;
            }
            return;
        }
        ConstraintTrackingWorker constraintTrackingWorker = (ConstraintTrackingWorker) this;
        AbstractC10472Br abstractC10472Br = constraintTrackingWorker.A00;
        if (abstractC10472Br == null || abstractC10472Br.mStopped) {
            return;
        }
        AbstractC10472Br abstractC10472Br2 = constraintTrackingWorker.A00;
        abstractC10472Br2.mStopped = true;
        abstractC10472Br2.A02();
    }

    @RestrictTo({C02h.LIBRARY_GROUP})
    public final boolean A03() {
        if (!(this instanceof ConstraintTrackingWorker)) {
            return this.mRunInForeground;
        }
        AbstractC10472Br abstractC10472Br = ((ConstraintTrackingWorker) this).A00;
        return abstractC10472Br != null && abstractC10472Br.A03();
    }

    @Keep
    @SuppressLint({"BanKeepAnnotation"})
    public AbstractC10472Br(@NonNull Context context, @NonNull WorkerParameters workerParameters) {
        String str;
        if (context == null) {
            str = "Application Context is null";
        } else {
            if (workerParameters != null) {
                this.mAppContext = context;
                this.mWorkerParams = workerParameters;
                return;
            }
            str = "WorkerParameters is null";
        }
        throw AnonymousClass000.A0H(str);
    }
}
