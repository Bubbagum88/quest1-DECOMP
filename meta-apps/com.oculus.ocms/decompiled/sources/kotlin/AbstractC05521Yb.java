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

/* renamed from: X.1Yb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC05521Yb {

    @NonNull
    public Context mAppContext;
    public boolean mRunInForeground;
    public volatile boolean mStopped;
    public boolean mUsed;

    @NonNull
    public WorkerParameters mWorkerParams;

    @NonNull
    @MainThread
    public final ListenableFuture<C1f9> A01() {
        if (this instanceof ConstraintTrackingWorker) {
            final ConstraintTrackingWorker constraintTrackingWorker = (ConstraintTrackingWorker) this;
            constraintTrackingWorker.mWorkerParams.A05.execute(new Runnable() { // from class: X.1YU
                public static final String __redex_internal_original_name = "ConstraintTrackingWorker$1";

                @Override // java.lang.Runnable
                public final void run() {
                    final ConstraintTrackingWorker constraintTrackingWorker2 = constraintTrackingWorker;
                    Object obj = constraintTrackingWorker2.mWorkerParams.A00.A00.get("androidx.work.impl.workers.ConstraintTrackingWorker.ARGUMENT_CLASS_NAME");
                    String str = obj instanceof String ? (String) obj : null;
                    if (TextUtils.isEmpty(str)) {
                        C1WM.A00().A06(ConstraintTrackingWorker.A05, "No worker to delegate to.", new Throwable[0]);
                    } else {
                        AbstractC05521Yb abstractC05521YbA00 = constraintTrackingWorker2.mWorkerParams.A02.A00(constraintTrackingWorker2.mAppContext, constraintTrackingWorker2.A01, str);
                        constraintTrackingWorker2.A00 = abstractC05521YbA00;
                        if (abstractC05521YbA00 == null) {
                            C1WM.A00().A05(ConstraintTrackingWorker.A05, "No worker to delegate to.", new Throwable[0]);
                        } else {
                            C1Y4 c1y4A3h = C05481Xx.A00(constraintTrackingWorker2.mAppContext).A04.A0J().A3h(constraintTrackingWorker2.mWorkerParams.A04.toString());
                            if (c1y4A3h != null) {
                                Context context = constraintTrackingWorker2.mAppContext;
                                C1aj c1aj = new C1aj(context, constraintTrackingWorker2, C05481Xx.A00(context).A06);
                                c1aj.A01(Collections.singletonList(c1y4A3h));
                                boolean zA02 = c1aj.A02(constraintTrackingWorker2.mWorkerParams.A04.toString());
                                C1WM c1wmA00 = C1WM.A00();
                                String str2 = ConstraintTrackingWorker.A05;
                                Object[] objArr = {str};
                                if (!zA02) {
                                    C1WM.A02(c1wmA00, "Constraints not met for delegate %s. Requesting retry.", str2, objArr);
                                    constraintTrackingWorker2.A02.A07(new C06481eI());
                                    return;
                                }
                                C1WM.A02(c1wmA00, "Constraints met for delegate %s", str2, objArr);
                                try {
                                    final ListenableFuture<C1f9> listenableFutureA01 = constraintTrackingWorker2.A00.A01();
                                    listenableFutureA01.addListener(new Runnable() { // from class: X.1a8
                                        public static final String __redex_internal_original_name = "ConstraintTrackingWorker$2";

                                        @Override // java.lang.Runnable
                                        public final void run() {
                                            ConstraintTrackingWorker constraintTrackingWorker3 = constraintTrackingWorker2;
                                            synchronized (constraintTrackingWorker3.A03) {
                                                if (constraintTrackingWorker3.A04) {
                                                    constraintTrackingWorker3.A02.A07(new C06481eI());
                                                } else {
                                                    constraintTrackingWorker3.A02.A06(listenableFutureA01);
                                                }
                                            }
                                        }
                                    }, constraintTrackingWorker2.mWorkerParams.A05);
                                    return;
                                } catch (Throwable th) {
                                    C1WM.A00().A05(str2, String.format("Delegated worker %s threw exception in startWork.", str), th);
                                    synchronized (constraintTrackingWorker2.A03) {
                                        if (constraintTrackingWorker2.A04) {
                                            C1WM.A00().A05(str2, "Constraints were unmet, Retrying.", new Throwable[0]);
                                            constraintTrackingWorker2.A02.A07(new C06481eI());
                                        } else {
                                            constraintTrackingWorker2.A02.A07(new C05621Yv());
                                        }
                                        return;
                                    }
                                }
                            }
                        }
                    }
                    constraintTrackingWorker2.A02.A07(new C05621Yv());
                }
            });
            return constraintTrackingWorker.A02;
        }
        if (this instanceof Worker) {
            final Worker worker = (Worker) this;
            worker.A00 = new C1ew<>();
            worker.mWorkerParams.A05.execute(new Runnable() { // from class: X.1Zw
                public static final String __redex_internal_original_name = "Worker$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C05611Yu c05611Yu;
                    try {
                        Worker worker2 = worker;
                        if (worker2 instanceof DiagnosticsWorker) {
                            WorkDatabase workDatabase = C05481Xx.A00(worker2.mAppContext).A04;
                            C1Yw c1YwA0J = workDatabase.A0J();
                            InterfaceC07481mz interfaceC07481mzA0H = workDatabase.A0H();
                            C1jc c1jcA0K = workDatabase.A0K();
                            C1eC c1eCA0G = workDatabase.A0G();
                            long jCurrentTimeMillis = System.currentTimeMillis() - TimeUnit.DAYS.toMillis(1L);
                            C1UX c1uxA00 = C1UX.A00("SELECT `required_network_type`, `requires_charging`, `requires_device_idle`, `requires_battery_not_low`, `requires_storage_not_low`, `trigger_content_update_delay`, `trigger_max_content_delay`, `content_uri_triggers`, `WorkSpec`.`id` AS `id`, `WorkSpec`.`state` AS `state`, `WorkSpec`.`worker_class_name` AS `worker_class_name`, `WorkSpec`.`input_merger_class_name` AS `input_merger_class_name`, `WorkSpec`.`input` AS `input`, `WorkSpec`.`output` AS `output`, `WorkSpec`.`initial_delay` AS `initial_delay`, `WorkSpec`.`interval_duration` AS `interval_duration`, `WorkSpec`.`flex_duration` AS `flex_duration`, `WorkSpec`.`run_attempt_count` AS `run_attempt_count`, `WorkSpec`.`backoff_policy` AS `backoff_policy`, `WorkSpec`.`backoff_delay_duration` AS `backoff_delay_duration`, `WorkSpec`.`period_start_time` AS `period_start_time`, `WorkSpec`.`minimum_retention_duration` AS `minimum_retention_duration`, `WorkSpec`.`schedule_requested_at` AS `schedule_requested_at`, `WorkSpec`.`run_in_foreground` AS `run_in_foreground`, `WorkSpec`.`out_of_quota_policy` AS `out_of_quota_policy` FROM workspec WHERE period_start_time >= ? AND state IN (2, 3, 5) ORDER BY period_start_time DESC", 1);
                            c1uxA00.A1K(1, jCurrentTimeMillis);
                            C1XZ c1xz = ((C1Y2) c1YwA0J).A01;
                            c1xz.A07();
                            Cursor cursorA00 = C1XZ.A00(c1xz, c1uxA00);
                            try {
                                int iA00 = C1UY.A00(cursorA00, "required_network_type");
                                int iA002 = C1UY.A00(cursorA00, "requires_charging");
                                int iA003 = C1UY.A00(cursorA00, "requires_device_idle");
                                int iA004 = C1UY.A00(cursorA00, "requires_battery_not_low");
                                int iA005 = C1UY.A00(cursorA00, "requires_storage_not_low");
                                int iA006 = C1UY.A00(cursorA00, "trigger_content_update_delay");
                                int iA007 = C1UY.A00(cursorA00, "trigger_max_content_delay");
                                int iA008 = C1UY.A00(cursorA00, "content_uri_triggers");
                                int iA009 = C1UY.A00(cursorA00, "id");
                                int iA0010 = C1UY.A00(cursorA00, "state");
                                int iA0011 = C1UY.A00(cursorA00, "worker_class_name");
                                int iA0012 = C1UY.A00(cursorA00, "input_merger_class_name");
                                int iA0013 = C1UY.A00(cursorA00, "input");
                                int iA0014 = C1UY.A00(cursorA00, "output");
                                int iA0015 = C1UY.A00(cursorA00, "initial_delay");
                                int iA0016 = C1UY.A00(cursorA00, "interval_duration");
                                int iA0017 = C1UY.A00(cursorA00, "flex_duration");
                                int iA0018 = C1UY.A00(cursorA00, "run_attempt_count");
                                int iA0019 = C1UY.A00(cursorA00, "backoff_policy");
                                int iA0020 = C1UY.A00(cursorA00, "backoff_delay_duration");
                                int iA0021 = C1UY.A00(cursorA00, "period_start_time");
                                int iA0022 = C1UY.A00(cursorA00, "minimum_retention_duration");
                                int iA0023 = C1UY.A00(cursorA00, "schedule_requested_at");
                                int iA0024 = C1UY.A00(cursorA00, "run_in_foreground");
                                int iA0025 = C1UY.A00(cursorA00, "out_of_quota_policy");
                                ArrayList arrayListA0w = C04780kz.A0w(cursorA00);
                                while (cursorA00.moveToNext()) {
                                    String string = cursorA00.getString(iA009);
                                    String string2 = cursorA00.getString(iA0011);
                                    C1Xd c1XdA00 = C1Xd.A00(cursorA00, iA00);
                                    c1XdA00.A04 = AnonymousClass000.A1A(cursorA00.getInt(iA002));
                                    c1XdA00.A05 = AnonymousClass000.A1A(cursorA00.getInt(iA003));
                                    c1XdA00.A03 = AnonymousClass000.A1A(cursorA00.getInt(iA004));
                                    c1XdA00.A06 = AnonymousClass000.A1A(cursorA00.getInt(iA005));
                                    C1Xd.A01(cursorA00, c1XdA00, iA006, iA007, iA008);
                                    C1Y4 c1y4A01 = C1Y4.A01(cursorA00, string, string2, iA0010, iA0012);
                                    C1Y4.A03(cursorA00, c1y4A01, iA0013, iA0014, iA0015);
                                    C1Y4.A05(cursorA00, c1y4A01, iA0016, iA0017, iA0018);
                                    C1Y4.A04(cursorA00, c1y4A01, iA0019, iA0020, iA0021);
                                    C1Y4.A02(cursorA00, c1XdA00, c1y4A01, iA0025, AnonymousClass000.A1A(C1Y4.A00(cursorA00, c1y4A01, iA0022, iA0023, iA0024)));
                                    arrayListA0w.add(c1y4A01);
                                }
                                cursorA00.close();
                                c1uxA00.A01();
                                List<C1Y4> listA3K = c1YwA0J.A3K();
                                List<C1Y4> listA2a = c1YwA0J.A2a(200);
                                if (!arrayListA0w.isEmpty()) {
                                    C1WM c1wmA00 = C1WM.A00();
                                    String str = DiagnosticsWorker.A00;
                                    c1wmA00.A07(str, "Recently completed work:\n\n", new Throwable[0]);
                                    C1WM.A00().A07(str, DiagnosticsWorker.A00(c1eCA0G, interfaceC07481mzA0H, c1jcA0K, arrayListA0w), new Throwable[0]);
                                }
                                if (listA3K != null && !listA3K.isEmpty()) {
                                    C1WM c1wmA002 = C1WM.A00();
                                    String str2 = DiagnosticsWorker.A00;
                                    c1wmA002.A07(str2, "Running work:\n\n", new Throwable[0]);
                                    C1WM.A00().A07(str2, DiagnosticsWorker.A00(c1eCA0G, interfaceC07481mzA0H, c1jcA0K, listA3K), new Throwable[0]);
                                }
                                if (listA2a != null && !listA2a.isEmpty()) {
                                    C1WM c1wmA003 = C1WM.A00();
                                    String str3 = DiagnosticsWorker.A00;
                                    c1wmA003.A07(str3, "Enqueued work:\n\n", new Throwable[0]);
                                    C1WM.A00().A07(str3, DiagnosticsWorker.A00(c1eCA0G, interfaceC07481mzA0H, c1jcA0K, listA2a), new Throwable[0]);
                                }
                                c05611Yu = new C05611Yu();
                            } catch (Throwable th) {
                                cursorA00.close();
                                c1uxA00.A01();
                                throw th;
                            }
                        } else {
                            c05611Yu = new C05611Yu(worker2.mWorkerParams.A00);
                        }
                        worker2.A00.A07(c05611Yu);
                    } catch (Throwable th2) {
                        worker.A00.A08(th2);
                    }
                }
            });
            return worker.A00;
        }
        CoroutineWorker coroutineWorker = (CoroutineWorker) this;
        C05901av.A02(new CoroutineWorker$startWork$1(coroutineWorker, null), C1Yi.A03(C0a8.A02(coroutineWorker.coroutineContext, coroutineWorker.job)));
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
        AbstractC05521Yb abstractC05521Yb = constraintTrackingWorker.A00;
        if (abstractC05521Yb == null || abstractC05521Yb.mStopped) {
            return;
        }
        AbstractC05521Yb abstractC05521Yb2 = constraintTrackingWorker.A00;
        abstractC05521Yb2.mStopped = true;
        abstractC05521Yb2.A02();
    }

    @RestrictTo({C02h.LIBRARY_GROUP})
    public final boolean A03() {
        if (!(this instanceof ConstraintTrackingWorker)) {
            return this.mRunInForeground;
        }
        AbstractC05521Yb abstractC05521Yb = ((ConstraintTrackingWorker) this).A00;
        return abstractC05521Yb != null && abstractC05521Yb.A03();
    }

    @Keep
    @SuppressLint({"BanKeepAnnotation"})
    public AbstractC05521Yb(@NonNull Context context, @NonNull WorkerParameters workerParameters) {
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
        throw AnonymousClass000.A0G(str);
    }
}
