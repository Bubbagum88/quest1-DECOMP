package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.os.PowerManager;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.CoroutineWorker;
import androidx.work.CoroutineWorker$getForegroundInfoAsync$1;
import androidx.work.impl.foreground.SystemForegroundService;
import java.util.UUID;
import java.util.concurrent.Executor;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2Bt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC10492Bt implements Runnable {
    public static final String __redex_internal_original_name = "WorkForegroundRunnable";
    public final Context A00;
    public final InterfaceC11152Hm A01;
    public final AbstractC10472Br A02;
    public final C2BQ A03;
    public final C2Eo A04;
    public final C102828u<Void> A05 = new C102828u<>();

    static {
        C20A.A01(__redex_internal_original_name);
    }

    @Override // java.lang.Runnable
    @SuppressLint({"UnsafeExperimentalUsageError"})
    public final void run() {
        if (!this.A03.A0H || C07V.A00()) {
            this.A05.A06(null);
            return;
        }
        final C102828u c102828u = new C102828u();
        Executor executor = ((C2CR) this.A04).A02;
        executor.execute(new Runnable() { // from class: X.2CY
            public static final String __redex_internal_original_name = "WorkForegroundRunnable$1";

            /* JADX WARN: Multi-variable type inference failed */
            @Override // java.lang.Runnable
            public final void run() {
                C102828u c102828u2;
                C102828u c102828u3 = c102828u;
                AbstractC10472Br abstractC10472Br = this.A00.A02;
                if (abstractC10472Br instanceof CoroutineWorker) {
                    CoroutineWorker coroutineWorker = (CoroutineWorker) abstractC10472Br;
                    AnonymousClass278 anonymousClass278 = new AnonymousClass278();
                    C1zH c1zHA01 = C26M.A01(C03300bc.A02(coroutineWorker.coroutineContext, anonymousClass278));
                    C26B c26b = new C26B(anonymousClass278);
                    C26F.A02(new CoroutineWorker$getForegroundInfoAsync$1(coroutineWorker, c26b, null), c1zHA01);
                    c102828u2 = c26b;
                } else {
                    C102828u c102828u4 = new C102828u();
                    c102828u4.A07(AnonymousClass000.A0J("Expedited WorkRequests require a ListenableWorker to provide an implementation for `getForegroundInfoAsync()`"));
                    c102828u2 = c102828u4;
                }
                c102828u3.A05(c102828u2);
            }
        });
        c102828u.addListener(new Runnable() { // from class: X.2Bs
            public static final String __redex_internal_original_name = "WorkForegroundRunnable$2";

            /* JADX WARN: Multi-variable type inference failed */
            @Override // java.lang.Runnable
            public final void run() {
                try {
                    final C2CB c2cb = (C2CB) c102828u.get();
                    if (c2cb == null) {
                        throw AnonymousClass000.A0J(String.format("Worker was marked important (%s) but did not provide ForegroundInfo", this.A00.A03.A0G));
                    }
                    C20A.A00();
                    RunnableC10492Bt runnableC10492Bt = this.A00;
                    AbstractC10472Br abstractC10472Br = runnableC10492Bt.A02;
                    abstractC10472Br.mRunInForeground = true;
                    C102828u<Void> c102828u2 = runnableC10492Bt.A05;
                    InterfaceC11152Hm interfaceC11152Hm = runnableC10492Bt.A01;
                    final Context context = runnableC10492Bt.A00;
                    final UUID uuid = abstractC10472Br.mWorkerParams.A05;
                    final C2CN c2cn = (C2CN) interfaceC11152Hm;
                    final C102828u c102828u3 = new C102828u();
                    C2CR.A00(new Runnable() { // from class: X.2Ba
                        public static final String __redex_internal_original_name = "WorkForegroundUpdater$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            try {
                                C102828u c102828u4 = c102828u3;
                                if (!c102828u4.isCancelled()) {
                                    String string = uuid.toString();
                                    C2CN c2cn2 = c2cn;
                                    C2CC c2ccA3d = c2cn2.A01.A3d(string);
                                    if (c2ccA3d == null || c2ccA3d.isFinished()) {
                                        throw AnonymousClass000.A0J("Calls to setForegroundAsync() must complete before a ListenableWorker signals completion of work by returning an instance of Result.");
                                    }
                                    C2El c2El = c2cn2.A00;
                                    C2CB c2cb2 = c2cb;
                                    C2BU c2bu = (C2BU) c2El;
                                    synchronized (c2bu.A09) {
                                        try {
                                            C20A c20aA00 = C20A.A00();
                                            String str = C2BU.A0B;
                                            Object[] objArrA08 = AnonymousClass001.A08();
                                            objArrA08[0] = string;
                                            C20A.A02(c20aA00, "Moving WorkSpec (%s) to the foreground", str, objArrA08);
                                            C2BR c2brRemove = c2bu.A02.remove(string);
                                            if (c2brRemove != null) {
                                                if (c2bu.A01 == null) {
                                                    PowerManager.WakeLock wakeLockA00 = C1jy.A00(c2bu.A00, "ProcessorForegroundLck");
                                                    c2bu.A01 = wakeLockA00;
                                                    wakeLockA00.acquire();
                                                }
                                                c2bu.A03.put(string, c2brRemove);
                                                Context context2 = c2bu.A00;
                                                Intent intent = new Intent(context2, (Class<?>) SystemForegroundService.class);
                                                intent.setAction("ACTION_START_FOREGROUND");
                                                intent.putExtra("KEY_WORKSPEC_ID", string);
                                                intent.putExtra("KEY_NOTIFICATION_ID", c2cb2.A01);
                                                intent.putExtra("KEY_FOREGROUND_SERVICE_TYPE", c2cb2.A00);
                                                intent.putExtra("KEY_NOTIFICATION", c2cb2.A02);
                                                intent.putExtra("KEY_WORKSPEC_ID", string);
                                                C05E.A02(context2, intent);
                                            }
                                        } catch (Throwable th) {
                                            throw th;
                                        }
                                    }
                                    Context context3 = context;
                                    Intent intent2 = new Intent(context3, (Class<?>) SystemForegroundService.class);
                                    intent2.setAction("ACTION_NOTIFY");
                                    intent2.putExtra("KEY_NOTIFICATION_ID", c2cb2.A01);
                                    intent2.putExtra("KEY_FOREGROUND_SERVICE_TYPE", c2cb2.A00);
                                    intent2.putExtra("KEY_NOTIFICATION", c2cb2.A02);
                                    intent2.putExtra("KEY_WORKSPEC_ID", string);
                                    context3.startService(intent2);
                                }
                                c102828u4.A06(null);
                            } catch (Throwable th2) {
                                c102828u3.A07(th2);
                            }
                        }
                    }, c2cn.A02);
                    c102828u2.A05(c102828u3);
                } catch (Throwable th) {
                    this.A00.A05.A07(th);
                }
            }
        }, executor);
    }

    @SuppressLint({"LambdaLast"})
    public RunnableC10492Bt(@NonNull Context context, @NonNull InterfaceC11152Hm interfaceC11152Hm, @NonNull AbstractC10472Br abstractC10472Br, @NonNull C2BQ c2bq, @NonNull C2Eo c2Eo) {
        this.A00 = context;
        this.A03 = c2bq;
        this.A02 = abstractC10472Br;
        this.A01 = interfaceC11152Hm;
        this.A04 = c2Eo;
    }
}
