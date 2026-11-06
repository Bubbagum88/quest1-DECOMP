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
/* renamed from: X.1Ya, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC05511Ya implements Runnable {
    public final Context A00;
    public final InterfaceC07501o4 A01;
    public final AbstractC05521Yb A02;
    public final C1Y4 A03;
    public final InterfaceC05221Tn A04;
    public final C1ew<Void> A05 = new C1ew<>();
    public static final String __redex_internal_original_name = "WorkForegroundRunnable";
    public static final String A06 = C1WM.A01(__redex_internal_original_name);

    @Override // java.lang.Runnable
    @SuppressLint({"UnsafeExperimentalUsageError"})
    public final void run() {
        if (!this.A03.A0H || C07O.A00()) {
            this.A05.A07(null);
            return;
        }
        final C1ew c1ew = new C1ew();
        Executor executor = ((C05781Zq) this.A04).A02;
        executor.execute(new Runnable() { // from class: X.1dl
            public static final String __redex_internal_original_name = "WorkForegroundRunnable$1";

            /* JADX WARN: Multi-variable type inference failed */
            @Override // java.lang.Runnable
            public final void run() {
                C1ew c1ew2;
                C1ew c1ew3 = c1ew;
                AbstractC05521Yb abstractC05521Yb = this.A00.A02;
                if (abstractC05521Yb instanceof CoroutineWorker) {
                    CoroutineWorker coroutineWorker = (CoroutineWorker) abstractC05521Yb;
                    C06011bi c06011bi = new C06011bi();
                    C1SU c1suA03 = C1Yi.A03(C0a8.A02(coroutineWorker.coroutineContext, c06011bi));
                    C1YP c1yp = new C1YP(c06011bi);
                    C05901av.A02(new CoroutineWorker$getForegroundInfoAsync$1(coroutineWorker, c1yp, null), c1suA03);
                    c1ew2 = c1yp;
                } else {
                    C1ew c1ew4 = new C1ew();
                    c1ew4.A08(AnonymousClass000.A0H("Expedited WorkRequests require a ListenableWorker to provide an implementation for `getForegroundInfoAsync()`"));
                    c1ew2 = c1ew4;
                }
                c1ew3.A06(c1ew2);
            }
        });
        c1ew.addListener(new Runnable() { // from class: X.1YZ
            public static final String __redex_internal_original_name = "WorkForegroundRunnable$2";

            /* JADX WARN: Multi-variable type inference failed */
            @Override // java.lang.Runnable
            public final void run() {
                try {
                    final C1ZH c1zh = (C1ZH) c1ew.get();
                    if (c1zh == null) {
                        throw AnonymousClass000.A0H(String.format("Worker was marked important (%s) but did not provide ForegroundInfo", this.A00.A03.A0G));
                    }
                    C1WM c1wmA00 = C1WM.A00();
                    String str = RunnableC05511Ya.A06;
                    RunnableC05511Ya runnableC05511Ya = this.A00;
                    C1WM.A02(c1wmA00, "Updating notification for %s", str, new Object[]{runnableC05511Ya.A03.A0G});
                    AbstractC05521Yb abstractC05521Yb = runnableC05511Ya.A02;
                    abstractC05521Yb.mRunInForeground = true;
                    C1ew<Void> c1ew2 = runnableC05511Ya.A05;
                    InterfaceC07501o4 interfaceC07501o4 = runnableC05511Ya.A01;
                    final Context context = runnableC05511Ya.A00;
                    final UUID uuid = abstractC05521Yb.mWorkerParams.A04;
                    final C1ZU c1zu = (C1ZU) interfaceC07501o4;
                    final C1ew c1ew3 = new C1ew();
                    C05781Zq.A00(new Runnable() { // from class: X.1YN
                        public static final String __redex_internal_original_name = "WorkForegroundUpdater$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            try {
                                C1ew c1ew4 = c1ew3;
                                if (!c1ew4.isCancelled()) {
                                    String string = uuid.toString();
                                    C1ZU c1zu2 = c1zu;
                                    C1ZI c1ziA3T = c1zu2.A01.A3T(string);
                                    if (c1ziA3T == null || c1ziA3T.isFinished()) {
                                        throw AnonymousClass000.A0H("Calls to setForegroundAsync() must complete before a ListenableWorker signals completion of work by returning an instance of Result.");
                                    }
                                    C1m1 c1m1 = c1zu2.A00;
                                    C1ZH c1zh2 = c1zh;
                                    C1YE c1ye = (C1YE) c1m1;
                                    synchronized (c1ye.A09) {
                                        try {
                                            C1WM c1wmA002 = C1WM.A00();
                                            String str2 = C1YE.A0B;
                                            Object[] objArrA1R = C04790l0.A1R();
                                            objArrA1R[0] = string;
                                            C1WM.A04(c1wmA002, "Moving WorkSpec (%s) to the foreground", str2, objArrA1R);
                                            C1YD c1ydRemove = c1ye.A02.remove(string);
                                            if (c1ydRemove != null) {
                                                if (c1ye.A01 == null) {
                                                    PowerManager.WakeLock wakeLockA00 = C1Z6.A00(c1ye.A00, "ProcessorForegroundLck");
                                                    c1ye.A01 = wakeLockA00;
                                                    wakeLockA00.acquire();
                                                }
                                                c1ye.A03.put(string, c1ydRemove);
                                                Context context2 = c1ye.A00;
                                                Intent intent = new Intent(context2, (Class<?>) SystemForegroundService.class);
                                                intent.setAction("ACTION_START_FOREGROUND");
                                                intent.putExtra("KEY_WORKSPEC_ID", string);
                                                intent.putExtra("KEY_NOTIFICATION_ID", c1zh2.A01);
                                                intent.putExtra("KEY_FOREGROUND_SERVICE_TYPE", c1zh2.A00);
                                                intent.putExtra("KEY_NOTIFICATION", c1zh2.A02);
                                                intent.putExtra("KEY_WORKSPEC_ID", string);
                                                AnonymousClass058.A00(context2, intent);
                                            }
                                        } catch (Throwable th) {
                                            throw th;
                                        }
                                    }
                                    Context context3 = context;
                                    Intent intent2 = new Intent(context3, (Class<?>) SystemForegroundService.class);
                                    intent2.setAction("ACTION_NOTIFY");
                                    intent2.putExtra("KEY_NOTIFICATION_ID", c1zh2.A01);
                                    intent2.putExtra("KEY_FOREGROUND_SERVICE_TYPE", c1zh2.A00);
                                    intent2.putExtra("KEY_NOTIFICATION", c1zh2.A02);
                                    intent2.putExtra("KEY_WORKSPEC_ID", string);
                                    context3.startService(intent2);
                                }
                                c1ew4.A07(null);
                            } catch (Throwable th2) {
                                c1ew3.A08(th2);
                            }
                        }
                    }, c1zu.A02);
                    c1ew2.A06(c1ew3);
                } catch (Throwable th) {
                    this.A00.A05.A08(th);
                }
            }
        }, executor);
    }

    @SuppressLint({"LambdaLast"})
    public RunnableC05511Ya(@NonNull Context context, @NonNull InterfaceC07501o4 interfaceC07501o4, @NonNull AbstractC05521Yb abstractC05521Yb, @NonNull C1Y4 c1y4, @NonNull InterfaceC05221Tn interfaceC05221Tn) {
        this.A00 = context;
        this.A03 = c1y4;
        this.A02 = abstractC05521Yb;
        this.A01 = interfaceC07501o4;
        this.A04 = interfaceC05221Tn;
    }
}
